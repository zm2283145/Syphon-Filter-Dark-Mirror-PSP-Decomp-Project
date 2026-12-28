/* Drafted by tools/draft.py. The file name SFGame/inventory.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005C4A1C[];
extern char D_0065D10C[];
extern char D_0067A210[];

struct S535DF8_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x24);
    s16 unk24;
    s8 unk26;
    s8 unk27;
};
struct S535DF8_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
    s16 unk24;
    s8 unk26;
    s8 unk27;
};
S535DF8_new0 *func_00535DF8(S535DF8_arg0 *arg0) {
    S535DF8_new0 *result = 0;
    S535DF8_new0 *value = (S535DF8_new0 *)allocate(40, D_005C4A1C, 0x42);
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
        value->unk20 = D_0067A210;
        value->unk24 = arg0->unk24;
        value->unk26 = arg0->unk26;
        value->unk27 = arg0->unk27;
        result = value;
    }
    return result;
}

}
