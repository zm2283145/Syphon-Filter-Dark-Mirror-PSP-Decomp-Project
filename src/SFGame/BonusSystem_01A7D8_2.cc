/* Drafted by tools/draft.py. The file name SFGame/BonusSystem.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005ADACC[];
extern s32 D_005FBE0C;
extern s32 D_005FBE10;
extern s32 D_005FBE14;
extern s32 D_005FBE18;
extern s32 D_005FBE1C;
extern s32 D_005FBE20;
extern s32 D_005FBE24;
extern s32 D_005FBE28;
extern s32 D_005FBE2C;
extern s32 D_005FBE30;
extern s32 D_005FBE34;
extern s32 D_005FBF98;
extern s32 D_005FBF9C;
extern s32 D_005FBFA0;
extern s32 D_005FBFA4;
extern s32 D_005FBFA8;
extern s32 D_005FBFAC;
extern s32 D_005FBFB0;
extern s32 D_005FBFB4;
extern s32 D_005FBFB8;
extern s32 D_005FBFBC;
extern s32 D_005FBFC0;
extern s32 D_005FBFC4;
extern s32 D_005FBFC8;
extern s32 D_005FBFCC;
extern s32 D_005FBFD0;
extern s32 D_005FBFD4;
extern char D_00635BC4[];
extern char D_0065D10C[];
extern char D_00676EC4[];
void func_0001BF88(void *);
void func_0001C424(void *);
void func_001C8670(void *);

struct S1DD8C {
    void *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    PAD(0x44, 0x60);
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    PAD(0x8C, 0x1CC);
    s32 unk1CC;
    s32 unk1D0;
    s32 unk1D4;
    s32 unk1D8;
    s32 unk1DC;
    s32 unk1E0;
    s32 unk1E4;
    s32 unk1E8;
    s32 unk1EC;
    s32 unk1F0;
    s32 unk1F4;
    s32 unk1F8;
    s32 unk1FC;
    s32 unk200;
    s32 unk204;
    s32 unk208;
    s32 unk20C;
    s32 unk210[1];
    PAD(0x214, 0x230);
    s8 unk230;
    PAD(0x231, 0x234);
    s32 unk234;
    void *unk238;
    s32 unk23C;
    s8 unk240;
    s8 unk241;
    s8 unk242;
};
S1DD8C *func_0001DD8C(S1DD8C *self) {
    self->unk0 = D_00635BC4;
    self->unk234 = 0;
    self->unk40 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    self->unk10 = 0;
    self->unk14 = 0;
    self->unk18 = 0;
    self->unk1C = 0;
    self->unk20 = 0;
    self->unk24 = 0;
    self->unk28 = 0;
    self->unk2C = 0;
    self->unk30 = 0;
    self->unk34 = 0;
    self->unk38 = 0;
    self->unk3C = 0;
    func_0001C424(self);
    self->unk60 = D_005FBE0C;
    self->unk64 = D_005FBE10;
    self->unk68 = D_005FBE14;
    self->unk6C = D_005FBE18;
    self->unk70 = D_005FBE1C;
    self->unk74 = D_005FBE20;
    self->unk78 = D_005FBE24;
    self->unk7C = D_005FBE28;
    self->unk80 = D_005FBE2C;
    self->unk84 = D_005FBE30;
    self->unk88 = D_005FBE34;
    self->unk1CC = D_005FBF98;
    self->unk1D0 = D_005FBF9C;
    self->unk1D4 = D_005FBFA0;
    self->unk1D8 = D_005FBFA4;
    self->unk1DC = D_005FBFA8;
    self->unk1E0 = D_005FBFAC;
    self->unk1E4 = D_005FBFB0;
    self->unk1E8 = D_005FBFB4;
    self->unk1EC = D_005FBFB8;
    self->unk1F0 = D_005FBFBC;
    self->unk1F4 = D_005FBFC0;
    self->unk1F8 = D_005FBFC4;
    self->unk1FC = D_005FBFC8;
    self->unk200 = D_005FBFCC;
    self->unk204 = D_005FBFD0;
    s32 value = D_005FBFD4;
    self->unk20C = 0;
    self->unk208 = value;
    for (s32 i = 0; i < 8; i++) {
        self->unk210[i] = 0;
    }
    self->unk230 = 0;
    func_0001BF88(self);
    self->unk23C = 0;
    self->unk240 = 1;
    self->unk241 = 0;
    self->unk242 = 0;
    void *value2 = 0;
    void *value3 = allocate(0xCC, D_005ADACC, 0x446);
    if (value3) {
        func_001C8670(value3);
        value2 = value3;
    }
    self->unk238 = value2;
    return self;
}

struct S5124EC_arg0 {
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
struct S5124EC_new0 {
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
S5124EC_new0 *func_005124EC(S5124EC_arg0 *arg0) {
    S5124EC_new0 *result = 0;
    S5124EC_new0 *value = (S5124EC_new0 *)allocate(40, D_005ADACC, 0x3FB);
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
        value->unk20 = D_00676EC4;
        value->unk24 = arg0->unk24;
        result = value;
    }
    return result;
}

}
