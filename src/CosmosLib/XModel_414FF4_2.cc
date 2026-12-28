/* Drafted by tools/draft.py. The file name CosmosLib/XModel.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005E7C88[];
extern char D_005E7D10[];
extern char D_0065D10C[];
extern char D_0065F530[];
void func_002CDDDC(void *);

void *func_004159A4(s32 arg0) {
    void *result = 0;
    if (arg0 == 1) {
        void *value = 0;
        void *value2 = allocate(0x60, D_005E7C88, 0x11C);
        if (value2) {
            func_002CDDDC(value2);
            value = value2;
        }
        result = value;
    }
    return result;
}

struct S597C84_arg0 {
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
    u8 unk28;
    PAD(0x29, 0x2C);
    s32 unk2C;
};
struct S597C84_new0 {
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
    s8 unk28;
    PAD(0x29, 0x2C);
    s32 unk2C;
};
S597C84_new0 *func_00597C84(S597C84_arg0 *arg0) {
    S597C84_new0 *result = 0;
    S597C84_new0 *value = (S597C84_new0 *)allocate(0x30, D_005E7D10, 0x1C);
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
        value->unk20 = D_0065F530;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2C = arg0->unk2C;
        result = value;
    }
    return result;
}

}
