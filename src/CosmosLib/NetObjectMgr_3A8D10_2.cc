/* Drafted by tools/draft.py. The file name CosmosLib/NetObjectMgr.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005E3CA8[];
extern char D_0065D10C[];
extern char D_0067DCD0[];

struct S57B750_arg0 {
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
struct S57B750_new0 {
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
S57B750_new0 *func_0057B750(S57B750_arg0 *arg0) {
    S57B750_new0 *result = 0;
    S57B750_new0 *value = (S57B750_new0 *)allocate(40, D_005E3CA8, 0xE);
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
        value->unk20 = D_0067DCD0;
        value->unk24 = arg0->unk24;
        result = value;
    }
    return result;
}

}
