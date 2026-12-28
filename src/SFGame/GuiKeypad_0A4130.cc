/* Drafted by tools/draft.py. The file name SFGame/GuiKeypad.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"

extern "C" {

struct R39BF5C { s32 unk0; };

extern s32 D_00612B78;
extern char D_0063F990[];
extern char D_0063FA88[];
extern char D_0065D890[];
extern char D_0069F6FC[];
extern s32 D_0069F700;
s32 func_000A44A0(void *);
void func_000A44B0(void *);
void func_000A4B5C(void *, s32, f32, f32);
void func_000A4E98(void *, f32);
void func_000A54A4(void *, s32);
void func_0030EA80(void *, s32);
void func_0030EEB4(void *);
void func_0030F558(void *, f32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003C8170(s32, s32);
void func_004F18F0(void *);

void func_000A4130(void *self) {
    func_0030EEB4(self);
    func_000A44B0(self);
}

void func_000A415C(void *self) {
    if (func_000A44A0(self)) {
        func_000A54A4(self, 0);
    }
}

struct SA4190 { PAD(0, 0x4C); s32 unk4C; PAD(0x50, 0xA0); s32 unkA0; };
void func_000A4190(SA4190 *self, f32 f0) {
    func_0030F558(self, f0);
    if (self->unkA0) {
        func_000A4B5C(self, self->unkA0, 0.5f, f0);
    }
    if (self->unk4C == 1) {
        func_000A4E98(self, f0);
    }
}

void func_000A5274(void) {
    s32 value = D_0069F700;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct SA52BC_local_0 { char unk0[1]; };
struct SA52BC_local {
    SA52BC_local_0 unk0;
    PAD(1, 0x1C);
    s32 unk1C;
    void *unk20;
    s32 unk24;
    s32 unk28;
    s8 unk2C;
    PAD(0x2D, 0x30);
};
void func_000A52BC(s32 arg0) {
    SA52BC_local local;
    func_0039BD78(&local.unk0, D_0069F6FC);
    local.unk20 = D_0065D890;
    local.unk20 = D_0063FA88;
    local.unk24 = readLong();
    local.unk28 = readLong();
    local.unk2C = readByte() != 0;
    local.unk1C = 1;
    ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, arg0, 0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S524744 { void *unk0; };
void func_00524744(S524744 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0063F990;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5247A0 { PAD(0, 0x20); void *unk20; };
void func_005247A0(S5247A0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
