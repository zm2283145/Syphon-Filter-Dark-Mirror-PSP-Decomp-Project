/* Drafted by tools/draft.py. The file name SFGame/SpectatorCamera.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"

extern "C" {

extern s32 D_00612B78;
extern char D_00652074[];
extern char D_006520C4[];
extern char D_0065D890[];
extern char D_00676BF4[];
extern char D_006A0200[];
struct S2475E0;
void func_002475E0(S2475E0 *self, s32 arg1);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_003A5C30(void *);
void func_004F18F0(void *);
void func_0051B700(void *, s32);

struct S2475E0 { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x24); s8 unk24; };
void func_002475E0(S2475E0 *self, s32 arg1) {
    self->unk24 = readByte() != 0;
    func_003A5C30((char *)self + 40);
    self->unk1C = 1;
    ((void (*)(void *, s32, s32))D_00612B78)(self, arg1, 1);
}

struct S247A30 { PAD(0, 0x10); void *unk10; };
void func_00247A30(S247A30 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006520C4;
        func_0051B700(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S249084_local_0 { char unk0[1]; };
struct S249084_local {
    S249084_local_0 unk0;
    PAD(1, 0x18);
    s32 unk18;
    PAD(0x1C, 0x20);
    void *unk20;
    s8 unk24;
    PAD(0x25, 0x28);
    s32 unk28;
};
void func_00249084(s32 arg0) {
    S249084_local local;
    func_0039BD78(&local.unk0, D_006A0200);
    local.unk20 = D_0065D890;
    local.unk20 = D_00652074;
    local.unk28 = 0;
    local.unk24 = 0;
    local.unk18 = 0x40;
    func_002475E0((S2475E0 *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S54C6D4 { PAD(0, 0x20); void *unk20; };
void func_0054C6D4(S54C6D4 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54CBA8 { PAD(0, 0xC); void *unkC; };
void func_0054CBA8(S54CBA8 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00676BF4;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
