/* Sound handlers. From the Logan's Shadow project. */
#include "scream.h"

extern "C" {

typedef struct { SoundHandler handler; } BlockSoundHandler;

extern BlockSoundHandler D_006DAE48[MAX_BLOCK_SOUNDS];
extern TimedRecord D_006DFB48[64];
extern SoundHandler *D_00617D50;                /* first active handler */
extern SoundHandler *D_00617D54;                /* last active handler */
extern HandlerType *D_00617D58[MAX_TYPES];
extern const char *D_00617D78[];                /* names of the handler types */
extern s32 D_00617D90;                          /* tick count */

extern const char D_005EBED4[];     /* "SCREAM: Crap... active sound list problem!\n" */
extern const char D_005EBF34[];     /* "SCREAM: Error registering type!\n" */
extern const char D_005EBF58[];     /* "Sound Handle Info (Tick = %d):\n" */
extern const char D_005EBF78[];     /* "     Type: %s\n" */
extern const char D_005EBF88[];     /* "    Index: %d\n" */
extern const char D_005EBF98[];     /* "        BlockPtr = 0x%8.8x\n" */
extern const char D_005EBFB4[];     /* "      Block Name = %s\n" */
extern const char D_005EBFCC[];     /* "         BlockID = %c%c%c%c\n" */
extern const char D_005EBFEC[];     /* "           Sound = 0x%8.8x\n" */
extern const char D_005EC008[];     /* "     Sound Index = %d\n" */
extern const char D_005EC020[];     /* "\t  Next Grain = %d\n" */
extern const char D_005EC034[];     /* "      start tick = %d\n" */

s32 sceKernelIsCpuIntrEnable(void);
void sceKernelDelayThread(s32 microseconds);

/* Reset an array of handlers that are `size` bytes each. */
void func_0044161C(SoundHandler *handler, s32 count, s32 type, s32 size)
{
    s32 i;

    for (i = 0; i < count; i++) {
        *(s32 *)&handler->handle = 1;
        handler->handle = (i << 16) | (type << 24) | 1;
        handler->sound = NULL;
        handler->records = NULL;
        handler->flags = 0;
        handler->group = 0;
        handler->voices[1] = 0;
        handler->voices[0] = 0;
        handler = (SoundHandler *)((char *)handler + size);
    }
}

void func_00442528(void)
{
    s32 i;

    for (i = 0; i < MAX_TYPES; i++) {
        if (D_00617D58[i] != NULL && D_00617D58[i]->init != NULL)
            D_00617D58[i]->init();
    }
}

void func_00441674(void)
{
    s32 i;

    func_0044161C(&D_006DAE48[0].handler, MAX_BLOCK_SOUNDS, TYPE_BLOCK_SOUND, sizeof(BlockSoundHandler));
    func_00442528();
    for (i = 0; i < 64; i++) {
        D_006DFB48[i].flags = 0;
        D_006DFB48[i].next = NULL;
    }
    D_00617D54 = NULL;
    D_00617D50 = NULL;
}

/* Mark a handler active and put it at the end of the active list. */
void func_004417C0(SoundHandler *handler)
{
    s32 state;

    func_0043F4B8(&state);
    handler->prev = NULL;
    handler->next = NULL;
    handler->handle |= HANDLE_ACTIVE;
    if (D_00617D54 == NULL) {
        D_00617D50 = handler;
        D_00617D54 = handler;
    } else {
        if (D_00617D54 == handler) {
            func_0043F4E0(state);
            func_004FC690(D_005EBED4);
            for (;;)
                ;
        }
        if (D_00617D54 != handler) {
            D_00617D54->next = handler;
            handler->prev = D_00617D54;
            D_00617D54 = handler;
        }
    }
    func_0043F4E0(state);
}

SoundHandler *func_0044195C(u32 handle);

/* Free a list of timed records, last one first. */
void func_00442250(TimedRecord *record)
{
    if (record->next != NULL)
        func_00442250(record->next);
    record->flags = 0;
}

/* Debug listing of a handler. */
void func_004425F4(SoundHandler *handler)
{
    func_004FC690(D_005EBF58, func_00443288());
    func_004FC690(D_005EBF78, D_00617D78[HANDLE_TYPE(handler->handle)]);
    func_004FC690(D_005EBF88, HANDLE_INDEX(handler->handle));
    if (HANDLE_TYPE(handler->handle) == TYPE_BLOCK_SOUND) {
        func_004FC690(D_005EBF98, handler->bank);
        if (handler->bank->flags & 0x100)
            func_004FC690(D_005EBFB4, handler->bank->names);
        func_004FC690(D_005EBFCC, (handler->bank->id >> 24) & 0xFF, (handler->bank->id >> 16) & 0xFF,
                      (handler->bank->id >> 8) & 0xFF, handler->bank->id & 0xFF);
        func_004FC690(D_005EBFEC, handler->sound);
        func_004FC690(D_005EC008, ((u32)handler->original_sound - (u32)handler->bank->sounds) / sizeof(Sound));
        func_004FC690(D_005EC020, handler->next_grain);
        func_004FC690(D_005EC034, handler->start_tick);
    }
}

void func_004429C4(SoundHandler *handler, s32 children, s32 now, s32 flag);

void func_00441AA8(u32 handle, s32 children, s32 now, s32 flag)
{
    SoundHandler *handler = func_0044195C(handle);

    if (handler != NULL)
        func_004429C4(handler, children, now, flag);
}

/* Pause a sound, and its children if asked. */
void func_00441AFC(SoundHandler *handler, s32 children)
{
    SoundHandler *child;
    s32 type = HANDLE_TYPE(handler->handle);

    if (children != 0) {
        for (child = handler->first_child; child != NULL; child = child->sibling)
            func_00441AFC(child, 1);
    }
    handler->flags |= SOUND_PAUSED;
    func_00443F0C(handler);
    if (type < MAX_TYPES && D_00617D58[type] != NULL && D_00617D58[type]->pause != NULL)
        D_00617D58[type]->pause(handler, 1);
}

/* Continue a paused sound. */
void func_00441BAC(SoundHandler *handler, s32 children)
{
    SoundHandler *child;
    s32 type = HANDLE_TYPE(handler->handle);

    if (children != 0) {
        for (child = handler->first_child; child != NULL; child = child->sibling)
            func_00441BAC(child, 1);
    }
    func_0044400C(handler);
    handler->flags &= ~SOUND_PAUSED;
    if (type < MAX_TYPES && D_00617D58[type] != NULL && D_00617D58[type]->pause != NULL)
        D_00617D58[type]->pause(handler, 0);
}

void func_00441C60(s32 groups)
{
    SoundHandler *handler = D_00617D50;

    snd_LockMasterTick(0x4B);
    for (; handler != NULL; handler = handler->next) {
        if ((groups & (1 << handler->group)) && !(handler->flags & SOUND_PAUSED))
            func_00441AFC(handler, 1);
    }
    snd_UnlockMasterTick();
}

void func_00441D74(s32 groups)
{
    SoundHandler *handler = D_00617D50;

    snd_LockMasterTick(0x4D);
    for (; handler != NULL; handler = handler->next) {
        if ((groups & (1 << handler->group)) && (handler->flags & SOUND_PAUSED))
            func_00441BAC(handler, 1);
    }
    snd_UnlockMasterTick();
}

s32 func_0044218C(TimedRecord *record, SoundHandler *handler);

/* Run every active handler once. */
void func_00442080(void)
{
    SoundHandler *handler;
    s32 done = 0;
    s32 type;

    for (handler = D_00617D50; handler != NULL; handler = handler->next) {
        type = HANDLE_TYPE(handler->handle);
        if (type == TYPE_BLOCK_SOUND) {
            if (!(handler->flags & SOUND_PAUSED))
                done = func_00447648(handler);
        } else if (type < MAX_TYPES && D_00617D58[type] != NULL && D_00617D58[type]->tick != NULL) {
            done = D_00617D58[type]->tick(handler);
        }
        if (done == 0 && handler->records != NULL && !(handler->flags & SOUND_PAUSED))
            done = func_0044218C(handler->records, handler);
        if (done != 0) {
            func_004429C4(handler, 1, 0, 0);
            done = 0;
        }
    }
}

/* The first record with any of the given flags. */
TimedRecord *func_004422C0(SoundHandler *handler, s32 mask)
{
    TimedRecord *walk = handler->records;

    while (walk != NULL && !(walk->flags & mask))
        walk = walk->next;
    return walk;
}

/* Take a record off its handler's list and free it. */
void func_00442368(SoundHandler *handler, TimedRecord *record)
{
    s32 state;
    TimedRecord *walk;

    if (record != NULL) {
        func_0043F4B8(&state);
        record->flags &= ~1;
        if (record == handler->records) {
            handler->records = record->next;
        } else {
            for (walk = handler->records; walk != NULL; ) {
                if (walk->next == record) {
                    walk->next = record->next;
                    walk = NULL;
                } else {
                    walk = walk->next;
                }
            }
        }
        func_0043F4E0(state);
    }
}

/* Register the functions of a handler type. */
void func_004423FC(HandlerType *type)
{
    s32 state;
    s32 i;

    func_0043F4B8(&state);
    for (i = 0; i < type->type_count; i++) {
        if (D_00617D58[type->types[i]] != NULL) {
            func_004FC690(D_005EBF34);
            for (;;)
                ;
        }
        D_00617D58[type->types[i]] = type;
    }
    func_0043F4E0(state);
}

}
