/* Drafted by tools/draft.py. The file name CosmosLib/interface_manager.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern void *D_00639C14;
extern char D_0065CCB8[];
extern char D_0067D858[];
void func_00378238(s32, s32);
void func_0037AEF4(void *);
void func_00401CD8(void *, void *);
s32 func_00401D78(void *, void *);
void func_00401D98(void *);
void func_004F18F0(void *);

struct S37AD00_4 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
struct S37AD00 {
    void *unk0;
    S37AD00_4 unk4[1];
    PAD(0x14, 0x404);
    s32 unk404;
    s32 unk408;
    s32 unk40C;
    s32 unk410;
    s32 unk414;
    s32 unk418;
};
S37AD00 *func_0037AD00(S37AD00 *self) {
    self->unk0 = D_0067D858;
    D_00639C14 = self;
    self->unk0 = D_0065CCB8;
    self->unk404 = 0;
    self->unk408 = 0;
    self->unk40C = 0;
    self->unk410 = 0;
    self->unk414 = 0;
    self->unk418 = 0;
    for (s32 i = 0; i < 0x40; i++) {
        self->unk4[i].unk0 = 0;
        self->unk4[i].unk4 = 0;
        self->unk4[i].unk8 = 0;
        self->unk4[i].unkC = 0;
    }
    return self;
}

struct S37AD68 { void *unk0; };
void func_0037AD68(S37AD68 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0065CCB8;
        func_0037AEF4(self);
        self->unk0 = D_0067D858;
        D_00639C14 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S37B200_8 { s32 unk0; s32 unk4; s32 unk8; PAD(0xC, 0x10); };
struct S37B200 { PAD(0, 8); S37B200_8 unk8[1]; };
void func_0037B200(S37B200 *self) {
    for (s32 i = 0; i < 0x40; i++) {
        if (self->unk8[i].unk4 && self->unk8[i].unk0) {
            if (self->unk8[i].unk8) {
                func_00378238(self->unk8[i].unk0, self->unk8[i].unk8);
            }
        }
    }
}

struct S37B26C_arg0_8 { s32 unk0; PAD(4, 0x10); };
struct S37B26C_arg0 { PAD(0, 8); S37B26C_arg0_8 unk8[1]; };
s32 func_0037B26C(S37B26C_arg0 *arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < 0x40) {
        return arg0->unk8[arg1].unk0;
    }
    return 0;
}

struct S37B290_local_0 { char unk0[1]; };
struct S37B290_local { S37B290_local_0 unk0; PAD(1, 0x84); };
struct S37B290_4 { s32 unk0; PAD(4, 8); s32 unk8; PAD(0xC, 0x10); };
struct S37B290 { PAD(0, 4); S37B290_4 unk4[1]; };
s32 func_0037B290(S37B290 *self, void *arg1) {
    S37B290_local local;
    func_00401CD8(&local.unk0, arg1);
    func_00401D98(&local.unk0);
    for (s32 i = 0; i < 0x40; i++) {
        if (self->unk4[i].unk8) {
            if (func_00401D78(&local.unk0, (void *)self->unk4[i].unk0)) {
                return i;
            }
        }
    }
    return -1;
}

struct S37BBAC_arg0_60_18_0 { s32 unk0; PAD(4, 0xC); };
struct S37BBAC_arg0_60_18 { S37BBAC_arg0_60_18_0 unk0[1]; };
struct S37BBAC_arg0_60 { PAD(0, 0x13); u8 unk13; PAD(0x14, 0x18); S37BBAC_arg0_60_18 unk18; };
struct S37BBAC_arg0 { PAD(0, 0x60); S37BBAC_arg0_60 unk60; };
s32 func_0037BBAC(S37BBAC_arg0 *arg0) {
    S37BBAC_arg0_60 *value2 = &arg0->unk60;
    S37BBAC_arg0_60_18 *value = &value2->unk18;
    return value->unk0[value2->unk13].unk0;
}

struct S5768B8 { void *unk0; };
void func_005768B8(S5768B8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D858;
        D_00639C14 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
