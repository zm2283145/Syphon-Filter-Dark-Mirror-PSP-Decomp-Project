/* Drafted by tools/draft.py. The file name SFGame/game.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005B0C24[];
extern char D_005B0E44[];
extern char D_0065D10C[];
extern char D_00677B7C[];
extern char D_00677CA4[];
extern char D_00677CDC[];

struct S519F78_arg0 {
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
struct S519F78_new0 {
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
S519F78_new0 *func_00519F78(S519F78_arg0 *arg0) {
    S519F78_new0 *result = 0;
    S519F78_new0 *value = (S519F78_new0 *)allocate(40, D_005B0C24, 0x1378);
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
        value->unk20 = D_00677CA4;
        value->unk24 = arg0->unk24;
        result = value;
    }
    return result;
}

struct S51A5FC_arg0 {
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
    s16 unk28;
    u8 unk2A;
    PAD(0x2B, 0x2C);
    s32 unk2C;
    s32 unk30;
};
struct S51A5FC_new0 {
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
    s16 unk28;
    s8 unk2A;
    PAD(0x2B, 0x2C);
    s32 unk2C;
    s32 unk30;
};
S51A5FC_new0 *func_0051A5FC(S51A5FC_arg0 *arg0) {
    S51A5FC_new0 *result = 0;
    S51A5FC_new0 *value = (S51A5FC_new0 *)allocate(0x34, D_005B0C24, 0x148A);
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
        value->unk20 = D_00677CDC;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2A = arg0->unk2A;
        value->unk2C = arg0->unk2C;
        value->unk30 = arg0->unk30;
        result = value;
    }
    return result;
}

struct S51A6EC_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct S51A6EC_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
};
S51A6EC_new0 *func_0051A6EC(S51A6EC_arg0 *arg0) {
    S51A6EC_new0 *result = 0;
    S51A6EC_new0 *value = (S51A6EC_new0 *)allocate(0x24, D_005B0E44, 0x2B);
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
        value->unk20 = D_00677B7C;
        result = value;
    }
    return result;
}

}
