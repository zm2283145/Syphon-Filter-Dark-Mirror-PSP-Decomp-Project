/* Drafted by tools/draft.py. The file name CosmosLib/CollisionModel.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct R2E8A44 { f32 unk0; };
struct P639C1C_8 { s32 unk0; };
struct P639C1C { PAD(0, 8); P639C1C_8 *unk8; };

extern P639C1C *D_00639C1C;
void func_002E6C4C(void *, void *, s32, void *, void *);
void func_002E6DC4(void *);
R2E8A44 *func_002E8A44(void *, s32);

void func_002E6B94(void *self, void *arg1, s32 arg2, void *arg3, void *arg4) {
    func_002E6C4C(self, arg1, arg2, arg3, arg4);
    func_002E6DC4(self);
}

struct S2E6F1C { PAD(0, 0x3C); f32 unk3C; };
f32 func_002E6F1C(S2E6F1C *self) {
    return self->unk3C;
}

struct S2E6FBC { PAD(0, 0x60); s32 unk60; void *unk64; };
f32 func_002E6FBC(S2E6FBC *self) {
    if (!(func_002E8A44(self->unk64, self->unk60)->unk0 <= 0.0f)) {
        return 1.0f;
    }
    return -1.0f;
}

struct S2E72B8 { PAD(0, 1); u8 unk1; };
s32 func_002E72B8(S2E72B8 *self) {
    return D_00639C1C->unk8->unk0 + self->unk1 * 312;
}

struct S2E72E8_4_4_4 { s32 unk0; };
struct S2E72E8_4_4 { s32 unk0; S2E72E8_4_4_4 unk4; };
struct S2E72E8_4 { s32 unk0; S2E72E8_4_4 unk4; };
struct S2E72E8 { s32 unk0; S2E72E8_4 unk4; };
struct S2E72E8_arg1_4_4_4 { s32 unk0; };
struct S2E72E8_arg1_4_4 { s32 unk0; S2E72E8_arg1_4_4_4 unk4; };
struct S2E72E8_arg1_4 { s32 unk0; S2E72E8_arg1_4_4 unk4; };
struct S2E72E8_arg1 { s32 unk0; S2E72E8_arg1_4 unk4; };
S2E72E8 *func_002E72E8(S2E72E8 *self, S2E72E8_arg1 *arg1) {
    S2E72E8_arg1_4 *value2 = &arg1->unk4;
    self->unk0 = arg1->unk0;
    S2E72E8_4 *value = &self->unk4;
    S2E72E8_arg1_4_4 *value4 = &value2->unk4;
    value->unk0 = value2->unk0;
    S2E72E8_4_4 *value3 = &value->unk4;
    S2E72E8_arg1_4_4_4 *value6 = &value4->unk4;
    value3->unk0 = value4->unk0;
    S2E72E8_4_4_4 *value5 = &value3->unk4;
    value5->unk0 = value6->unk0;
    return self;
}

struct S2E7328_4_4_4 { s32 unk0; };
struct S2E7328_4_4 { s32 unk0; S2E7328_4_4_4 unk4; };
struct S2E7328_4 { s32 unk0; S2E7328_4_4 unk4; };
struct S2E7328 { s32 unk0; S2E7328_4 unk4; };
struct S2E7328_arg1_4_4_4 { s32 unk0; };
struct S2E7328_arg1_4_4 { s32 unk0; S2E7328_arg1_4_4_4 unk4; };
struct S2E7328_arg1_4 { s32 unk0; S2E7328_arg1_4_4 unk4; };
struct S2E7328_arg1 { s32 unk0; S2E7328_arg1_4 unk4; };
S2E7328 *func_002E7328(S2E7328 *self, S2E7328_arg1 *arg1) {
    S2E7328_arg1_4 *value2 = &arg1->unk4;
    self->unk0 = arg1->unk0;
    S2E7328_4 *value = &self->unk4;
    S2E7328_arg1_4_4 *value4 = &value2->unk4;
    value->unk0 = value2->unk0;
    S2E7328_4_4 *value3 = &value->unk4;
    S2E7328_arg1_4_4_4 *value6 = &value4->unk4;
    value3->unk0 = value4->unk0;
    S2E7328_4_4_4 *value5 = &value3->unk4;
    value5->unk0 = value6->unk0;
    return self;
}

struct S2E7368 { PAD(0, 4); s32 unk4; };
s32 func_002E7368(S2E7368 *self) {
    s32 result = 0;
    if ((u32)(self->unk4 + 1) < 3u) {
        result = self->unk4 + 1;
    }
    return result;
}

struct S2E7388_arg1 { s32 unk0; };
struct S2E7388_arg2 { s32 unk0; };
struct S2E7388_arg3 { s32 unk0; };
struct S2E7388 { PAD(0, 4); s32 unk4; };
void func_002E7388(S2E7388 *self, S2E7388_arg1 *arg1, S2E7388_arg2 *arg2, S2E7388_arg3 *arg3) {
    if (!self->unk4) {
        arg1->unk0 = 0;
        arg2->unk0 = 1;
        arg3->unk0 = 2;
    } else {
        if (self->unk4 == 1) {
            arg1->unk0 = 1;
            arg2->unk0 = 2;
            arg3->unk0 = 0;
        } else {
            arg1->unk0 = 2;
            arg2->unk0 = 0;
            arg3->unk0 = 1;
        }
    }
}

struct S2E7518_4_4_4 { s32 unk0; };
struct S2E7518_4_4 { s32 unk0; S2E7518_4_4_4 unk4; };
struct S2E7518_4 { s32 unk0; S2E7518_4_4 unk4; };
struct S2E7518 { s32 unk0; S2E7518_4 unk4; };
struct S2E7518_arg1_4_4_4 { s32 unk0; };
struct S2E7518_arg1_4_4 { s32 unk0; S2E7518_arg1_4_4_4 unk4; };
struct S2E7518_arg1_4 { s32 unk0; S2E7518_arg1_4_4 unk4; };
struct S2E7518_arg1 { s32 unk0; S2E7518_arg1_4 unk4; };
S2E7518 *func_002E7518(S2E7518 *self, S2E7518_arg1 *arg1) {
    S2E7518_arg1_4 *value2 = &arg1->unk4;
    self->unk0 = arg1->unk0;
    S2E7518_4 *value = &self->unk4;
    S2E7518_arg1_4_4 *value4 = &value2->unk4;
    value->unk0 = value2->unk0;
    S2E7518_4_4 *value3 = &value->unk4;
    S2E7518_arg1_4_4_4 *value6 = &value4->unk4;
    value3->unk0 = value4->unk0;
    S2E7518_4_4_4 *value5 = &value3->unk4;
    value5->unk0 = value6->unk0;
    return self;
}

struct S2E7B6C_arg1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    PAD(0xC, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
};
struct S2E7B6C {
    PAD(0, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
    PAD(0x1C, 0x20);
    f32 unk20;
    f32 unk24;
    f32 unk28;
};
bool func_002E7B6C(S2E7B6C *self, S2E7B6C_arg1 *arg1) {
    return !(arg1->unk10 < self->unk10) && arg1->unk0 <= self->unk20 && !(arg1->unk14 < self->unk14) && arg1->unk4 <= self->unk24 && !(arg1->unk18 < self->unk18) && arg1->unk8 <= self->unk28;
}

struct S2E7C08_arg1 { s16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; };
struct S2E7C08 {
    PAD(0, 0x30);
    s16 unk30;
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
};
bool func_002E7C08(S2E7C08 *self, S2E7C08_arg1 *arg1) {
    return arg1->unk6 >= self->unk30 && self->unk36 >= arg1->unk0 && arg1->unk8 >= self->unk32 && self->unk38 >= arg1->unk2 && arg1->unkA >= self->unk34 && self->unk3A >= arg1->unk4;
}

}
