/* Drafted by tools/draft.py. The file name SFGame/GamePlayManagerPvP.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005B3F18[];
extern char D_005B3F5C[];
extern char D_0063D3CC[];
extern char D_0063D404[];
extern char D_0063D754[];
extern char D_0063D764[];
extern char D_0065D10C[];
extern char D_00678390[];
extern char D_006783C8[];
extern char D_00678400[];
void func_0001DD8C(void *);
void func_00070444(s32);
void func_00071848(void *);
void func_00074A08(void *);

struct S73D1C_C0 { PAD(0, 0xC); f32 unkC; };
struct S73D1C {
    void *unk0;
    PAD(4, 0x28);
    f32 unk28;
    void *unk2C;
    void *unk30;
    void *unk34;
    PAD(0x38, 0xC0);
    S73D1C_C0 *unkC0;
};
S73D1C *func_00073D1C(S73D1C *self) {
    func_00071848(self);
    self->unk30 = D_0063D404;
    self->unk0 = D_0063D754;
    self->unk34 = D_0063D764;
    func_00070444(3);
    self->unkC0 = 0;
    func_00074A08(self);
    self->unk28 = self->unkC0->unkC;
    void *value = 0;
    void *value2 = allocate(580, D_005B3F5C, 0x2D6);
    if (value2) {
        func_0001DD8C(value2);
        value = value2;
    }
    self->unk2C = value;
    return self;
}

struct S51F58C_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x24);
    s32 unk24;
};
struct S51F58C_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
    s32 unk24;
};
S51F58C_new0 *func_0051F58C(S51F58C_arg0 *arg0) {
    S51F58C_new0 *result = 0;
    S51F58C_new0 *value = (S51F58C_new0 *)allocate(40, D_005B3F18, 0x37);
    if (value) {
        value->unk20 = D_0065D10C;
        value->unk0 = arg0->unk0;
        value->unk4 = arg0->unk4;
        value->unk8 = arg0->unk8;
        value->unkC = arg0->unkC;
        value->unk10 = arg0->unk10;
        value->unk14 = arg0->unk14;
        value->unk18 = arg0->unk18;
        value->unk1C = arg0->unk1C;
        value->unk20 = D_0063D3CC;
        value->unk24 = arg0->unk24;
        result = value;
    }
    return result;
}

struct S51F6AC_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x24);
    s32 unk24;
};
struct S51F6AC_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
    s32 unk24;
};
S51F6AC_new0 *func_0051F6AC(S51F6AC_arg0 *arg0) {
    S51F6AC_new0 *result = 0;
    S51F6AC_new0 *value = (S51F6AC_new0 *)allocate(40, D_005B3F5C, 0x240);
    if (value) {
        value->unk20 = D_0065D10C;
        value->unk0 = arg0->unk0;
        value->unk4 = arg0->unk4;
        value->unk8 = arg0->unk8;
        value->unkC = arg0->unkC;
        value->unk10 = arg0->unk10;
        value->unk14 = arg0->unk14;
        value->unk18 = arg0->unk18;
        value->unk1C = arg0->unk1C;
        value->unk20 = D_00678390;
        value->unk24 = arg0->unk24;
        result = value;
    }
    return result;
}

struct S51F800_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x24);
    s32 unk24;
};
struct S51F800_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
    s32 unk24;
};
S51F800_new0 *func_0051F800(S51F800_arg0 *arg0) {
    S51F800_new0 *result = 0;
    S51F800_new0 *value = (S51F800_new0 *)allocate(40, D_005B3F5C, 0x27E);
    if (value) {
        value->unk20 = D_0065D10C;
        value->unk0 = arg0->unk0;
        value->unk4 = arg0->unk4;
        value->unk8 = arg0->unk8;
        value->unkC = arg0->unkC;
        value->unk10 = arg0->unk10;
        value->unk14 = arg0->unk14;
        value->unk18 = arg0->unk18;
        value->unk1C = arg0->unk1C;
        value->unk20 = D_006783C8;
        value->unk24 = arg0->unk24;
        result = value;
    }
    return result;
}

struct S51FA6C_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x24);
    s32 unk24;
    s32 unk28;
};
struct S51FA6C_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
    s32 unk24;
    s32 unk28;
};
S51FA6C_new0 *func_0051FA6C(S51FA6C_arg0 *arg0) {
    S51FA6C_new0 *result = 0;
    S51FA6C_new0 *value = (S51FA6C_new0 *)allocate(0x2C, D_005B3F5C, 0x29C);
    if (value) {
        value->unk20 = D_0065D10C;
        value->unk0 = arg0->unk0;
        value->unk4 = arg0->unk4;
        value->unk8 = arg0->unk8;
        value->unkC = arg0->unkC;
        value->unk10 = arg0->unk10;
        value->unk14 = arg0->unk14;
        value->unk18 = arg0->unk18;
        value->unk1C = arg0->unk1C;
        value->unk20 = D_00678400;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        result = value;
    }
    return result;
}

}
