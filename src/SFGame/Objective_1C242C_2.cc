/* Drafted by tools/draft.py. The file name SFGame/Objective.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005C8770[];
extern char D_0064CCC0[];
extern char D_0065D10C[];

struct S53E5B0_arg0 {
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
    s32 unk34;
    s32 unk38;
};
struct S53E5B0_new0 {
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
    s32 unk34;
    s32 unk38;
};
S53E5B0_new0 *func_0053E5B0(S53E5B0_arg0 *arg0) {
    S53E5B0_new0 *result = 0;
    S53E5B0_new0 *value = (S53E5B0_new0 *)allocate(60, D_005C8770, 0xE9);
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
        value->unk20 = D_0064CCC0;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2C = arg0->unk2C;
        value->unk30 = arg0->unk30;
        value->unk34 = arg0->unk34;
        value->unk38 = arg0->unk38;
        result = value;
    }
    return result;
}

}
