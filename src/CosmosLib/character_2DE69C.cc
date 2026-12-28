/* Drafted by tools/draft.py. The file name CosmosLib/character.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct R3A154C { PAD(0, 0xA4); void *unkA4; };

extern s32 D_00612B78;
extern s32 D_00612B7C;
extern char D_00659748[];
extern char D_006599EC[];
extern char D_00692270[];
extern char D_006C5DC8[];
extern char D_006C5DCC[];
extern char D_006C5DD0[];
extern char D_006C5DD4[];
extern char D_006C5DD8[];
extern char D_006C5DDC[];
extern char D_006C5DE0[];
extern char D_006C5DE4[];
extern char D_006C5DE8[];
extern char D_006C5DEC[];
void func_002DEB04(void);
void func_002DECD4(void);
void func_002DEEB4(void);
void func_002DF0CC(void);
void func_002DF2CC(void);
void func_002DF49C(void);
void func_002DF68C(void);
void func_002DF8BC(void);
struct S2DFA2C_arg3;
s32 func_002DFA2C(s32 arg0, s32 arg1, s32 arg2, S2DFA2C_arg3 *arg3);
void func_002DFC88(void);
void func_002E03C0(s32, s32, void *, void *, s32, s32, s32, f32, f32);
void func_002E06DC(s32, s32, void *, s32, s32, f32);
s32 func_002ECA48(void);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
s32 func_0039FD24(void *, s32);
R3A154C *func_003A154C(void);
s32 func_003A2268(void *);
s32 func_0044C474(void *, void *);
void func_004F18F0(void *);
void func_0055B1D0(void *, void *);

struct S2DEA10 { PAD(0, 0x14); f32 unk14; };
f32 func_002DEA10(S2DEA10 *self) {
    return self->unk14;
}

s32 func_002DEAC4(void) {
    s32 value = 0;
    if (!func_0044C474(D_006C5DC8, (void *)func_002DEB04)) {
        value = 1;
    }
    return value;
}

s32 func_002DEC94(void) {
    s32 value = 0;
    if (!func_0044C474(D_006C5DCC, (void *)func_002DECD4)) {
        value = 1;
    }
    return value;
}

s32 func_002DEE74(void) {
    s32 value = 0;
    if (!func_0044C474(D_006C5DD0, (void *)func_002DEEB4)) {
        value = 1;
    }
    return value;
}

s32 func_002DF08C(void) {
    s32 value = 0;
    if (!func_0044C474(D_006C5DD4, (void *)func_002DF0CC)) {
        value = 1;
    }
    return value;
}

s32 func_002DF28C(void) {
    s32 value = 0;
    if (!func_0044C474(D_006C5DD8, (void *)func_002DF2CC)) {
        value = 1;
    }
    return value;
}

s32 func_002DF45C(void) {
    s32 value = 0;
    if (!func_0044C474(D_006C5DDC, (void *)func_002DF49C)) {
        value = 1;
    }
    return value;
}

s32 func_002DF64C(void) {
    s32 value = 0;
    if (!func_0044C474(D_006C5DE0, (void *)func_002DF68C)) {
        value = 1;
    }
    return value;
}

s32 func_002DF87C(void) {
    s32 value = 0;
    if (!func_0044C474(D_006C5DE4, (void *)func_002DF8BC)) {
        value = 1;
    }
    return value;
}

s32 func_002DF9EC(void) {
    s32 value = 0;
    if (!func_0044C474(D_006C5DE8, (void *)func_002DFA2C)) {
        value = 1;
    }
    return value;
}

struct S2DFA2C_local_0 { char unk0[1]; };
struct S2DFA2C_local { S2DFA2C_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x60); };
struct S2DFA2C_arg3 { PAD(0, 4); s32 unk4; };
s32 func_002DFA2C(s32 arg0, s32 arg1, s32 arg2, S2DFA2C_arg3 *arg3) {
    S2DFA2C_local local;
    if (func_002ECA48()) {
        R3A154C *value3 = func_003A154C();
        if (func_003A2268(value3)) {
            func_0055B1D0(&local.unk0, arg3);
            R3A154C *value = func_003A154C();
            s32 value2 = func_0039FD24(value->unkA4, arg3->unk4);
            if (value2) {
                ((void (*)(void *, s32, s32, s32))D_00612B7C)(&local.unk0, value2, 0, 0);
            }
            local.unk20 = D_006599EC;
            func_0039BDE4(&local.unk0, 0);
        }
    }
    return 40;
}

s32 func_002DFC48(void) {
    s32 value = 0;
    if (!func_0044C474(D_006C5DEC, (void *)func_002DFC88)) {
        value = 1;
    }
    return value;
}

struct S2E0830_arg2 { s8 unk0; };
void func_002E0830(s32 arg0, s32 arg1, S2E0830_arg2 *arg2, u8 arg3, u8 arg4, u8 arg5, f32 f0, f32 f1) {
    if (!arg2->unk0) {
        func_002E06DC(arg0, arg1, 0, arg3, arg4, f0);
    } else {
        func_002E03C0(arg0, 0x27, 0, arg2, arg3, arg4, arg5, f0, f1);
    }
}

struct S2E08F8_local_4 { char unk0[1]; };
struct S2E08F8_local {
    PAD(0, 4);
    S2E08F8_local_4 unk4;
    PAD(5, 0x1C);
    s32 unk1C;
    s32 unk20;
    void *unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
};
void func_002E08F8(s32 arg0, u8 arg1) {
    S2E08F8_local local;
    func_0039BD78(&local.unk4, D_00692270);
    local.unk28 = 0x2A;
    local.unk2C = 2;
    local.unk24 = D_006599EC;
    local.unk24 = D_00659748;
    local.unk30 = arg1;
    local.unk20 = 8;
    local.unk1C = 0x40;
    ((void (*)(void *, s32, s32))D_00612B78)(&local.unk4, arg0, 0);
    local.unk24 = D_006599EC;
    func_0039BDE4(&local.unk4, 0);
}

struct S55AAF0 { PAD(0, 0x20); void *unk20; };
void func_0055AAF0(S55AAF0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006599EC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S55AE38 { PAD(0, 0x20); void *unk20; };
void func_0055AE38(S55AE38 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006599EC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S55B5B0 { PAD(0, 0x20); void *unk20; };
void func_0055B5B0(S55B5B0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006599EC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
