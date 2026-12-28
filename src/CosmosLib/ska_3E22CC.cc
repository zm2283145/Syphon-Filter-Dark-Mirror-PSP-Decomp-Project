/* Drafted by tools/draft.py. The file name CosmosLib/ska.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R3E8AFC { PAD(0, 8); s8 unk8; };

extern char D_00616DB0[];
extern s32 D_0068183C;
extern char D_00681840[];
void func_0039B384(void *, s32);
void func_003DA36C(void *, void *);
void func_003DA3B8(void *, void *, void *);
void func_003DCBFC(void *, void *);
void func_003DF570(void *, void *);
void func_003DF5BC(void *, void *, void *);
void func_003E082C(void *, void *);
void func_003E0D70(void *, void *);
void func_003E291C(void *);
void func_003E4458(void *, void *);
void func_003E44A4(void *, void *);
void func_003E58F0(void *);
f32 func_003E603C(void *);
void func_003E82C8(void *);
struct S3E88E4_arg1;
void func_003E88E4(void *self, S3E88E4_arg1 *arg1, f32 f0);
R3E8AFC *func_003E8AFC(void *, void *);
void func_003E8BBC(void *, void *, f32);
void func_003E8D98(void *, void *, f32);
void func_003E8E7C(void *, void *, f32);
void func_003EA970(void *, s32);
struct S3EA9D4;
void func_003EA9D4(S3EA9D4 *self);
void func_00401004(s32, void *);
void func_004F18F0(void *);
void func_004F195C(void *);
f32 func_004F4AF4(f32, f32);
void func_0051AF70(void *, void *);
void func_0058D920(void *, void *);
void func_0058E91C(void *, void *);
void func_0058E9EC(void *, void *, void *, s32);
void func_0058F9E0(void *, void *);
void func_00590D38(void *, void *, s32, f32);
void func_0059356C(void *, void *);

void func_003E2A7C(void *self, s32 arg1, u8 arg2) {
    func_003E0D70((char *)self + 0x10, (void *)(arg1 + 0x10));
    if (arg2) {
        func_003E291C(self);
    }
}

void func_003E31A8(s32 arg0, void *arg1) {
    func_0051AF70((void *)(arg0 + 0x130), arg1);
    func_00401004(arg0 + 560, arg1);
}

void func_003E4518(void *self, void *arg1) {
    func_003DA36C(self, arg1);
    func_003E4458((char *)self + 4, arg1);
}

void func_003E4554(void *self, void *arg1, void *arg2) {
    func_003DA3B8(self, arg1, arg2);
    func_003E44A4((char *)self + 4, arg1);
}

struct S3E48BC { PAD(0, 0x50); u8 unk50; };
void func_003E48BC(S3E48BC *self, void *arg1) {
    func_003DCBFC(self, arg1);
    func_0059356C(arg1, (char *)self + 0x40);
    func_0058D920((char *)self + 0x44, arg1);
    func_0039B384(arg1, self->unk50 & 0xFF);
}

struct S3E497C_arg1_8C_14 { f32 unk0; PAD(4, 0x58); };
struct S3E497C_arg1_8C { PAD(0, 0x14); S3E497C_arg1_8C_14 unk14[1]; };
struct S3E497C_arg1 { PAD(0, 0x8C); S3E497C_arg1_8C *unk8C; };
struct S3E497C { PAD(0, 0x40); s32 unk40; };
f32 func_003E497C(S3E497C *self, S3E497C_arg1 *arg1) {
    return arg1->unk8C->unk14[self->unk40].unk0;
}

void func_003E4B5C(void *self, void *arg1) {
    func_003DA36C(self, arg1);
    func_0058E91C((char *)self + 4, arg1);
}

void func_003E4B98(void *self, void *arg1, void *arg2) {
    func_003DA3B8(self, arg1, arg2);
    func_0058E9EC((char *)self + 4, arg1, arg2, 1);
}

void func_003E4E6C(void *self, void *arg1) {
    func_003DCBFC(self, arg1);
    func_0059356C(arg1, (char *)self + 0x40);
    func_0058F9E0((char *)self + 0x44, arg1);
}

void func_003E5524(void *self, void *arg1) {
    func_003DA36C(self, arg1);
    func_003DF570((char *)self + 4, arg1);
}

void func_003E5560(void *self, void *arg1, void *arg2) {
    func_003DA3B8(self, arg1, arg2);
    func_003DF5BC((char *)self + 4, arg1, arg2);
}

struct S3E6304 { PAD(0, 0x98); f32 unk98; };
f32 func_003E6304(S3E6304 *self) {
    return self->unk98;
}

void func_003E630C(s32 arg0, void *arg1) {
    func_003EA970(arg1, arg0);
    func_003E082C((void *)(arg0 + 0xA8), arg1);
    func_003EA9D4((S3EA9D4 *)arg1);
}

struct S3E6904 { PAD(0, 8); s8 unk8; };
void func_003E6904(S3E6904 *self) {
    self->unk8 = self->unk8 & -3;
    func_003E82C8(self);
}

struct S3E69A0 { PAD(0, 0x1C); s32 unk1C; s32 unk20; };
void *func_003E69A0(S3E69A0 *self) {
    void *result;
    if (!equal(self->unk1C, 0)) {
        result = (void *)self->unk20;
    } else {
        if (!D_0068183C) {
            D_0068183C = 1;
            func_003E58F0(D_00681840);
            func_004F195C(D_00616DB0);
        }
        result = (void *)D_00681840;
    }
    return result;
}

struct S3E88E4_arg1 { s32 unk0; };
void func_003E88E4(void *self, S3E88E4_arg1 *arg1, f32 f0) {
    if (arg1->unk0 != -1) {
        R3E8AFC *value = func_003E8AFC(self, arg1);
        if (!value) {
            func_003E8BBC(self, arg1, f0);
        } else {
            func_003E8D98(self, value, f0);
        }
    }
}

void func_003E8964(void *self, s32 arg1, void *arg2, f32 f0) {
    func_003E8E7C(self, arg2, f0);
    if (func_003E8AFC(self, arg2)) {
        func_003E88E4(self, (S3E88E4_arg1 *)arg1, f0);
    }
}

struct S3E89D0_18 : Virtuals<void, 2> { virtual void v3(void *, s32); };
struct S3E89D0 { PAD(0, 0x18); S3E89D0_18 *unk18; };
struct S3E89D0_arg1 { s32 unk0; };
void func_003E89D0(S3E89D0 *self, S3E89D0_arg1 *arg1, f32 f0) {
    if (arg1->unk0 != -1) {
        R3E8AFC *value = func_003E8AFC(self, arg1);
        if (value && !notEqual(value->unk8 & 2, 0)) {
            func_003E8E7C(self, arg1, f0);
            func_00590D38(self, arg1, 2, f0);
            self->unk18->v3(arg1, 0);
        }
    }
}

struct S3E9158_arg1_0 { PAD(0, 0xC); f32 unkC; };
struct S3E9158_arg1 { S3E9158_arg1_0 *unk0; };
void func_003E9158(s32 arg0, S3E9158_arg1 *arg1, f32 f0) {
    if (arg1->unk0) {
        arg1->unk0->unkC = arg1->unk0->unkC + f0;
    }
}

struct S3EA9D4 { PAD(0, 0x20); s32 unk20; };
void func_003EA9D4(S3EA9D4 *self) {
    if (self->unk20) {
        self->unk20 = self->unk20 - 1;
    }
}

struct S3EC1C4 { PAD(0, 0x28); f32 unk28; };
struct S3EC1C4_arg1 { f32 unk0; f32 unk4; };
bool func_003EC1C4(S3EC1C4 *self, S3EC1C4_arg1 *arg1) {
    if (self->unk28 == 1.0f) {
        f32 value2 = func_003E603C(self);
        return value2 <= (arg1->unk0 + arg1->unk4) * 0.5f;
    }
    return 0;
}

struct S58623C_0_data { s32 unk0; };
struct S58623C_0 : Virtuals<S58623C_0_data, 1> { virtual void v2(); };
struct S58623C { S58623C_0 *unk0; };
void func_0058623C(S58623C *self, s32 arg1) {
    if (self) {
        S58623C_0 *value = self->unk0;
        if (value) {
            s32 value2 = value->unk0 - 1;
            value->unk0 = value2;
            if (value2 <= 0) {
                value->v2();
            }
        }
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S586AD0_arg1 { f32 unk0; };
struct S586AD0 { PAD(0, 0x54); u8 unk54; };
void func_00586AD0(S586AD0 *self, S586AD0_arg1 *arg1) {
    f32 value3 = arg1->unk0;
    f32 value;
    if (!self->unk54) {
        f32 value2;
        if (value3 <= 1.0f) {
            value2 = value3;
        } else {
            value2 = 1.0f;
        }
        f32 value4;
        if (!(value2 < 0.0f)) {
            value4 = value2;
        } else {
            value4 = 0.0f;
        }
        value = value4;
    } else {
        f32 value6 = func_004F4AF4(value3, 1.0f);
        f32 value5;
        if (!(value6 < 0.0f)) {
            value5 = value6;
        } else {
            value5 = value6 + 1.0f;
        }
        value = value5;
    }
    arg1->unk0 = value;
}

struct S586C04_arg1 { f32 unk0; };
void func_00586C04(s32 arg0, S586C04_arg1 *arg1, f32 f0) {
    if (arg1->unk0 < -f0) {
        arg1->unk0 = -f0;
    } else {
        if (!(arg1->unk0 <= f0)) {
            arg1->unk0 = f0;
        }
    }
}

}
