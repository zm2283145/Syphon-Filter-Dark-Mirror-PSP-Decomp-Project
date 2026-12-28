/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R4BE83C { PAD(0, 0x24); s32 unk24; };

extern char D_005F6F18[];
extern char D_005F6F4C[];
extern char D_005F72D8[];
extern char D_005F72E0[];
extern char D_005F7340[];
extern s32 D_00631B78[];
void *func_004B5718(void *, void *);
void func_004B5D14(s32);
s32 func_004B5EB4(void *, s32, s32);
void func_004B640C(void *, s32);
R4BE83C *func_004BE83C(void);
void *func_004BE8AC(void);
void func_004BEAB4(void *, s32, void *);
s32 func_004BFF08(void *);
void func_004C0048(s32);
void func_004C0078(void *);
s32 func_004C01E4(void *);
void func_004C1D48(void *);
struct S4C380C_arg2;
s32 func_004C380C(void *self, void *arg1, S4C380C_arg2 *arg2);
void func_004FCA20(void *, void *, ...);
void func_004FF18C(void *, s32, s32);
s32 func_004FF1C0(void *, void *);
s32 func_004FF30C(void *, void *);

struct S4BFF98 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
S4BFF98 *func_004BFF98(S4BFF98 *self, s32 arg1) {
    self->unk4 = 1;
    self->unk8 = 1;
    self->unk0 = 1;
    self->unkC = 0;
    if (arg1) {
        func_004C0078(self);
    }
    return self;
}

void func_004BFFDC(s32 arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_004C0048(arg0);
    }
}

struct S4C00EC { PAD(0, 4); s32 unk4; PAD(8, 0xC); void *unkC; };
void func_004C00EC(S4C00EC *self) {
    if (func_004C01E4(self)) {
        self->unk4 = func_004BFF08(self->unkC);
    }
}

struct S4C19C0 { s8 unk0; };
s32 func_004C19C0(S4C19C0 *self) {
    if (!self->unk0) {
        return 1;
    }
    return 0;
}

void *func_004C1A64(void *self) {
    func_004FF18C(self, 0, 0x6E5);
    func_004C1D48(self);
    return self;
}

struct S4C1E08_local_0 { char unk0[1]; };
struct S4C1E08_local { S4C1E08_local_0 unk0; PAD(1, 0xB4); };
char *func_004C1E08(void *self) {
    S4C1E08_local local;
    if (!self) {
        func_004B5D14(0x23);
    }
    func_004FCA20(&local.unk0, D_005F6F18, D_005F6F4C, self);
    if (func_004FF30C(self, D_005F6F4C)) {
        func_004B5D14(0x23);
    }
    return D_005F6F4C;
}

s32 func_004C2220(s32 arg0) {
    if (arg0 >= 0x30 && arg0 < 0x3A) {
        return 1;
    }
    return 0;
}

struct S4C2684_80_4_data { PAD(0, 0xD8); };
struct S4C2684_80_4 : Virtuals<S4C2684_80_4_data, 1> { virtual s32 v2(s32, s32); };
struct S4C2684_80 { PAD(0, 4); S4C2684_80_4 *unk4; };
struct S4C2684_data { PAD(0, 0x80); S4C2684_80 *unk80; PAD(0x84, 0xB0); };
struct S4C2684 : Virtuals<S4C2684_data, 6> { virtual s32 v7(); };
void func_004C2684(S4C2684 *self) {
    S4C2684_80_4 *value2 = self->unk80->unk4;
    R4BE83C *value = func_004BE83C();
    if (self->v7()) {
        func_004BEAB4(value, 8, self);
        if (!value->unk24) {
            if (func_004B5EB4(value2, 0x11, 0x10)) {
                func_004BEAB4(value, 0, self);
            } else {
                if (value2->v2(0x11, 0x20)) {
                    func_004BEAB4(value, 3, self);
                } else {
                    if (value2->v2(0x11, 0x10)) {
                        func_004BEAB4(value, 1, self);
                    } else {
                        if (value2->v2(0x11, 0x80)) {
                            func_004BEAB4(value, 2, self);
                        } else {
                            if (value2->v2(0x11, 4)) {
                                func_004BEAB4(value, 6, self);
                            } else {
                                if (value2->v2(0x11, 1)) {
                                    func_004BEAB4(value, 7, self);
                                } else {
                                    if (value2->v2(0x11, 8)) {
                                        func_004BEAB4(value, 4, self);
                                    } else {
                                        if (value2->v2(0x11, 2)) {
                                            func_004BEAB4(value, 5, self);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

struct S4C28C0_data { PAD(0, 8); s32 unk8; PAD(0xC, 0xA8); s32 unkA8; PAD(0xAC, 0xB0); };
struct S4C28C0 : Virtuals<S4C28C0_data, 8> { virtual s32 v9(); };
void func_004C28C0(S4C28C0 *self, s32 arg1) {
    s32 value;
    if (self->v9() && !self->unkA8) {
        value = 1;
    } else {
        value = 0;
    }
    self->unk8 = value & arg1 != 0;
}

struct S4C2D80 { s32 unk0[1]; };
s32 func_004C2D80(S4C2D80 *self, s32 arg1) {
    for (s32 i = 0; i < 0x80; i++) {
        if (!self->unk0[i]) {
            self->unk0[i] = arg1;
            return 1;
        }
    }
    return 0;
}

struct S4C2DB0 { s32 unk0[1]; };
s32 func_004C2DB0(S4C2DB0 *self, s32 arg1) {
    for (s32 i = 0; i < 0x80; i++) {
        if (self->unk0[i] == arg1) {
            self->unk0[i] = 0;
            return 1;
        }
    }
    return 0;
}

struct S4C2F0C { s32 unk0; s32 unk4; };
void func_004C2F0C(S4C2F0C *self) {
    void *value = func_004BE8AC();
    if (self->unk0) {
        func_004B640C(value, self->unk0);
    }
    if (self->unk4) {
        func_004B640C(value, self->unk4);
    }
    self->unk0 = 0;
    self->unk4 = 0;
}

struct S4C380C_arg2 { s32 unk0; };
s32 func_004C380C(void *self, void *arg1, S4C380C_arg2 *arg2) {
    void *value = func_004B5718(self, arg1);
    if (value) {
        if (!func_004FF1C0(value, D_005F72D8)) {
            arg2->unk0 = 1;
        } else {
            if (!func_004FF1C0(value, D_005F72E0)) {
                arg2->unk0 = 0;
            }
        }
        return 1;
    }
    return 0;
}

struct S4C3B68_arg2 { s32 unk0; };
s32 func_004C3B68(void *self, void *arg1, S4C3B68_arg2 *arg2) {
    void *value = func_004B5718(self, arg1);
    if (value) {
        for (s32 i = 0; i < 9; i++) {
            if (!func_004FF30C(value, (void *)D_00631B78[i])) {
                arg2->unk0 = i;
                return 1;
            }
        }
        return 0;
    }
    return 0;
}

struct S4C3C00_arg2 { void *unk0; };
s32 func_004C3C00(void *self, void *arg1, S4C3C00_arg2 *arg2) {
    void *value = func_004B5718(self, arg1);
    if (value) {
        arg2->unk0 = value;
        return 1;
    }
    return 0;
}

struct S4C4090_local { s32 unk0; };
struct S4C4090 { void *unk0; };
s32 func_004C4090(S4C4090 *self) {
    S4C4090_local local;
    if (func_004C380C(self->unk0, D_005F7340, (S4C380C_arg2 *)&local.unk0)) {
        return local.unk0;
    }
    return 1;
}

}
