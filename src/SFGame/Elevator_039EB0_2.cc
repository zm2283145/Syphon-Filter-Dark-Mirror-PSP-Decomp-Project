/* Drafted by tools/draft.py. The file name SFGame/Elevator.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005AF898[];
extern char D_006389BC[];
extern char D_0065D10C[];

struct S516840_arg0 {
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
};
struct S516840_new0 {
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
};
S516840_new0 *func_00516840(S516840_arg0 *arg0) {
    S516840_new0 *result = 0;
    S516840_new0 *value = (S516840_new0 *)allocate(0x2C, D_005AF898, 0x187);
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
        value->unk20 = D_006389BC;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        result = value;
    }
    return result;
}

}
