/* Drafted by tools/draft.py. The file name SFGame/GamePlayJournal.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern s32 D_00635C50;
extern char D_00678288[];
s32 func_0006D5C4(void *, s32);
s32 func_0006D980(void *, s32);
s32 func_002ECA48(void);
void func_004F18F0(void *);

struct S6C088_arg0_204 { s32 unk0; PAD(4, 0xC); };
struct S6C088_arg0 { PAD(0, 0x204); S6C088_arg0_204 unk204[1]; };
void func_0006C088(S6C088_arg0 *arg0, s32 arg1) {
    arg0->unk204[arg1].unk0 = 0;
}

struct S6C0EC_arg0_2B0 { s32 unk0; PAD(4, 0x18); };
struct S6C0EC_arg0_4 { PAD(0, 0xB); s8 unkB; };
struct S6C0EC_arg0 { PAD(0, 4); S6C0EC_arg0_4 unk4; PAD(0x10, 0x2B0); S6C0EC_arg0_2B0 unk2B0[1]; };
void func_0006C0EC(S6C0EC_arg0 *arg0, s32 arg1) {
    S6C0EC_arg0_4 *value = &arg0->unk4;
    if (value->unkB & 1) {
        arg0->unk2B0[arg1].unk0 = 0;
    }
}

struct S6C758_4 { PAD(0, 0x1C); s8 unk1C; };
struct S6C758 { PAD(0, 4); S6C758_4 unk4; PAD(0x21, 0x1F4); s32 unk1F4; };
void func_0006C758(S6C758 *self) {
    S6C758_4 *value = &self->unk4;
    if (value->unk1C & 1) {
        self->unk1F4 = self->unk1F4 + 1;
    }
}

struct S6C790_1F0 : Virtuals<void, 1> { virtual void v2(); };
struct S6C790_4 { PAD(0, 0x1C); s8 unk1C; };
struct S6C790 { PAD(0, 4); S6C790_4 unk4; PAD(0x21, 0x1F0); S6C790_1F0 *unk1F0; };
void func_0006C790(S6C790 *self) {
    S6C790_4 *value = &self->unk4;
    if ((value->unk1C & 1) && self->unk1F0) {
        self->unk1F0->v2();
    }
}

struct S6C8D8 { PAD(0, 0x2FC); s32 unk2FC; s32 unk300; };
void func_0006C8D8(S6C8D8 *self, s32 arg1) {
    if (arg1 <= 0) {
        if (arg1 >= 0) {
            self->unk2FC = self->unk2FC + 1;
        }
    } else {
        if (arg1 < 2) {
            self->unk300 = self->unk300 + 1;
        }
    }
}

struct S6CCB4 { PAD(0, 0x334); s32 unk334; s32 unk338; };
void func_0006CCB4(S6CCB4 *self, s32 arg1) {
    if (arg1 <= 0) {
        if (arg1 >= 0) {
            self->unk334 = self->unk334 + 1;
        }
    } else {
        if (arg1 < 2) {
            self->unk338 = self->unk338 + 1;
        }
    }
}

struct S6D540_arg1 { s32 unk0; };
s32 func_0006D540(void *self, S6D540_arg1 *arg1) {
    if (arg1) {
        s32 value = 0;
        if (func_002ECA48()) {
            value = ((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1;
        }
        return func_0006D5C4(self, value);
    }
    return 0;
}

struct S6D8FC_arg1 { s32 unk0; };
s32 func_0006D8FC(void *self, S6D8FC_arg1 *arg1) {
    if (arg1) {
        s32 value = 0;
        if (func_002ECA48()) {
            value = ((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1;
        }
        return func_0006D980(self, value);
    }
    return 0;
}

struct S51E6D0 { void *unk0; };
void func_0051E6D0(S51E6D0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00678288;
        D_00635C50 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
