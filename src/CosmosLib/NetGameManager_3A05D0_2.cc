/* Drafted by tools/draft.py. The file name CosmosLib/NetGameManager.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005E3810[];
extern char D_0065D10C[];
extern char D_0065D504[];

struct S579784_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct S579784_new0 {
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
S579784_new0 *func_00579784(S579784_arg0 *arg0) {
    S579784_new0 *result = 0;
    S579784_new0 *value = (S579784_new0 *)allocate(0x24, D_005E3810, 0x69);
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
        value->unk20 = D_0065D504;
        result = value;
    }
    return result;
}

}
