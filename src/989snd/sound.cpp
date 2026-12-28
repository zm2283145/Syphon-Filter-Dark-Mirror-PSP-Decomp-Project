/* Block sounds: sounds made of a list of grains. From the Logan's Shadow project.
   A register number from 0 up is one of the sound's own registers; -1 and down is a shared
   one. */
#include "scream.h"

extern "C" {

#define GRAIN_TYPES 0x2DU

/* What a grain function returns when the sound must stop. */
#define GRAIN_STOP -1

/* Values for a volume or pan that is not fixed */
#define VALUE_RANDOM -5

typedef s32 (*GrainFunction)(SoundHandler *, Sound *, Grain *);

extern SoundHandler *D_00617D50;                /* first active handler */
extern s8 D_00618638[32];                       /* shared registers */
extern SoundHandler D_006DAE48[MAX_BLOCK_SOUNDS];
extern s16 D_00617D44;                          /* reverb depth */

s32 func_00446290(s32 plugin, s32 function, u32 handle, char *data, SoundHandler *handler, s32 a, s32 b);
void func_00441438(s32 type, s32 depth, s32 delay, s32 feedback);

u32 func_004474EC(Bank *bank, s32 index, s32 volume, s32 pan, s16 pitch_mod, s16 bend, s16 original_volume,
                  s16 original_pan);

u32 func_004474BC(Bank *bank, s32 index, s32 volume, s32 pan, s16 pitch_mod, s16 bend)
{
    return func_004474EC(bank, index, volume, pan, pitch_mod, bend, -1, -1);
}

/* Grain functions. The names come from the tools and from the Omega Strain table. */

typedef struct {
    u8 which;                       /* 0x00 */
    u8 target;                      /* 0x01: 0 switches the LFO off */
    u8 target_extra;                /* 0x02 */
    u8 type;                        /* 0x03 */
    u16 duty;                       /* 0x04 */
    u16 depth;                      /* 0x06 */
    u16 flags;                      /* 0x08: bit 1 starts at a random phase */
    u16 start_phase;                /* 0x0A */
    s32 rate;                       /* 0x0C */
} LfoSettings;

/* 24: STOP */
s32 func_00447BF0(SoundHandler *handler, Sound *sound, Grain *grain)
{
    return GRAIN_STOP;
}

/* 26: RAND_DELAY */
s32 func_00447D38(SoundHandler *handler, Sound *sound, Grain *grain)
{
    return (u32)func_0044A1A8() % ((grain->word & 0xFFFFFF) + 1);
}

void func_00448D24(SoundHandler *handler);

/* Set the pitch bend of a sound and its children. */
void func_00448C3C(u32 handle, s16 bend)
{
    SoundHandler *handler = func_0044195C(handle);
    SoundHandler *child;

    if (handler != NULL) {
        for (child = handler->first_child; child != NULL; child = child->sibling)
            func_00448C3C(child->handle, bend);
        handler->applied_bend = bend;
        func_00448D24(handler);
    }
}

/* 27: RAND_PB */
s32 func_00447D78(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s32 bend = (func_0044A1A8() % 32767) * 0xFFFF / 32767 - 0x8000;

    func_00448C3C(handler->handle, bend * grain->args[0] / 100);
    return 0;
}

/* 28: PB */
s32 func_00447E14(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s32 bend;

    if (grain->args[0] < 0)
        bend = -(-(grain->args[0] * 0x8000) / 128);
    else
        bend = grain->args[0] * 0x7FFF / 127;
    func_00448C3C(handler->handle, bend);
    return 0;
}

/* 29: ADD_PB */
s32 func_00447E7C(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s32 bend = handler->bend + grain->args[0] * 0x7FFF / 127;

    if (bend > 0x7FFF)
        bend = 0x7FFF;
    if (bend < -0x8000)
        bend = -0x8000;
    func_00448C3C(handler->handle, bend);
    return 0;
}

/* 31: SET_REGISTER_RAND */
s32 func_00447F20(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s8 *args = grain->args;
    s32 value = args[2] - args[1] + 1;

    value = func_0044A1A8() % value + args[1];
    if (args[0] >= 0)
        handler->registers[args[0]] = value;
    else
        D_00618638[-args[0] - 1] = value;
    return 0;
}

/* 41: KEY_OFF_VOICES */
s32 func_00448514(SoundHandler *handler, Sound *sound, Grain *grain)
{
    func_00443A78(handler->voices, 0);
    return 0;
}

/* 42: KILL_VOICES */
s32 func_00448538(SoundHandler *handler, Sound *sound, Grain *grain)
{
    func_00443BFC(handler->voices, 0);
    handler->voices[1] = 0;
    handler->voices[0] = 0;
    return 0;
}

/* 43: ON_STOP_MARKER */
s32 func_00448570(SoundHandler *handler, Sound *sound, Grain *grain)
{
    handler->next_grain = sound->grain_count - 1;
    return 0;
}

typedef struct {
    s32 plugin;                     /* 0x00 */
    s32 function;                   /* 0x04 */
    char data[1];                   /* 0x08 */
} PluginMessage;

/* 7: PLUGIN_MESSAGE */
s32 func_004485E4(SoundHandler *handler, Sound *sound, Grain *grain)
{
    PluginMessage *message = (PluginMessage *)(handler->bank->grain_data + GRAIN_DATA_OFFSET(grain));

    return func_00446290(message->plugin, message->function, handler->handle, message->data, handler, 0, 0);
}

/* A sound that a grain starts or stops */
typedef struct {
    s32 volume;                     /* 0x00 */
    s32 pan;                        /* 0x04 */
    PAD(0x08, 0x0C);
    s32 index;                      /* 0x0C: or -1 to use the name */
    char name[1];                   /* 0x10 */
} ChildSound;

typedef struct {
    s16 which;                      /* 0x00 */
    s16 source;                     /* 0x02 */
    s32 targets;                    /* 0x04 */
    s32 level;                      /* 0x08 */
    s32 attack;                     /* 0x0C */
    s32 release;                    /* 0x10 */
} DuckerSettings;

/* 9: set up a ducker */
s32 func_00448950(SoundHandler *handler, Sound *sound, Grain *grain)
{
    DuckerSettings *settings = (DuckerSettings *)(handler->bank->grain_data + GRAIN_DATA_OFFSET(grain));
    Ducker ducker;

    ducker.source = settings->source;
    ducker.targets = settings->targets;
    ducker.level = settings->level;
    ducker.attack = settings->attack;
    ducker.release = settings->release;
    ducker.current = 0x10000;
    func_00444A70(settings->which, &ducker);
    return 0;
}

/* 11 to 19: not supported */
s32 func_00448A70(SoundHandler *handler, Sound *sound, Grain *grain)
{
    func_0044646C(0x5F, grain->type, 0, 0, 0);
    return GRAIN_STOP;
}

/* Set the pitch modifier of a sound and its children. */
void func_00448CB0(u32 handle, s16 pitch_mod)
{
    SoundHandler *handler = func_0044195C(handle);
    SoundHandler *child;

    if (handler != NULL) {
        for (child = handler->first_child; child != NULL; child = child->sibling)
            func_00448CB0(child->handle, pitch_mod);
        handler->applied_pitch_mod = pitch_mod;
        func_00448D24(handler);
    }
}

}
