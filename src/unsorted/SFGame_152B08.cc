/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R14E524_data { PAD(0, 0x10); };
struct R14E524_table1 : Virtuals<R14E524_data, 76> {
    virtual s32 v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
};
struct R14E524_table2 : Virtuals<R14E524_table1, 35> { virtual s32 v118(s32, s32, s32); };
struct R14E524 : Virtuals<R14E524_table2, 113> { virtual s32 v232(); };
struct R151C30_data { PAD(0, 0x10); };
struct R151C30 : Virtuals<R151C30_data, 81> { virtual void v82(); };
struct R39BF5C { s32 unk0; };
struct G690D10 { PAD(0, 0x11C0); void *unk11C0; };

extern char D_006489DC[];
extern char D_006498BC[];
extern char D_006499DC[];
extern char D_00649A2C[];
extern char D_00649A64[];
extern char D_00649AC8[];
extern char D_0065D890[];
extern G690D10 D_00690D10;
extern char D_006922E0[];
extern char D_006A021C[];
extern char D_006B0300[];
extern char D_006B03B0[];
extern s32 D_006B03B4;
extern char D_006B03CC[];
extern char D_006B03D0[];
extern char D_006B053C[];
extern char D_006B0544[];
extern char D_006B0558[];
extern char D_006B0560[];
R14E524 *func_0014E524(s32);
s32 func_0014F5F4(void *, s32, f32);
R151C30 *func_00151C30(s32);
void func_0015D960(void *, s32);
void func_00161CB0(void);
void func_00161E10(void);
void func_0016E744(void *, void *);
void func_0016F140(void);
void func_0016F390(void);
void func_00173300(void *, void *);
void func_00173AAC(void *, void *);
void func_00173D20(void *, void *);
void func_00174664(void *, void *);
s32 func_0018B7F0(s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003C8170(s32, s32);
void func_00405300(void *, s32, s32);
s32 func_0044C3F4(void *, s32, void *);
void func_004F18F0(void *);

struct S152E00 { s32 unk0; };
void func_00152E00(S152E00 *self) {
    R14E524 *value = func_0014E524(self->unk0);
    value->v82();
}

struct S1532E8 { s32 unk0; };
s32 func_001532E8(S1532E8 *self) {
    R14E524 *value = func_0014E524(self->unk0);
    return value->v232() & 0xFF;
}

struct S153654 { s32 unk0; s32 unk4; };
s32 func_00153654(S153654 *self) {
    R14E524 *value = func_0014E524(self->unk0);
    return value->v118(self->unk4, 0, 1) & 0xFF;
}

struct S15380C { s32 unk0; };
s32 func_0015380C(S15380C *self) {
    R14E524 *value = func_0014E524(self->unk0);
    s32 value2 = value->v77();
    return (value2 == 3 | value2 == 2) & 0xFF & 0xFF;
}

struct S153A28 { s32 unk0; s32 unk4; };
s32 func_00153A28(S153A28 *self) {
    R151C30 *value = func_00151C30(self->unk0);
    s32 value2 = func_0018B7F0(self->unk4);
    return func_0014F5F4(value, value2, 1.0f) & 0xFF;
}

struct S156304 { s32 unk0; };
void func_00156304(S156304 *self) {
    R151C30 *value = func_00151C30(self->unk0);
    value->v82();
}

struct S15D320 { PAD(0, 0xEE8); s32 unkEE8[1]; PAD(0xEEC, 0xF08); s32 unkF08; };
s32 func_0015D320(S15D320 *self, s32 arg1) {
    for (s32 i = 0; i < 8; i++) {
        if (self->unkEE8[i] == arg1) {
            self->unkF08 = i;
            return i;
        }
    }
    return -1;
}

void func_0015DA28(void) {
    s32 value = D_006B03B4;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S15DA70_local_0 { char unk0[1]; };
struct S15DA70_local { S15DA70_local_0 unk0; PAD(1, 0x20); void *unk20; s32 unk24; };
void func_0015DA70(s32 arg0) {
    S15DA70_local local;
    func_0039BD78(&local.unk0, D_006B03B0);
    local.unk20 = D_0065D890;
    local.unk20 = D_006489DC;
    local.unk24 = 3;
    func_0015D960(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

s32 func_00161B98(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006B03CC, 2, (void *)func_00161E10)) {
        value = 1;
    }
    return value;
}

s32 func_00161C6C(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006B03D0, 2, (void *)func_00161CB0)) {
        value = 1;
    }
    return value;
}

struct S16CE24 { s32 unk0; };
void func_0016CE24(S16CE24 *self, s32 arg1) {
    if (self) {
        if (self->unk0 >= 0) {
            func_00405300(D_00690D10.unk11C0, self->unk0, 1);
        }
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S16E4A4_arg1_40_data { PAD(0, 0x10); };
struct S16E4A4_arg1_40_table : Virtuals<S16E4A4_arg1_40_data, 33> { virtual s32 v34(); };
struct S16E4A4_arg1_40 : S16E4A4_arg1_40_table { PAD(0x14, 0x40); s32 unk40; };
struct S16E4A4_arg1 { PAD(0, 0x40); S16E4A4_arg1_40 *unk40; };
void func_0016E4A4(s32 arg0, S16E4A4_arg1 *arg1) {
    if (arg1->unk40) {
        if (arg1->unk40->v34() == 4) {
            arg1->unk40->unk40 = arg0;
        }
    }
}

struct S16E6D8_local_0 { char unk0[1]; };
struct S16E6D8_local { S16E6D8_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x50); };
void func_0016E6D8(void *self) {
    S16E6D8_local local;
    func_0039BD78(&local.unk0, D_006922E0);
    local.unk20 = D_0065D890;
    local.unk20 = D_006498BC;
    func_0016E744(&local.unk0, self);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

s32 func_0016F0FC(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006B053C, 2, (void *)func_0016F140)) {
        value = 1;
    }
    return value;
}

s32 func_0016F34C(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006B0544, 2, (void *)func_0016F390)) {
        value = 1;
    }
    return value;
}

struct S173654_local_0 { char unk0[1]; };
struct S173654_local {
    S173654_local_0 unk0;
    PAD(1, 0x20);
    void *unk20;
    s32 unk24;
    s32 unk28;
    PAD(0x2C, 0x60);
};
void func_00173654(void *self) {
    S173654_local local;
    func_0039BD78(&local.unk0, D_006B0558);
    local.unk20 = D_0065D890;
    local.unk20 = D_006499DC;
    local.unk24 = 2;
    local.unk28 = 0;
    func_00173300(&local.unk0, self);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S173C48_local_0 { char unk0[1]; };
struct S173C48_local { S173C48_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x60); };
void func_00173C48(void *self) {
    S173C48_local local;
    func_0039BD78(&local.unk0, D_006B0560);
    local.unk20 = D_0065D890;
    local.unk20 = D_00649A2C;
    func_00173D20(&local.unk0, self);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S173CB4_local_0 { char unk0[1]; };
struct S173CB4_local { S173CB4_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x40); };
void func_00173CB4(void *self) {
    S173CB4_local local;
    func_0039BD78(&local.unk0, D_006A021C);
    local.unk20 = D_0065D890;
    local.unk20 = D_00649A64;
    func_00173AAC(&local.unk0, self);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S1749EC_local_0 { char unk0[1]; };
struct S1749EC_local {
    S1749EC_local_0 unk0;
    PAD(1, 0x20);
    void *unk20;
    s32 unk24;
    PAD(0x28, 0x50);
};
void func_001749EC(void *self) {
    S1749EC_local local;
    func_0039BD78(&local.unk0, D_006B0300);
    local.unk20 = D_0065D890;
    local.unk20 = D_00649AC8;
    local.unk24 = -1;
    func_00174664(&local.unk0, self);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

}
