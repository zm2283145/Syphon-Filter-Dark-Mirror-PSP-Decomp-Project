/* Drafted by tools/draft.py. The file name SFGame/gameGobjController.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct R39BF5C { s32 unk0; };
struct P5FDF2C { PAD(0, 0x30); f32 unk30; };

extern P5FDF2C *D_005FDF2C;
extern s32 D_00612B78;
extern char D_0063BE9C[];
extern char D_0063BFEC[];
extern char D_0063C024[];
extern char D_0065D890[];
extern char D_00697DB0[];
extern s32 D_00697DB4;
extern char D_00697DC4[];
extern s32 D_00697DC8;
void func_0006699C(void *, s32);
struct S66BC0;
void func_00066BC0(S66BC0 *self, s32 arg1);
void func_002FF744(void *, s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003C8170(s32, s32);
void func_004F18F0(void *);

struct S66388 { PAD(0, 0x10); void *unk10; };
void func_00066388(S66388 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0063BE9C;
        func_002FF744(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S663EC { PAD(0, 0x2C); f32 unk2C; };
f32 func_000663EC(S663EC *self) {
    return self->unk2C;
}

struct S663F4 { PAD(0, 0x24); f32 unk24; };
void func_000663F4(S663F4 *self, f32 f0) {
    f32 value = self->unk24;
    if (!(value <= 0.0f)) {
        self->unk24 = value - f0;
        if (value - f0 < 0.0f) {
            self->unk24 = 0.0f;
        }
    }
}

struct S66578_28_data { PAD(0, 0x10); };
struct S66578_28 : Virtuals<S66578_28_data, 84> { virtual void v85(s32); };
struct S66578 { PAD(0, 0x28); S66578_28 *unk28; };
void func_00066578(S66578 *self, s32 arg1) {
    self->unk28->v85(arg1);
}

struct S665A8_28_data { PAD(0, 0x10); };
struct S665A8_28 : Virtuals<S665A8_28_data, 83> { virtual void v84(s32); };
struct S665A8 { PAD(0, 0x28); S665A8_28 *unk28; };
void func_000665A8(S665A8 *self, s32 arg1) {
    self->unk28->v84(arg1);
}

f32 func_000665D8(s32 arg0) {
    f32 result = 12.0f;
    if (D_005FDF2C) {
        result = D_005FDF2C->unk30;
    }
    return result;
}

void func_00066ADC(void) {
    s32 value = D_00697DB4;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S66BC0 { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x24); s32 unk24; };
void func_00066BC0(S66BC0 *self, s32 arg1) {
    self->unk24 = readLong();
    self->unk1C = 1;
    ((void (*)(void *, s32, s32))D_00612B78)(self, arg1, 0);
}

void func_00066C88(void) {
    s32 value = D_00697DC8;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S66E7C_local_0 { char unk0[1]; };
struct S66E7C_local { S66E7C_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x2C); };
void func_00066E7C(s32 arg0) {
    S66E7C_local local;
    func_0039BD78(&local.unk0, D_00697DB0);
    local.unk20 = D_0065D890;
    local.unk20 = D_0063BFEC;
    func_0006699C(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S66EE8_local_0 { char unk0[1]; };
struct S66EE8_local { S66EE8_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x28); };
void func_00066EE8(s32 arg0) {
    S66EE8_local local;
    func_0039BD78(&local.unk0, D_00697DC4);
    local.unk20 = D_0065D890;
    local.unk20 = D_0063C024;
    func_00066BC0((S66BC0 *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S51DED4 { PAD(0, 0x20); void *unk20; };
void func_0051DED4(S51DED4 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51E014 { PAD(0, 0x20); void *unk20; };
void func_0051E014(S51E014 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
