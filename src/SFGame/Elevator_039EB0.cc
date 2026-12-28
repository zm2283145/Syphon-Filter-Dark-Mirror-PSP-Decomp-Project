/* Drafted by tools/draft.py. The file name SFGame/Elevator.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R39BF5C { s32 unk0; };

extern s32 D_00612B78;
extern s32 D_00635AA4;
extern char D_006389BC[];
extern char D_0063DB5C[];
extern char D_006777E4[];
extern char D_00693210[];
extern s32 D_0069369C;
extern char D_006936A8[];
void func_0003AC40(void *);
void func_0003B63C(void);
struct S3B724;
bool func_0003B724(S3B724 *self);
void func_0005D07C(void *);
void func_0005D13C(void *);
s32 func_0007A0A0(void *, void *, void *);
void func_0007AA04(void *, s32);
s32 func_002ECA48(void);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003C8170(s32, s32);
s32 func_0044C3F4(void *, s32, void *);
s32 func_0046DD08(void *);
void func_0046DD68(void *);
void func_004F18F0(void *);

struct S3A85C_local_0 { char unk0[1]; };
struct S3A85C_local_30 { char unk0[1]; };
struct S3A85C_local {
    S3A85C_local_0 unk0;
    PAD(1, 0x20);
    void *unk20;
    PAD(0x24, 0x30);
    S3A85C_local_30 unk30;
    PAD(0x31, 0x1C0);
};
void func_0003A85C(void *self) {
    S3A85C_local local;
    ((void (*)(s32, s32, s32))D_00612B78)(func_0007A0A0(&local.unk0, D_00693210, self), D_00635AA4, 1);
    local.unk20 = D_0063DB5C;
    func_0007AA04(&local.unk30, 2);
    func_0039BDE4(&local.unk0, 0);
    func_0005D07C(self);
}

struct S3A900_local_0 { char unk0[1]; };
struct S3A900_local_30 { char unk0[1]; };
struct S3A900_local {
    S3A900_local_0 unk0;
    PAD(1, 0x20);
    void *unk20;
    PAD(0x24, 0x30);
    S3A900_local_30 unk30;
    PAD(0x31, 0x1C0);
};
void func_0003A900(void *self) {
    S3A900_local local;
    ((void (*)(s32, s32, s32))D_00612B78)(func_0007A0A0(&local.unk0, D_00693210, self), D_00635AA4, 1);
    local.unk20 = D_0063DB5C;
    func_0007AA04(&local.unk30, 2);
    func_0039BDE4(&local.unk0, 0);
    func_0005D13C(self);
}

struct S3AC10_A8_data { PAD(0, 8); };
struct S3AC10_A8 : Virtuals<S3AC10_A8_data, 2> { virtual s32 v3(); };
struct S3AC10 { PAD(0, 0xA8); S3AC10_A8 *unkA8; };
s32 func_0003AC10(S3AC10 *self) {
    return self->unkA8->v3();
}

struct S3B38C { PAD(0, 0xB4); s32 unkB4; };
void func_0003B38C(S3B38C *self, u8 arg1) {
    if (func_002ECA48()) {
        if (arg1) {
            func_0003AC40(self);
        } else {
            if (self->unkB4) {
                func_0003B724((S3B724 *)self->unkB4);
            }
        }
    } else {
        func_0003AC40(self);
    }
}

void func_0003B504(void) {
    s32 value = D_0069369C;
    func_003C8170(value, func_0039BF5C()->unk0);
}

s32 func_0003B5F8(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006936A8, 2, (void *)func_0003B63C)) {
        value = 1;
    }
    return value;
}

struct S3B724_local { s32 unk0; s32 unk4; };
struct S3B724 { PAD(0, 4); s32 unk4; };
bool func_0003B724(S3B724 *self) {
    S3B724_local local;
    s32 value = self->unk4;
    local.unk4 = 0;
    local.unk0 = value;
    return !func_0046DD08(&local.unk0);
}

struct S3B750_local { s32 unk0; s32 unk4; };
struct S3B750 { PAD(0, 4); s32 unk4; };
void func_0003B750(S3B750 *self) {
    S3B750_local local;
    s32 value = self->unk4;
    local.unk4 = 0;
    local.unk0 = value;
    func_0046DD68(&local.unk0);
}

struct S5162A4 { PAD(0, 0x20); void *unk20; };
void func_005162A4(S5162A4 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006389BC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5163E0 { PAD(0, 0x20); void *unk20; };
void func_005163E0(S5163E0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006777E4;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
