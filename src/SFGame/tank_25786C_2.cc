/* Drafted by tools/draft.py. The file name SFGame/tank.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005D8958[];
extern char D_005D8990[];
extern char D_00653550[];
extern char D_00653588[];
extern char D_0065D10C[];
void func_00257B04(void *, void *);

void *func_0025786C(void *arg0) {
    void *result = 0;
    void *value = allocate(0x54, D_005D8958, 0x124);
    if (value) {
        func_00257B04(value, arg0);
        result = value;
    }
    return result;
}

struct S54E2FC_arg0 {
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
struct S54E2FC_new0 {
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
S54E2FC_new0 *func_0054E2FC(S54E2FC_arg0 *arg0) {
    S54E2FC_new0 *result = 0;
    S54E2FC_new0 *value = (S54E2FC_new0 *)allocate(0x2C, D_005D8990, 0x7A);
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
        value->unk20 = D_00653550;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        result = value;
    }
    return result;
}

struct S54E3E0_arg0 {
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
};
struct S54E3E0_new0 {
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
};
S54E3E0_new0 *func_0054E3E0(S54E3E0_arg0 *arg0) {
    S54E3E0_new0 *result = 0;
    S54E3E0_new0 *value = (S54E3E0_new0 *)allocate(0x30, D_005D8990, 0xA5);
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
        value->unk20 = D_00653588;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2C = arg0->unk2C;
        result = value;
    }
    return result;
}

}
