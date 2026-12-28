/* Drafted by tools/draft.py. The file name SFGame/blastMgr.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_00635B0C[];
extern s32 D_00635B60;
extern char D_0065D890[];
extern char D_00676E24[];
extern char D_006927D0[];
void func_0001845C(void *);
void func_00019468(void *, s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_004F18F0(void *);

struct S19C10_local_0 { char unk0[1]; };
struct S19C10_local_30 { char unk0[1]; };
struct S19C10_local {
    S19C10_local_0 unk0;
    PAD(1, 0x20);
    void *unk20;
    PAD(0x24, 0x30);
    S19C10_local_30 unk30;
    PAD(0x31, 0xB0);
};
void func_00019C10(s32 arg0) {
    S19C10_local local;
    func_0039BD78(&local.unk0, D_006927D0);
    local.unk20 = D_0065D890;
    local.unk20 = D_00635B0C;
    func_0001845C(&local.unk30);
    func_00019468(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S511CA4 { void *unk0; };
void func_00511CA4(S511CA4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00676E24;
        D_00635B60 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S511CE0 { void *unk0; };
void func_00511CE0(S511CE0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00676E24;
        D_00635B60 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S511D1C { PAD(0, 0x20); void *unk20; };
void func_00511D1C(S511D1C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
