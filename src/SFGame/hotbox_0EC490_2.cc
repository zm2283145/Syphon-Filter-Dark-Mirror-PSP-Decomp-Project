/* Drafted by tools/draft.py. The file name SFGame/hotbox.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005BFB90[];
extern char D_005BFC18[];
extern char D_005BFC54[];
extern char D_006454DC[];
extern char D_006599EC[];
extern char D_0065D10C[];
extern char D_00679840[];
extern char D_00679868[];

struct S52B820_arg0 {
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
    s32 unk30;
};
struct S52B820_new0 {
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
    s32 unk30;
};
S52B820_new0 *func_0052B820(S52B820_arg0 *arg0) {
    S52B820_new0 *result = 0;
    S52B820_new0 *value = (S52B820_new0 *)allocate(0x34, D_005BFB90, 0x5B);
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
        value->unk20 = D_006454DC;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2C = arg0->unk2C;
        value->unk30 = arg0->unk30;
        result = value;
    }
    return result;
}

struct S52C7D4_arg0 {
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
struct S52C7D4_new0 {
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
S52C7D4_new0 *func_0052C7D4(S52C7D4_arg0 *arg0) {
    S52C7D4_new0 *result = 0;
    S52C7D4_new0 *value = (S52C7D4_new0 *)allocate(0x2C, D_005BFC18, 0x36B);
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
        value->unk20 = D_00679868;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        result = value;
    }
    return result;
}

struct S52CCE8_arg0 {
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
    u8 unk2C;
};
struct S52CCE8_new0 {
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
    s8 unk2C;
};
S52CCE8_new0 *func_0052CCE8(S52CCE8_arg0 *arg0) {
    S52CCE8_new0 *result = 0;
    S52CCE8_new0 *value = (S52CCE8_new0 *)allocate(0x30, D_005BFC54, 0x1DC);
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
        value->unk20 = D_006599EC;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk20 = D_00679840;
        value->unk2C = arg0->unk2C;
        result = value;
    }
    return result;
}

}
