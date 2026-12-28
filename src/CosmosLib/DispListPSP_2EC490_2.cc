/* Drafted by tools/draft.py. The file name CosmosLib/DispListPSP.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

struct G6128F0 { void *unk0; void *unk4; };

extern char D_005DD498[];
extern char D_005DD514[];
extern G6128F0 D_006128F0;
extern char D_00659CEC[];
extern char D_0065D10C[];

void func_002EC5F4(void) {
    void *value = D_006128F0.unk0;
    if (value) {
        release(value, D_005DD498, 0x48);
        D_006128F0.unk0 = 0;
    }
    void *value2 = D_006128F0.unk4;
    if (value2) {
        release(value2, D_005DD498, 0x4D);
        D_006128F0.unk4 = 0;
    }
}

struct S562BE4_arg0 {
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
struct S562BE4_new0 {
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
S562BE4_new0 *func_00562BE4(S562BE4_arg0 *arg0) {
    S562BE4_new0 *result = 0;
    S562BE4_new0 *value = (S562BE4_new0 *)allocate(40, D_005DD514, 0x21);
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
        value->unk20 = D_00659CEC;
        value->unk24 = arg0->unk24;
        result = value;
    }
    return result;
}

}
