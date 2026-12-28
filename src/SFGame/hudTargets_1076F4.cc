/* Drafted by tools/draft.py. The file name SFGame/hudTargets.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"

extern "C" {

struct P635AA8 { PAD(0, 0xCC); void *unkCC; };
struct G690900_FC { PAD(0, 0x28); s32 unk28; };
struct G690900 { PAD(0, 0xFC); G690900_FC *unkFC; };

extern u8 D_00602878;
extern f32 D_00602908;
extern s32 D_00612B78;
extern P635AA8 *D_00635AA8;
extern char D_00646638[];
extern char D_00646670[];
extern char D_00649E88[];
extern char D_0065D890[];
extern G690900 D_00690900;
extern char D_00692B80[];
extern char D_0069D2B0[];
extern char D_0069D2C0[];
extern char D_0069D2D0[];
extern char D_0069D2E0[];
extern char D_0069D2F0[];
extern char D_006A01B8[];
extern char D_006A01C0[];
extern char D_006A01C4[];
void func_0010A5DC(void *, void *);
void func_0010AD68(void *, s32);
struct S10AFE4;
void func_0010AFE4(S10AFE4 *self, s32 arg1);
void func_0010B300(void *, s32);
void func_0010B864(void *, s32, s32, s32, f32);
s32 func_002ECA48(void);
void func_0037A720(void *, f32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_00401EF0(void *, s32);
void func_004F18F0(void *);

struct S107764 { PAD(0, 4); void *unk4; };
void func_00107764(S107764 *self, s32 arg1) {
    if (self) {
        if (D_00602878) {
            func_0037A720(self->unk4, 0.0f);
        }
        func_00401EF0((char *)self + 0x2C, 2);
        func_00401EF0((char *)self + 0x20, 2);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

f32 func_00108AB0(s32 arg0) {
    return D_00602908;
}

struct S10AFE4 { PAD(0, 0x24); s32 unk24; };
void func_0010AFE4(S10AFE4 *self, s32 arg1) {
    s32 value = readLong();
    self->unk24 = value;
    func_0010AD68(D_00635AA8->unkCC, value);
}

void func_0010B8A4(s32 arg0, s32 arg1, s32 arg2, f32 f0) {
    func_0010B864(D_00692B80, arg0, arg1, arg2, f0);
}

void func_0010B8D0(s32 arg0, s32 arg1, s32 arg2, f32 f0) {
    func_0010B864(D_0069D2C0, arg0, arg1, arg2, f0);
}

void func_0010B8FC(s32 arg0, s32 arg1, s32 arg2, f32 f0) {
    func_0010B864(D_0069D2B0, arg0, arg1, arg2, f0);
}

void func_0010B928(s32 arg0, s32 arg1, s32 arg2, f32 f0) {
    func_0010B864(D_0069D2E0, arg0, arg1, arg2, f0);
}

void func_0010B954(s32 arg0, s32 arg1, s32 arg2, f32 f0) {
    func_0010B864(D_0069D2D0, arg0, arg1, arg2, f0);
}

void func_0010B980(s32 arg0, s32 arg1, s32 arg2, f32 f0) {
    func_0010B864(D_0069D2F0, arg0, arg1, arg2, f0);
}

struct S10B9AC_local_0 { char unk0[1]; };
struct S10B9AC_local { S10B9AC_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x38); };
void func_0010B9AC(s32 arg0) {
    S10B9AC_local local;
    func_0039BD78(&local.unk0, D_006A01C0);
    local.unk20 = D_0065D890;
    local.unk20 = D_00646670;
    func_0010B300(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S10BE6C_local_0 { char unk0[1]; };
struct S10BE6C_local {
    S10BE6C_local_0 unk0;
    PAD(1, 0x18);
    s32 unk18;
    s32 unk1C;
    void *unk20;
    s32 unk24;
};
struct S10BE6C { s32 unk0; };
void func_0010BE6C(S10BE6C *self, u8 arg1) {
    S10BE6C_local local;
    if (!arg1) {
        if (func_002ECA48()) {
            s32 value = self->unk0;
            func_0039BD78(&local.unk0, D_006A01C4);
            local.unk20 = D_00649E88;
            local.unk24 = value;
            local.unk1C = 4;
            local.unk18 = 0x40;
            ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, D_00690900.unkFC->unk28, 0);
            local.unk20 = D_00649E88;
            func_0039BDE4(&local.unk0, 0);
        }
    }
    func_0010A5DC(D_00635AA8->unkCC, self);
}

struct S10C088_local_0 { char unk0[1]; };
struct S10C088_local { S10C088_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x28); };
void func_0010C088(s32 arg0) {
    S10C088_local local;
    func_0039BD78(&local.unk0, D_006A01B8);
    local.unk20 = D_0065D890;
    local.unk20 = D_00646638;
    func_0010AFE4((S10AFE4 *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S52DE48 { PAD(0, 0x20); void *unk20; };
void func_0052DE48(S52DE48 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52DF80 { PAD(0, 0x20); void *unk20; };
void func_0052DF80(S52DF80 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
