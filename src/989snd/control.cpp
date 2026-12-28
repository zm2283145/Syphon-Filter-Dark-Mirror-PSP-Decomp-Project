/* Changing sounds that are playing, and reverb. From the Logan's Shadow project. */
#include "scream.h"

extern "C" {

extern s16 D_00617D44;                          /* reverb depth, left */
extern s16 D_00617D46;                          /* reverb depth, right */

void func_004409DC(u32 handle)
{
    SoundHandler *handler;

    snd_LockMasterTick(0x500);
    handler = func_0044195C(handle);
    if (handler != NULL)
        func_004429C4(handler, 1, 0, 0);
    snd_UnlockMasterTick();
}

void func_00440AB0(u32 handle, s32 volume, s32 pan)
{
    s32 type = HANDLE_TYPE(handle);
    HandlerType *functions;

    snd_LockMasterTick(0x501);
    if (type == TYPE_BLOCK_SOUND) {
        func_00449EC8(handle, volume, pan, 0);
    } else {
        functions = func_004425CC(type);
        if (functions != NULL && functions->set_volume_pan != NULL)
            functions->set_volume_pan(handle, volume, pan);
    }
    snd_UnlockMasterTick();
}

void func_00440DC8(u32 handle, s16 pitch_mod)
{
    s32 type = HANDLE_TYPE(handle);
    HandlerType *functions;

    snd_LockMasterTick(0x506);
    if (type == TYPE_BLOCK_SOUND) {
        func_00448CB0(handle, pitch_mod);
    } else {
        functions = func_004425CC(type);
        if (functions != NULL && functions->set_pitch_mod != NULL)
            functions->set_pitch_mod(handle, pitch_mod);
    }
    snd_UnlockMasterTick();
}

void func_00440D34(u32 handle, s16 bend)
{
    s32 type = HANDLE_TYPE(handle);
    HandlerType *functions;

    snd_LockMasterTick(0x505);
    if (type == TYPE_BLOCK_SOUND) {
        func_00448C3C(handle, bend);
    } else {
        functions = func_004425CC(type);
        if (functions != NULL && functions->set_bend != NULL)
            functions->set_bend(handle, bend);
    }
    snd_UnlockMasterTick();
}

/* The pan of a sound. */
s16 func_00440CA4(u32 handle)
{
    s32 type = HANDLE_TYPE(handle);
    SoundHandler *handler;
    s16 pan = 0;

    snd_LockMasterTick(0x503);
    if (type == TYPE_BLOCK_SOUND) {
        handler = func_0044195C(handle);
        if (handler != NULL)
            pan = handler->applied_pan;
    } else {
        handler = func_0044195C(handle);
        if (handler != NULL)
            pan = handler->pan;
    }
    snd_UnlockMasterTick();
    return pan;
}

s8 func_00440E5C(u32 handle, s32 number)
{
    s32 type = HANDLE_TYPE(handle);
    HandlerType *functions;
    s8 value = 0;

    snd_LockMasterTick(0x507);
    if (type == TYPE_BLOCK_SOUND) {
        value = func_00447534(handle, number);
    } else {
        functions = func_004425CC(type);
        if (functions != NULL && functions->get_register != NULL)
            value = functions->get_register(handle, number);
    }
    snd_UnlockMasterTick();
    return value;
}

void func_00440F04(u32 handle, s32 number, s8 value)
{
    s32 type = HANDLE_TYPE(handle);
    HandlerType *functions;

    snd_LockMasterTick(0x508);
    if (type == TYPE_BLOCK_SOUND) {
        func_004475B8(handle, number, value);
    } else {
        functions = func_004425CC(type);
        if (functions != NULL && functions->set_register != NULL)
            functions->set_register(handle, number, value);
    }
    snd_UnlockMasterTick();
}

void func_00440FAC(u32 handle)
{
    SoundHandler *handler;

    snd_LockMasterTick(0x50B);
    handler = func_0044195C(handle);
    if (handler != NULL)
        func_00441AFC(handler, 1);
    snd_UnlockMasterTick();
}

void func_00440FF8(u32 handle)
{
    SoundHandler *handler;

    snd_LockMasterTick(0x50C);
    handler = func_0044195C(handle);
    if (handler != NULL)
        func_00441BAC(handler, 1);
    snd_UnlockMasterTick();
}

s32 func_00441490(s32 type, s32 delay, s32 feedback);

void func_004415A0(s32 left, s32 right)
{
    D_00617D44 = left;
    D_00617D46 = right;
    func_0044340C(1, 0x12345678);
    func_00445AC8(left, right);
    func_00443548();
}

void func_00441564(s32 left, s32 right)
{
    func_004473B4();
    func_004415A0(left, right);
}

void func_00441438(s32 type, s32 depth, s32 delay, s32 feedback)
{
    func_00441490(type, delay, feedback);
    func_00441564(depth, depth);
}

void func_00441470(s32 type)
{
    func_00441490(type, 0, 0);
}

void func_00441600(void)
{
    func_004473C8();
}

}
