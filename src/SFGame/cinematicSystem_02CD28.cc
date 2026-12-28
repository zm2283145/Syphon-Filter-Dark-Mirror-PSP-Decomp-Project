/* Drafted by tools/draft.py. The file name SFGame/cinematicSystem.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct P636B20 { PAD(0, 0x32); s8 unk32; };

extern void *D_00634FF8;
extern P636B20 *D_00636B20;
extern char D_00649FC0[];
extern char D_0065D890[];
extern char D_006775F4[];
extern char D_00677604[];
extern char D_0067762C[];
extern char D_00692C9C[];
void func_0002D18C(void *);
void func_0017D1D4(void *);
void func_0017D7C0(void *);
void func_002775F4(void *, s32, f32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_004F18F0(void *);

struct S2D3C0 { PAD(0, 8); void *unk8; };
void func_0002D3C0(S2D3C0 *self, void *arg1) {
    if (self->unk8) {
        func_0017D1D4(self->unk8);
    }
    self->unk8 = arg1;
    func_0017D7C0(arg1);
}

void func_0002DA78(s32 arg0) {
    func_002775F4(D_00634FF8, 2, 1.0f);
}

struct S2DAA4 { PAD(0, 0x33); s8 unk33; };
void func_0002DAA4(S2DAA4 *self) {
    self->unk33 = 1;
    func_0002D18C(self);
}

struct S2DAC4_local_0 { char unk0[1]; };
struct S2DAC4_local { S2DAC4_local_0 unk0; PAD(1, 0x18); s32 unk18; PAD(0x1C, 0x20); void *unk20; };
void func_0002DAC4(void) {
    S2DAC4_local local;
    func_0039BD78(&local.unk0, D_00692C9C);
    local.unk20 = D_0065D890;
    local.unk20 = D_0067762C;
    local.unk18 = 0x40;
    D_00636B20->unk32 = 1;
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S514244 { void *unk0; };
void func_00514244(S514244 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006775F4;
        D_00636B20 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S514280 { PAD(0, 0x20); void *unk20; };
void func_00514280(S514280 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00649FC0;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5142DC { PAD(0, 0x20); void *unk20; };
void func_005142DC(S5142DC *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00677604;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S514338 { PAD(0, 0x20); void *unk20; };
void func_00514338(S514338 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S514394 { PAD(0, 0x20); void *unk20; };
void func_00514394(S514394 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
