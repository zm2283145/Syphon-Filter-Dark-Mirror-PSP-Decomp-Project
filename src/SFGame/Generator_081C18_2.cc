/* Drafted by tools/draft.py. The file name SFGame/Generator.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005B4FD8[];
extern char D_0063DF88[];
extern char D_0063DFB0[];
extern char D_0063DFD8[];
extern char D_0063E000[];
extern char D_0065D10C[];

struct S520B00_arg0 {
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
struct S520B00_new0 {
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
S520B00_new0 *func_00520B00(S520B00_arg0 *arg0) {
    S520B00_new0 *result = 0;
    S520B00_new0 *value = (S520B00_new0 *)allocate(40, D_005B4FD8, 0xC7);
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
        value->unk20 = D_0063DF88;
        value->unk24 = arg0->unk24;
        result = value;
    }
    return result;
}

struct S520BD0_arg0 {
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
struct S520BD0_new0 {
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
S520BD0_new0 *func_00520BD0(S520BD0_arg0 *arg0) {
    S520BD0_new0 *result = 0;
    S520BD0_new0 *value = (S520BD0_new0 *)allocate(40, D_005B4FD8, 0xDF);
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
        value->unk20 = D_0063DF88;
        value->unk24 = arg0->unk24;
        value->unk20 = D_0063DFB0;
        result = value;
    }
    return result;
}

struct S520CAC_arg0 {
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
struct S520CAC_new0 {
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
S520CAC_new0 *func_00520CAC(S520CAC_arg0 *arg0) {
    S520CAC_new0 *result = 0;
    S520CAC_new0 *value = (S520CAC_new0 *)allocate(40, D_005B4FD8, 0xF1);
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
        value->unk20 = D_0063DF88;
        value->unk24 = arg0->unk24;
        value->unk20 = D_0063DFD8;
        result = value;
    }
    return result;
}

struct S520D88_arg0 {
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
struct S520D88_new0 {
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
S520D88_new0 *func_00520D88(S520D88_arg0 *arg0) {
    S520D88_new0 *result = 0;
    S520D88_new0 *value = (S520D88_new0 *)allocate(0x2C, D_005B4FD8, 0x106);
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
        value->unk20 = D_0063DF88;
        value->unk24 = arg0->unk24;
        value->unk20 = D_0063E000;
        value->unk28 = arg0->unk28;
        result = value;
    }
    return result;
}

}
