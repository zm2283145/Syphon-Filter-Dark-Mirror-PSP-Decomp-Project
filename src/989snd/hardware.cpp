/* The PSP side: values for the Sony mixer library, threads and semaphores.
   From the Logan's Shadow project. */
#include "scream.h"

extern "C" {

extern s32 D_006181D8;                          /* tick thread */
extern s32 D_006181E0;                          /* the tick thread should run */
extern s32 D_006181EC;                          /* the library shapes the volume itself */
extern s32 D_006181F0;                          /* semaphore "snd_wave_pump_mutex" */
extern s32 D_00617CD0;                          /* priority of the tick thread */

/* Reverb settings, sent once per tick */
typedef struct {
    s32 changed;                    /* 0x00: 1 type, 2 delay, 4 depth */
    s32 type;                       /* 0x04 */
    s32 delay;                      /* 0x08 */
    s32 feedback;                   /* 0x0C */
    s32 depth_left;                 /* 0x10 */
    s32 depth_right;                /* 0x14 */
} Reverb;
extern Reverb D_006E1268;

/* Samples from the game */
typedef struct {
    char *samples;                  /* 0x00 */
    s32 left;                       /* 0x04 */
    s32 right;                      /* 0x08 */
    s32 count;                      /* 0x0C */
} ExternalSamples;

extern const char D_005EC260[];     /* "snd_tick_timer_thread" */
extern const char D_005EC278[];     /* "SCREAM ERROR: THIS SYSTEM ONLY SUPPORTS ADPCM VOICE DATA!\n" */
extern const char D_005EC390[];     /* "snd_wave_pump_mutex" */

s32 sceKernelCreateSema(const char *name, u32 attr, s32 initial, s32 max, void *option);
s32 sceKernelDeleteSema(s32 sema);
s32 sceKernelSignalSema(s32 sema, s32 count);
s32 sceKernelWaitSema(s32 sema, s32 count, u32 *timeout);
s32 sceKernelCreateThread(const char *name, s32 (*entry)(u32, void *), s32 priority, u32 stack, u32 attr, void *option);
s32 sceKernelStartThread(s32 thread, u32 size, void *args);
s32 sceKernelWaitThreadEnd(s32 thread, u32 *timeout);
s32 sceKernelDeleteThread(s32 thread);
s32 sceAudioOutput2Reserve(s32 samples);
s32 sceAudioOutput2OutputBlocking(s32 volume, void *samples);
s32 sceAudioOutput2Release(void);

/* Sony's wave audio and mixer libraries */
void func_0044BB64(s32 voice);
void func_0044BBA0(s32 voice);
void func_0044BBDC(s32 voice, s32 left, s32 right, s32 wet_left, s32 wet_right);
void func_0044BC40(s32 voice, s32 pitch);
void func_0044BC90(s32 voice, u32 sample, u32 size, s32 loop);
void func_0044BCEC(s32 voice, s32 clock);
void func_0044BD38(s32 voice, s32 flag, s32 attack, s32 decay, s32 sustain, s32 release);
void func_0044BE5C(s32 voice, s32 adsr1, s32 adsr2);
s32 func_0044BEB0(s32 word);
void func_0044BF28(s32 dry, s32 wet);
void func_0044BF74(s32 left, s32 right);
void func_0044BFC0(s32 type);
void func_0044BFFC(s32 delay, s32 feedback);

s32 func_00445AEC(u32 size, void *args);
void func_0044A214(void);
void func_0044A318(s32 voice, s32 adsr1, s32 adsr2);

void func_00445D58(void)
{
    D_006181F0 = sceKernelCreateSema(D_005EC390, 0x100, 1, 1, NULL);
}

void func_00445564(void)
{
    D_006181D8 = sceKernelCreateThread(D_005EC260, func_00445AEC, D_00617CD0, 0x1000, 0x200000, NULL);
    D_006181E0 = 1;
    if (D_006181D8 > 0)
        sceKernelStartThread(D_006181D8, 0, NULL);
}

void func_004455C8(void)
{
    D_006181E0 = 0;
    sceKernelWaitThreadEnd(D_006181D8, NULL);
    sceKernelDeleteThread(D_006181D8);
}

void func_00445D90(void)
{
    sceKernelDeleteSema(D_006181F0);
    D_006181F0 = -1;
}

s32 func_00445650(s32 voice, s32 pitch)
{
    D_006E0470[voice].pitch = pitch;
    D_006E0470[voice].changed |= CHANGED_PITCH;
    return 1;
}

s32 func_00445688(s32 voice, u32 sample, u32 size, s32 loop, s32 pcm)
{
    if (pcm != 0)
        func_004FC690(D_005EC278);
    D_006E0470[voice].sample = sample;
    D_006E0470[voice].sample_size = size;
    D_006E0470[voice].loop = loop;
    D_006E0470[voice].changed |= CHANGED_SAMPLE;
    return 1;
}

s32 func_00445718(s32 voice, s32 clock)
{
    D_006E0470[voice].noise = clock;
    D_006E0470[voice].changed |= CHANGED_NOISE;
    return 1;
}

s32 func_00445750(s32 voice, s32 adsr1, s32 adsr2)
{
    D_006E0470[voice].adsr1 = adsr1;
    D_006E0470[voice].adsr2 = adsr2;
    D_006E0470[voice].changed |= CHANGED_ADSR;
    return 1;
}

s32 func_0044578C(s32 voice)
{
    func_0044BBA0(voice);
    return 1;
}

s32 func_004457AC(s32 voice)
{
    func_0044BB64(voice);
    return 1;
}

/* Silence a voice at once. */
s32 func_004457CC(s32 voice)
{
    D_006E0470[voice].changed = 0;
    func_0044BBDC(voice, 0, 0, 0, 0);
    func_0044BD38(voice, 8, 0, 0, 0, 0x7FFFFFFF);
    func_0044BBA0(voice);
    return 1;
}

s32 func_00445854(s32 voice)
{
    D_006E0470[voice].left = 0;
    D_006E0470[voice].right = 0;
    D_006E0470[voice].wet_left = 0;
    D_006E0470[voice].wet_right = 0;
    D_006E0470[voice].changed |= CHANGED_VOLUME;
    D_006E0470[voice].pitch = 0;
    D_006E0470[voice].changed |= CHANGED_PITCH;
    return 1;
}

/* Work out the levels of a voice. */
static inline void set_levels(s32 number)
{
    Voice *voice;

    func_0044340C(1, 0x12345678);
    voice = &D_006E0470[number];
    if (voice->tone->flags & TONE_NO_DRY) {
        voice->left = 0;
        voice->right = 0;
    } else {
        voice->left = func_00444880(voice->volume_left, voice->group) >> 1;
        voice->right = func_00444880(voice->volume_right, voice->group) >> 1;
    }
    if (voice->tone->flags & TONE_REVERB) {
        voice->wet_left = func_00444880(voice->volume_left, voice->group) >> 1;
        voice->wet_right = func_00444880(voice->volume_right, voice->group) >> 1;
    } else {
        voice->wet_left = 0;
        voice->wet_right = 0;
    }
    voice->changed |= CHANGED_VOLUME;
    func_00443548();
}

void func_00445EEC(s32 voice)
{
    set_levels(voice);
}

s32 func_004458A0(s32 number)
{
    Voice *voice = &D_006E0470[number];
    s32 note;
    s32 fine;

    func_00444148(voice->tone, voice->bend, voice->pitch_mod, voice->note, voice->fine, &note, &fine);
    voice->pitch = func_00444094(voice->tone->center_note, voice->tone->center_fine, note, fine);
    voice->changed |= CHANGED_PITCH;
    func_00445EEC(number);
    return 1;
}

s32 func_00445950(s32 voice)
{
    set_levels(voice);
    return 1;
}

s32 func_00445A68(s32 word)
{
    return func_0044BEB0(word);
}

s32 func_00445A84(s32 delay, s32 feedback)
{
    D_006E1268.delay = delay;
    D_006E1268.feedback = feedback;
    D_006E1268.changed |= 2;
    return 1;
}

s32 func_00445AA8(s32 type)
{
    D_006E1268.type = type;
    D_006E1268.changed |= 1;
    return 1;
}

s32 func_00445AC8(s32 left, s32 right)
{
    D_006E1268.depth_left = left;
    D_006E1268.depth_right = right;
    D_006E1268.changed |= 4;
    return 1;
}

/* Send everything that changed to the mixer. */
void func_00445FF4(void)
{
    s32 i;

    func_0044340C(1, 0x12345678);
    if (D_006181EC != 0)
        func_0044A214();
    func_00443848();
    func_00443B78();
    for (i = 0; i < MAX_VOICES; i++) {
        if (D_006E0470[i].changed != 0) {
            if (D_006E0470[i].changed & CHANGED_VOLUME)
                func_0044BBDC(i, D_006E0470[i].left, D_006E0470[i].right, D_006E0470[i].wet_left,
                              D_006E0470[i].wet_right);
            if (D_006E0470[i].changed & CHANGED_PITCH) {
                if (D_006E0470[i].pitch == 0)
                    func_0044BC40(i, 1);
                else
                    func_0044BC40(i, D_006E0470[i].pitch);
            }
            if (D_006E0470[i].changed & CHANGED_SAMPLE)
                func_0044BC90(i, D_006E0470[i].sample, D_006E0470[i].sample_size, D_006E0470[i].loop);
            if (D_006E0470[i].changed & CHANGED_NOISE)
                func_0044BCEC(i, D_006E0470[i].noise);
            if (D_006E0470[i].changed & CHANGED_ADSR) {
                if (D_006181EC != 0)
                    func_0044A318(i, D_006E0470[i].adsr1, D_006E0470[i].adsr2);
                else
                    func_0044BE5C(i, D_006E0470[i].adsr1, D_006E0470[i].adsr2);
            }
            D_006E0470[i].changed = 0;
        }
    }
    if (D_006E1268.changed != 0) {
        if (D_006E1268.changed & 1) {
            func_0044BFC0(D_006E1268.type);
            if (D_006E1268.type == -1)
                func_0044BF74(0, 0);
            else
                func_0044BF74(D_006E1268.depth_left, D_006E1268.depth_right);
        }
        if (D_006E1268.changed & 2)
            func_0044BFFC(D_006E1268.delay, D_006E1268.feedback);
        if (D_006E1268.changed & 4) {
            if (D_006E1268.type == -1)
                func_0044BF74(0, 0);
            else
                func_0044BF74(D_006E1268.depth_left, D_006E1268.depth_right);
            if (D_006E1268.depth_left > 0 || D_006E1268.depth_right > 0)
                func_0044BF28(1, 1);
            else
                func_0044BF28(1, 0);
        }
        D_006E1268.changed = 0;
    }
    func_004437A0();
    func_00443548();
}

void func_00445DC0(void)
{
    sceKernelWaitSema(D_006181F0, 1, NULL);
}

void func_00445DE8(void)
{
    sceKernelSignalSema(D_006181F0, 1);
}

}
