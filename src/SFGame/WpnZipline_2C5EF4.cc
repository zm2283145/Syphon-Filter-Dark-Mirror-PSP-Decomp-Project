/* Drafted by tools/draft.py. The file name SFGame/WpnZipline.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_00658F70[];
extern char D_00676CDC[];
void func_00162C40(void *, void *);
void func_002C6850(void *, void *, void *);
void func_004F18F0(void *);

struct S2C5EF4_local_0 { char unk0[1]; };
struct S2C5EF4_local_10 { char unk0[1]; };
struct S2C5EF4_local {
    S2C5EF4_local_0 unk0;
    PAD(1, 0x10);
    S2C5EF4_local_10 unk10;
    PAD(0x11, 0x20);
};
struct S2C5EF4 {
    PAD(0, 0xC);
    s32 unkC;
    void *unk10;
    s32 unk14;
    s32 unk18;
    s16 unk1C;
    s16 unk1E;
    PAD(0x20, 0x84);
    f32 unk84;
    s8 unk88;
    s8 unk89;
    s8 unk8A;
};
struct S2C5EF4_arg1_data { PAD(0, 0x10); };
struct S2C5EF4_arg1 : Virtuals<S2C5EF4_arg1_data, 62> { virtual void v63(void *); };
struct S2C5EF4_arg2_data { PAD(0, 0x10); };
struct S2C5EF4_arg2 : Virtuals<S2C5EF4_arg2_data, 62> { virtual void v63(void *); };
S2C5EF4 *func_002C5EF4(S2C5EF4 *self, S2C5EF4_arg1 *arg1, S2C5EF4_arg2 *arg2) {
    S2C5EF4_local local;
    func_00162C40(self, 0);
    self->unk10 = D_00658F70;
    self->unk1C = 0;
    self->unk1E = 0;
    self->unk18 = 0;
    self->unk14 = 2;
    self->unk84 = 0.0f;
    self->unkC = 0;
    self->unk8A = 1;
    self->unk88 = 0;
    self->unk89 = 0;
    arg1->v63(&local.unk0);
    arg2->v63(&local.unk10);
    func_002C6850(self, &local.unk0, &local.unk10);
    return self;
}

struct S2C6174 { PAD(0, 0x14); s32 unk14; };
s32 func_002C6174(S2C6174 *self) {
    if (self->unk14 != 2) {
        self->unk14 = 0;
        return 1;
    }
    return 0;
}

struct S2C7318_10_data { PAD(0, 0x10); };
struct S2C7318_10_table : Virtuals<S2C7318_10_data, 1> { virtual void v2(); };
struct S2C7318_10 : S2C7318_10_table { s32 unk14; };
struct S2C7318 { PAD(0, 0x10); S2C7318_10 *unk10; s8 unk14; };
void func_002C7318(S2C7318 *self) {
    S2C7318_10 *value = self->unk10;
    if (equal(value->unk14, 1)) {
        value->v2();
    } else {
        self->unk14 = 0;
    }
}

struct S2C737C_10_data { PAD(0, 0x10); };
struct S2C737C_10 : Virtuals<S2C737C_10_data, 4> { virtual void v5(); };
struct S2C737C { PAD(0, 0x10); S2C737C_10 *unk10; };
void func_002C737C(S2C737C *self) {
    self->unk10->v5();
}

struct S553AEC_10 { PAD(0, 0x14); s32 unk14; };
struct S553AEC { PAD(0, 0x10); S553AEC_10 *unk10; };
s32 func_00553AEC(S553AEC *self) {
    s32 result = 0;
    if (self->unk10) {
        result = !self->unk10->unk14;
    }
    return result;
}

struct S553B20 { PAD(0, 8); void *unk8; };
void func_00553B20(S553B20 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00676CDC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
