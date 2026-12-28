/* Drafted by tools/draft.py. The file name SFGame/humanScript.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_00647358[];
extern char D_00647B60[];
extern char D_00647BB0[];
extern char D_00647BC8[];
extern char D_00647D00[];
extern char D_00647D28[];
extern char D_00647D40[];
extern char D_00647D58[];
extern char D_00647D90[];
extern char D_00647DD8[];
extern char D_0065D890[];
void func_00113ED8(void *, s32);
void func_0039BDE4(void *, s32);
void func_004F18F0(void *);

struct S15C5E0_4 { s32 unk0[1]; };
struct S15C5E0 { PAD(0, 4); S15C5E0_4 *unk4; PAD(8, 0xA); u16 unkA; };
s32 func_0015C5E0(S15C5E0 *self, s32 arg1, s32 arg2) {
    if ((u32)arg1 < (u32)self->unkA) {
        return self->unk4->unk0[arg1];
    }
    return arg2;
}

struct S53461C { PAD(0, 0x20); void *unk20; };
void func_0053461C(S53461C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5346A0 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x44);
    void *unk44;
    PAD(0x48, 0x270);
    void *unk270;
    void *unk274;
    void *unk278;
    void *unk27C;
    void *unk280;
    PAD(0x284, 0x288);
    void *unk288;
    void *unk28C;
    PAD(0x290, 0x6F0);
    void *unk6F0;
};
void func_005346A0(S5346A0 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00647358;
        self->unk44 = D_00647B60;
        self->unk270 = D_00647BB0;
        self->unk274 = D_00647BC8;
        self->unk278 = D_00647D00;
        self->unk27C = D_00647D28;
        self->unk280 = D_00647D40;
        self->unk288 = D_00647D58;
        self->unk28C = D_00647D90;
        self->unk6F0 = D_00647DD8;
        func_00113ED8(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53478C {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x44);
    void *unk44;
    PAD(0x48, 0x270);
    void *unk270;
    void *unk274;
    void *unk278;
    void *unk27C;
    void *unk280;
    PAD(0x284, 0x288);
    void *unk288;
    void *unk28C;
    PAD(0x290, 0x6F0);
    void *unk6F0;
};
void func_0053478C(S53478C *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00647358;
        self->unk44 = D_00647B60;
        self->unk270 = D_00647BB0;
        self->unk274 = D_00647BC8;
        self->unk278 = D_00647D00;
        self->unk27C = D_00647D28;
        self->unk280 = D_00647D40;
        self->unk288 = D_00647D58;
        self->unk28C = D_00647D90;
        self->unk6F0 = D_00647DD8;
        func_00113ED8(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
