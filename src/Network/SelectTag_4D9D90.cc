/* Drafted by tools/draft.py. The file name Network/SelectTag.cpp is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R4BE8CC : Virtuals<void, 1> { virtual void v2(s32, void *); };

extern char D_005F92BC[];
extern char D_005F92CC[];
extern char D_005F92F0[];
extern char D_005F92FC[];
extern char D_005F930C[];
extern char D_005F93C8[];
extern char D_005F93D4[];
extern char D_005F93E4[];
extern char D_005F93EC[];
extern char D_005F93F8[];
extern char D_005F9404[];
extern char D_005F9410[];
extern char D_005F9424[];
extern char D_005F9438[];
extern char D_005F944C[];
extern char D_005F9454[];
extern char D_006320B8[];
extern s32 D_006321C8;
extern char D_006737E0[];
extern char D_00675908[];
extern char D_006759C0[];
void *func_004B56F0(void *);
s32 func_004B5704(s32);
void *func_004B5718(void *, void *);
s32 func_004B57BC(s32);
void func_004B7F60(s32, s32);
void func_004BE144(s32, s32);
s32 func_004BE83C(void);
R4BE8CC *func_004BE8CC(void);
void func_004C1F64(void *, void *, s32);
void func_004C237C(void *, void *, void *);
void func_004C29FC(void *);
void func_004C377C(void *, void *, void *);
void func_004C380C(void *, void *, void *);
void func_004C38A4(void *, void *, void *);
void func_004C3940(void *, void *, void *);
void func_004C39EC(void *, void *, void *);
void func_004C3C00(void *, void *, void *);
s32 func_004D9E10(void *, void *, s32);
s32 func_004D9ECC(void *);
void func_004DAE04(void *);
void func_004DAE0C(void *);
void func_004DAE68(void *);
void func_004DAEB4(void *);
void func_004DAEF4(void *);
void func_004DAFF8(void *);
void func_004DB090(void *);
void func_004DB4B4(void *);
void func_004DB628(void *, void *, void *);
s32 func_004FF384(void *);

s32 func_004D9D90(void *self, void *arg1, s32 arg2) {
    if (func_004D9ECC(D_006320B8)) {
        if (func_004D9E10(self, arg1, arg2)) {
            return 1;
        }
        return 0;
    }
    return 0;
}

struct S4DABA4_CC { s32 unk0[1]; };
struct S4DABA4 { PAD(0, 0xC4); s32 unkC4; s32 unkC8; S4DABA4_CC *unkCC; };
s32 func_004DABA4(S4DABA4 *self) {
    if (self->unkC4 <= 0) {
        return D_006321C8;
    }
    s32 value = func_004B5704(self->unkCC->unk0[self->unkC8]);
    return func_004B57BC(value);
}

struct S4DABF4 { PAD(0, 0xC4); s32 unkC4; s32 unkC8; };
void func_004DABF4(S4DABF4 *self, s32 arg1) {
    self->unkC8 = (self->unkC8 + self->unkC4 + arg1) % self->unkC4;
    if (arg1 > 0) {
        R4BE8CC *value = func_004BE8CC();
        value->v2(7, D_005F92BC);
    } else {
        if (arg1 < 0) {
            R4BE8CC *value2 = func_004BE8CC();
            value2->v2(7, D_005F92CC);
        }
    }
}

struct S4DAC94 { void *unk0; PAD(4, 0xB0); void *unkB0; PAD(0xB4, 0xB8); s32 unkB8; s32 unkBC; };
S4DAC94 *func_004DAC94(S4DAC94 *self, void *arg1, void *arg2) {
    func_004C237C(self, arg1, arg2);
    self->unkB0 = D_00675908;
    func_004DAEB4(self);
    func_004C377C(self->unk0, D_005F92F0, (char *)self + 180);
    func_004C380C(self->unk0, D_005F92FC, (char *)self + 0xB8);
    S4DAC94 *object = self;
    if (object->unkB8) {
        func_004DB090(object);
    }
    func_004C3C00(object->unk0, D_005F930C, (char *)object + 0xBC);
    if (object->unkBC) {
        func_004BE144(func_004BE83C(), object->unkBC);
    }
    func_004DAE68(object);
    func_004DAE0C(object);
    func_004DAEF4(object);
    func_004DAFF8(object);
    return object;
}

struct S4DAD60 { PAD(0, 0xB0); void *unkB0; };
void func_004DAD60(S4DAD60 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_00675908;
        func_004DAE04(self);
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S4DADC4 { PAD(0, 0xB4); s32 unkB4; };
s32 func_004DADC4(S4DADC4 *self, s32 arg1) {
    if (self->unkB4 > 0) {
        func_004B7F60(arg1, self->unkB4);
    }
    return 1;
}

struct S4DB0D0 { void *unk0; PAD(4, 0xB0); void *unkB0; };
S4DB0D0 *func_004DB0D0(S4DB0D0 *self, void *arg1, void *arg2, void *arg3) {
    func_004C237C(self, arg1, arg3);
    self->unkB0 = D_006759C0;
    func_004DB4B4(self);
    func_004C377C(self->unk0, D_005F93C8, (char *)self + 180);
    func_004C38A4(self->unk0, D_005F93D4, (char *)self + 0x13C);
    func_004C3940(self->unk0, D_005F93E4, (char *)self + 0xB8);
    func_004C39EC(self->unk0, D_005F93EC, (char *)self + 0x30);
    func_004C39EC(self->unk0, D_005F93F8, (char *)self + 0x2C);
    func_004C39EC(self->unk0, D_005F9404, (char *)self + 0x144);
    func_004C39EC(self->unk0, D_005F9410, (char *)self + 0x148);
    func_004C39EC(self->unk0, D_005F9424, (char *)self + 0x14C);
    func_004C39EC(self->unk0, D_005F9438, (char *)self + 0x150);
    func_004C3C00(self->unk0, D_005F944C, (char *)self + 160);
    void *value = func_004B5718(self->unk0, D_005F9454);
    if (value) {
        func_004C1F64((char *)self + 0xBC, value, func_004FF384(value) + 1);
    }
    func_004DB628(self, func_004B56F0(self->unk0), arg2);
    return self;
}

struct S5AAE48 { PAD(0, 0xB0); void *unkB0; };
void func_005AAE48(S5AAE48 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

}
