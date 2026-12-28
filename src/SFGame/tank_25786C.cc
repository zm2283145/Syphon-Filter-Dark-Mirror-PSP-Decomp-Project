/* Drafted by tools/draft.py. The file name SFGame/tank.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R3A154C { PAD(0, 0xA4); s32 unkA4; };
struct R2FD800 { s32 unk0; };

extern void *D_00634FF4;
extern char D_00653290[];
extern char D_00653550[];
extern char D_00653588[];
extern char D_0065D890[];
extern s32 D_006C5B98;
extern char D_006C5BA4[];
extern char D_006C5BAC[];
void func_00257A74(void *, f32);
struct S258270;
void func_00258270(S258270 *self, void *arg1);
void func_00258458(void *, s32);
void func_002585E8(void *, void *);
void func_0025ABB8(void *, void *, s32);
s32 func_002ECA48(void);
s32 func_002ECADC(void);
s32 func_002ECB30(void);
void func_002FB190(void *, void *, s32, void *);
R2FD800 *func_002FD800(void);
void func_00300494(void *);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_0039FB00(s32, void *);
R3A154C *func_003A154C(void);
void func_003C8170(s32, s32);
void func_004F18F0(void *);

struct S257B04_local { s32 unk0; };
struct S257B04 { PAD(0, 0x10); void *unk10; };
S257B04 *func_00257B04(S257B04 *self, void *arg1) {
    S257B04_local local;
    local.unk0 = 0;
    func_002FB190(self, 0, 0, &local.unk0);
    self->unk10 = D_00653290;
    func_00258270((S258270 *)self, arg1);
    return self;
}

struct S257CA8 { PAD(0, 0x48); void *unk48; void *unk4C; };
void func_00257CA8(S257CA8 *self, f32 f0) {
    if (self->unk48) {
        func_00257A74(self->unk48, f0);
    }
    if (self->unk4C) {
        func_00257A74(self->unk4C, f0);
    }
}

struct S258014_44_data { PAD(0, 0x10); };
struct S258014_44 : Virtuals<S258014_44_data, 92> { virtual void v93(); };
struct S258014_50_44 : Virtuals<void, 32> { virtual void v33(); };
struct S258014_50 { PAD(0, 0x44); S258014_50_44 *unk44; };
struct S258014 { PAD(0, 0x44); S258014_44 *unk44; PAD(0x48, 0x50); S258014_50 *unk50; };
void func_00258014(S258014 *self) {
    self->unk44->v93();
    if (self->unk50 && self->unk50->unk44) {
        self->unk50->unk44->v33();
    }
}

struct S258270_data { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; PAD(0xC, 0x10); };
struct S258270_table : Virtuals<S258270_data, 21> { virtual void v22(); };
struct S258270 : S258270_table { PAD(0x14, 0x44); void *unk44; s32 unk48; s32 unk4C; s32 unk50; };
void func_00258270(S258270 *self, void *arg1) {
    self->unk44 = arg1;
    self->unk50 = 0;
    self->unk4C = 0;
    self->unk48 = 0;
    func_0025ABB8(D_00634FF4, arg1, 0);
    func_00300494(self);
    self->v22();
    if (func_002ECA48()) {
        if (!func_002ECB30()) {
            self->unk8 = 0;
        }
        self->unkA = func_002ECADC();
        func_0039FB00(func_003A154C()->unkA4, self);
    }
}

void func_00258354(void) {
    s32 value = D_006C5B98;
    func_003C8170(value, func_002FD800()->unk0);
}

struct S258700_local_0 { char unk0[1]; };
struct S258700_local {
    S258700_local_0 unk0;
    PAD(1, 0x20);
    void *unk20;
    PAD(0x24, 0x28);
    s32 unk28;
};
void func_00258700(s32 arg0) {
    S258700_local local;
    func_0039BD78(&local.unk0, D_006C5BA4);
    local.unk20 = D_0065D890;
    local.unk20 = D_00653550;
    local.unk28 = -1;
    func_00258458(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S258774_local_0 { char unk0[1]; };
struct S258774_local { S258774_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x30); };
void func_00258774(void *self) {
    S258774_local local;
    func_0039BD78(&local.unk0, D_006C5BAC);
    local.unk20 = D_0065D890;
    local.unk20 = D_00653588;
    func_002585E8(&local.unk0, self);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S54E238 { PAD(0, 0x20); void *unk20; };
void func_0054E238(S54E238 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54E294 { PAD(0, 0x20); void *unk20; };
void func_0054E294(S54E294 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
