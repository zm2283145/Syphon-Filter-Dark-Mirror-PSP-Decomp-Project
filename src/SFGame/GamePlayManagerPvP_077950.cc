/* Drafted by tools/draft.py. The file name SFGame/GamePlayManagerPvP.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct P634DCC_data { PAD(0, 0x30); };
struct P634DCC : Virtuals<P634DCC_data, 68> { virtual void v69(s32); };

extern P634DCC *D_00634DCC;
extern char D_0063D3CC[];
extern char D_0065D890[];
extern char D_00697E40[];
void func_00073640(void *, s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_004F18F0(void *);

void func_000779F4(s32 arg0) {
    D_00634DCC->v69(arg0);
}

struct S77A2C_local_0 { char unk0[1]; };
struct S77A2C_local { S77A2C_local_0 unk0; PAD(1, 0x20); void *unk20; s32 unk24; };
void func_00077A2C(s32 arg0) {
    S77A2C_local local;
    func_0039BD78(&local.unk0, D_00697E40);
    local.unk20 = D_0065D890;
    local.unk20 = D_0063D3CC;
    local.unk24 = 6;
    func_00073640(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S51F488 { PAD(0, 0x20); void *unk20; };
void func_0051F488(S51F488 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51F77C { PAD(0, 0x20); void *unk20; };
void func_0051F77C(S51F77C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51F8D0 { PAD(0, 0x20); void *unk20; };
void func_0051F8D0(S51F8D0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51FB44 { PAD(0, 0x20); void *unk20; };
void func_0051FB44(S51FB44 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
