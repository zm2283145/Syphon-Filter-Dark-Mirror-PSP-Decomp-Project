/* Drafted by tools/draft.py. The file name SFGame/actor.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005AC51C[];
extern char D_00634CC8[];
extern char D_00634CF0[];
extern char D_0065D10C[];

struct S50DC6C_arg0 {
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
struct S50DC6C_new0 {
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
S50DC6C_new0 *func_0050DC6C(S50DC6C_arg0 *arg0) {
    S50DC6C_new0 *result = 0;
    S50DC6C_new0 *value = (S50DC6C_new0 *)allocate(40, D_005AC51C, 0x72);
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
        value->unk20 = D_00634CC8;
        value->unk24 = arg0->unk24;
        value->unk20 = D_00634CF0;
        result = value;
    }
    return result;
}

}
