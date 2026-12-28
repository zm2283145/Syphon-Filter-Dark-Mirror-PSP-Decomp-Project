/* Drafted by tools/draft.py. The file name SFGame/playerControls.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005D3A64[];
extern char D_005D3ACC[];
extern void *D_00634A00;
extern char D_0064E1A8[];
extern char D_0065D10C[];
void func_0021425C(void *, s32, void *);
void func_002147D8(void *, s32, void *);
void func_00214A9C(void *, s32, void *);
void func_0021737C(void *, void *);
void func_00247650(void *, void *);
void func_00376430(void *, void *);

struct S203FB8 { PAD(0, 0xB8); void *unkB8; };
void func_00203FB8(S203FB8 *self) {
    if (!self->unkB8) {
        void *value = 0;
        void *value2 = allocate(0xC0, D_005D3ACC, 0x11B0);
        if (value2) {
            func_002147D8(value2, 0xD, self);
            value = value2;
        }
        self->unkB8 = value;
    } else {
        func_00376430(D_00634A00, self->unkB8);
    }
}

struct S204068 { PAD(0, 0xBC); void *unkBC; };
void func_00204068(S204068 *self) {
    if (!self->unkBC) {
        void *value = 0;
        void *value2 = allocate(240, D_005D3ACC, 0x11C2);
        if (value2) {
            func_0021425C(value2, 0xB, self);
            value = value2;
        }
        self->unkBC = value;
    } else {
        func_00376430(D_00634A00, self->unkBC);
    }
}

struct S2043E4 { PAD(0, 0xD8); void *unkD8; };
struct S2043E4_0p { PAD(0, 0xB0); s8 unkB0; };
void func_002043E4(S2043E4 *self, u8 arg1) {
    S2043E4_0p *value;
    if (!self->unkD8) {
        void *value2 = 0;
        void *value3 = allocate(0xC0, D_005D3ACC, 0x11B8);
        if (value3) {
            func_00214A9C(value3, 0xC, self);
            value2 = value3;
        }
        self->unkD8 = value2;
        value = (S2043E4_0p *)value2;
    } else {
        func_00376430(D_00634A00, self->unkD8);
        value = (S2043E4_0p *)self->unkD8;
    }
    value->unkB0 = arg1;
}

struct S2044A8 { PAD(0, 0xDC); void *unkDC; };
void func_002044A8(S2044A8 *self) {
    if (!self->unkDC) {
        void *value = 0;
        void *value2 = allocate(0xB0, D_005D3ACC, 0x11DC);
        if (value2) {
            func_0021737C(value2, self);
            value = value2;
        }
        self->unkDC = value;
    } else {
        func_00376430(D_00634A00, self->unkDC);
    }
}

struct S205DB8_E8 { PAD(0, 0x28); void *unk28; };
struct S205DB8 { PAD(0, 0xD4); void *unkD4; PAD(0xD8, 0xE8); S205DB8_E8 *unkE8; };
void func_00205DB8(S205DB8 *self) {
    if (!self->unkD4) {
        void *value = 0;
        void *value2 = allocate(160, D_005D3ACC, 0xA15);
        if (value2) {
            func_00247650(value2, self->unkE8->unk28);
            value = value2;
        }
        self->unkD4 = value;
    }
}

struct S547ECC_arg0 {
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
struct S547ECC_new0 {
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
S547ECC_new0 *func_00547ECC(S547ECC_arg0 *arg0) {
    S547ECC_new0 *result = 0;
    S547ECC_new0 *value = (S547ECC_new0 *)allocate(0x2C, D_005D3A64, 0x40);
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
        value->unk20 = D_0064E1A8;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        result = value;
    }
    return result;
}

}
