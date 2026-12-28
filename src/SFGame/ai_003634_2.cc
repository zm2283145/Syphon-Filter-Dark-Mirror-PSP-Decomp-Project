/* Drafted by tools/draft.py. The file name SFGame/ai.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005AC944[];
extern char D_0065D10C[];
extern char D_00676A88[];
extern char D_00676AB0[];
extern char D_00676B38[];

struct S50E154_arg0 {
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
    f32 unk2C;
    f32 unk30;
};
struct S50E154_new0 {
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
    f32 unk2C;
    f32 unk30;
};
S50E154_new0 *func_0050E154(S50E154_arg0 *arg0) {
    S50E154_new0 *result = 0;
    S50E154_new0 *value = (S50E154_new0 *)allocate(0x34, D_005AC944, 0x20C);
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
        value->unk20 = D_00676A88;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2C = arg0->unk2C;
        value->unk30 = arg0->unk30;
        result = value;
    }
    return result;
}

struct S50E298_arg0 {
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
    f32 unk2C;
    f32 unk30;
    s32 unk34;
};
struct S50E298_new0 {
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
    f32 unk2C;
    f32 unk30;
    s32 unk34;
};
S50E298_new0 *func_0050E298(S50E298_arg0 *arg0) {
    S50E298_new0 *result = 0;
    S50E298_new0 *value = (S50E298_new0 *)allocate(0x38, D_005AC944, 0x21B);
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
        value->unk20 = D_00676A88;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2C = arg0->unk2C;
        value->unk30 = arg0->unk30;
        value->unk20 = D_00676AB0;
        value->unk34 = arg0->unk34;
        result = value;
    }
    return result;
}

struct S50E6E0_arg0 {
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
    s32 unk2C;
};
struct S50E6E0_new0 {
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
    s32 unk2C;
};
S50E6E0_new0 *func_0050E6E0(S50E6E0_arg0 *arg0) {
    S50E6E0_new0 *result = 0;
    S50E6E0_new0 *value = (S50E6E0_new0 *)allocate(0x30, D_005AC944, 0x255);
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
        value->unk20 = D_00676B38;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2C = arg0->unk2C;
        result = value;
    }
    return result;
}

}
