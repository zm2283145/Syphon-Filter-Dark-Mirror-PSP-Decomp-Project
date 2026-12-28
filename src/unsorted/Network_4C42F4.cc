/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R4C4A20 : Virtuals<void, 1> { virtual void v2(void *, s32, s32); };

extern char D_005F74C0[];
extern char D_005F7530[];
extern char D_005F753C[];
extern char D_005F7544[];
extern char D_00631BD8[];
extern s32 D_00631E30[];
extern char D_00673A68[];
extern char D_00673C20[];
extern s32 D_0068DBD4;
extern char D_0068DBD8[];
void *func_004B5718(void *, void *);
void func_004BADE4(void *);
void func_004BAF2C(void *, s32);
void func_004BFFDC(void *, s32);
struct S4C449C;
void func_004C449C(S4C449C *self, s32 arg1);
void func_004C44D0(s32 arg0, void *arg1);
void func_004C4510(void *);
char *func_004C4554(void);
void func_004C4814(void *);
void func_004C4844(s32, s32, void *);
s32 func_004C4990(void *, void *);
R4C4A20 *func_004C4A20(void *, void *);
void func_004C5F90(void *);
void func_004C6F44(void *, s32);
void func_004CA35C(void *);
void func_004CA398(void *, void *, s32);
s32 func_004CA498(void *, void *);
void func_004CB3C4(void *, void *);
void func_004F18F0(void *);
void func_004F195C(void *);
void func_004FF0B8(void *, void *, s32);
void func_004FF278(void *, void *);
s32 func_004FF30C(void *, void *);
s32 func_004FF384(void *);
void *func_004FF3A8(void *);

struct S4C449C { void *unk0; };
void func_004C449C(S4C449C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673A68;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_004C44D0(s32 arg0, void *arg1) {
    func_004C4844((s32)func_004C4554(), arg0, arg1);
}

char *func_004C4554(void) {
    if (!D_0068DBD4) {
        D_0068DBD4 = 1;
        func_004C4814(D_0068DBD8);
        func_004F195C(D_00631BD8);
    }
    return D_0068DBD8;
}

void func_004C45A4(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_004F18F0(arg0);
    }
}

s32 func_004C45D0(void *self, void *arg1) {
    s32 value = 0;
    if (func_004C4990(self, arg1)) {
        value = 1;
    }
    return value;
}

struct S4C4600_arg1 { void *unk0; };
R4C4A20 *func_004C4600(void *self, S4C4600_arg1 *arg1, s32 arg2, s32 arg3) {
    R4C4A20 *value = func_004C4A20(self, arg1->unk0);
    if (value) {
        value->v2(arg1, arg2, arg3);
    }
    return value;
}

struct S4C467C_0 { s32 unk0; s32 unk4; };
struct S4C467C { S4C467C_0 unk0[1]; };
void func_004C467C(S4C467C *self, s32 arg1) {
    for (s32 i = 0; i < 8; i++) {
        self->unk0[i].unk0 = 0;
        self->unk0[i].unk4 = 0;
    }
}

struct S4C46A0_0_0 : Virtuals<void, 5> { virtual void v6(s32); };
struct S4C46A0_0 { S4C46A0_0_0 *unk0; PAD(4, 8); };
struct S4C46A0 { S4C46A0_0 unk0[1]; };
void func_004C46A0(S4C46A0 *self) {
    for (s32 i = 0; i < 8; i++) {
        if (self->unk0[i].unk0) {
            self->unk0[i].unk0->v6(1);
        }
    }
}

struct S4C4960_0 { s32 unk0; s32 unk4; };
struct S4C4960 { S4C4960_0 unk0[1]; };
void func_004C4960(S4C4960 *self, s32 arg1) {
    for (s32 i = 0; i < 8; i++) {
        if (self->unk0[i].unk0 == arg1) {
            self->unk0[i].unk0 = 0;
            self->unk0[i].unk4 = 0;
        }
    }
}

struct S4C54A4 { void *unk0; };
void func_004C54A4(S4C54A4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673C20;
        func_004C4510(self);
        func_004BAF2C((char *)self + 0x8704, 2);
        func_004BFFDC((char *)self + 0x598, 2);
        func_004BAF2C((char *)self + 0x194, 2);
        func_004C449C((S4C449C *)self, 0);
        if (arg1 & 1) {
            func_004C5F90(self);
        }
    }
}

struct S4C55F8_local { void *unk0; s32 unk4; };
void func_004C55F8(s32 arg0) {
    S4C55F8_local local;
    local.unk0 = D_005F74C0;
    local.unk4 = 0;
    func_004C44D0(arg0, &local.unk0);
}

struct S4C5940_20_data { PAD(0, 8); };
struct S4C5940_20 : Virtuals<S4C5940_20_data, 8> { virtual s32 v9(); };
struct S4C5940_table : Virtuals<void, 19> { virtual s32 v20(); };
struct S4C5940 : S4C5940_table { PAD(4, 0x20); S4C5940_20 *unk20; };
void func_004C5940(S4C5940 *self) {
    if (self->unk20->v9()) {
        if (self->v20()) {
            func_004C6F44(self, 7);
        } else {
            func_004C6F44(self, 10);
        }
    }
}

struct S4C65C8_local_0 { char unk0[1]; };
struct S4C65C8_local_58 { char unk0[1]; };
struct S4C65C8_local {
    S4C65C8_local_0 unk0;
    PAD(1, 0x58);
    S4C65C8_local_58 unk58;
    PAD(0x59, 0x68);
};
struct S4C65C8_arg2 { s8 unk0; };
struct S4C65C8 : Virtuals<void, 8> { virtual void v9(void *); };
s32 func_004C65C8(S4C65C8 *self, void *arg1, S4C65C8_arg2 *arg2, void *arg3, void *arg4) {
    S4C65C8_local local;
    func_004CA35C(&local.unk0);
    func_004CA398(&local.unk0, arg1, func_004FF384(arg1));
    if (arg2->unk0) {
        char *value = (char *)arg2 + func_004FF384(D_005F7530);
        func_004CA398(&local.unk0, value, func_004FF384(value) - 2);
    }
    if (arg3) {
        func_004CA398(&local.unk0, arg3, func_004FF384(arg3));
    }
    func_004CA398(&local.unk0, D_005F753C, func_004FF384(D_005F753C));
    func_004CB3C4(&local.unk0, &local.unk58);
    s32 value2 = func_004CA498(&local.unk58, arg4);
    self->v9(arg4);
    return value2;
}

struct S4C66F4_local_0 { char unk0[1]; };
struct S4C66F4_local_68 { char unk0[1]; };
struct S4C66F4_local_16C { char unk0[1]; };
struct S4C66F4_local_58 { char unk0[1]; };
struct S4C66F4_local {
    S4C66F4_local_0 unk0;
    PAD(1, 0x58);
    S4C66F4_local_58 unk58;
    PAD(0x59, 0x68);
    S4C66F4_local_68 unk68;
    PAD(0x69, 0x16C);
    S4C66F4_local_16C unk16C;
    PAD(0x16D, 0x270);
};
struct S4C66F4 : Virtuals<void, 8> { virtual void v9(void *); };
s32 func_004C66F4(S4C66F4 *self, void *arg1, void *arg2, void *arg3, void *arg4) {
    S4C66F4_local local;
    func_004CA35C(&local.unk0);
    func_004FF0B8(&local.unk68, D_005F7544, 1);
    func_004FF0B8(&local.unk16C, D_005F7544, 1);
    func_004FF278(&local.unk68, arg1);
    func_004FF278(&local.unk16C, arg2);
    void *value = func_004FF3A8(&local.unk68);
    void *value2 = func_004FF3A8(&local.unk16C);
    func_004CA398(&local.unk0, value, func_004FF384(value));
    func_004CA398(&local.unk0, value2, func_004FF384(value2));
    func_004CA398(&local.unk0, arg3, func_004FF384(arg3));
    func_004CB3C4(&local.unk0, &local.unk58);
    s32 value3 = func_004CA498(&local.unk58, arg4);
    self->v9(arg4);
    return value3;
}

struct S4C7D2C { s32 unk0[1]; PAD(4, 0x28); s32 unk28; };
void func_004C7D2C(S4C7D2C *self) {
    for (s32 i = 0; i < self->unk28; i++) {
        func_004BADE4((void *)self->unk0[i]);
    }
}

struct S4C80FC_208 { s32 unk0[1]; };
struct S4C80FC { PAD(0, 0x208); S4C80FC_208 *unk208; s32 unk20C; };
s32 func_004C80FC(S4C80FC *self, s32 arg1) {
    if (self->unk208 && arg1 >= 0 && arg1 < self->unk20C) {
        return self->unk208->unk0[arg1];
    }
    return 0;
}

struct S4C8650_arg3 { s32 unk0; };
s32 func_004C8650(s32 arg0, void *arg1, void *arg2, S4C8650_arg3 *arg3) {
    void *value = func_004B5718(arg1, arg2);
    if (value) {
        for (s32 i = 0; i < 3; i++) {
            if (!func_004FF30C(value, (void *)D_00631E30[i])) {
                arg3->unk0 = i;
                return 1;
            }
        }
        return 0;
    }
    return 0;
}

}
