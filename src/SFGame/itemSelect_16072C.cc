/* Drafted by tools/draft.py. The file name SFGame/itemSelect.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct R1618C8 { u8 unk0; PAD(1, 0xD); u8 unkD; };
struct R1618F8 { u8 unk0; s8 unk1; };

extern void *D_00605850;
extern s32 D_00635C54;
extern char D_0067A25C[];
R1618C8 *func_001618C8(void *, s32);
struct S1618F8;
char *func_001618F8(S1618F8 *self, s32 arg1, s32 arg2);
s32 func_002FA848(void *);
void func_004F18F0(void *);
void func_004FCA20(void *, void *, ...);

u8 func_00161304(void *self, s32 arg1) {
    R1618C8 *value = func_001618C8(self, arg1);
    u8 result = 0;
    if (value) {
        result = value->unk0;
    }
    return result;
}

s32 func_00161330(void *self, s32 arg1) {
    R1618C8 *value = func_001618C8(self, arg1);
    s32 result = 0;
    if (value) {
        result = value->unkD != 0;
    }
    return result;
}

s32 func_00161360(s32 self, s32 arg1, s32 arg2) {
    R1618F8 *value = (R1618F8 *)func_001618F8((S1618F8 *)self, arg1, arg2);
    s32 result = 0;
    if (value) {
        result = value->unk0 != 0;
    }
    return result;
}

void func_00161390(s32 self, s32 arg1, s32 arg2, u8 arg3) {
    R1618F8 *value = (R1618F8 *)func_001618F8((S1618F8 *)self, arg1, arg2);
    if (value) {
        value->unk1 = arg3;
        value->unk0 = arg3;
    }
}

struct S161408_local_0 { char unk0[1]; };
struct S161408_local { S161408_local_0 unk0; PAD(1, 0x10); };
struct S161408 { PAD(0, 4); u8 unk4; };
s32 func_00161408(S161408 *self, u8 arg1) {
    S161408_local local;
    if (arg1 >= self->unk4) {
        return -1;
    }
    func_004FCA20(&local.unk0, D_00605850, arg1 + 1);
    return func_002FA848(&local.unk0);
}

struct S1618F8_5 { u8 unk0; PAD(1, 0xE); };
struct S1618F8 { PAD(0, 4); u8 unk4; S1618F8_5 unk5[1]; };
char *func_001618F8(S1618F8 *self, s32 arg1, s32 arg2) {
    if ((arg1 & 0xFF) < self->unk4 && arg2 < self->unk5[arg1].unk0) {
        return (char *)((char *)((char *)self + arg1 * 14) + arg2 * 2) + 6;
    }
    return 0;
}

struct S535EE8 { void *unk0; };
void func_00535EE8(S535EE8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067A25C;
        D_00635C54 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S535F24 { void *unk0; };
void func_00535F24(S535F24 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067A25C;
        D_00635C54 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
