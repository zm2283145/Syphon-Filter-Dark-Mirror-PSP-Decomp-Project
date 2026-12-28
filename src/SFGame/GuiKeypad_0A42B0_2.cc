/* Drafted by tools/draft.py. The file name SFGame/GuiKeypad.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005B8088[];
extern char D_005B80CC[];
extern char D_0063F990[];
extern char D_0063FA88[];
extern char D_0065D10C[];
void func_0030E9B0(void *);

struct S524960_arg0 {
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
struct S524960_new0 {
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
S524960_new0 *func_00524960(S524960_arg0 *arg0) {
    S524960_new0 *result = 0;
    S524960_new0 *value = (S524960_new0 *)allocate(0x30, D_005B8088, 130);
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
        value->unk20 = D_0063FA88;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2C = arg0->unk2C;
        result = value;
    }
    return result;
}

struct S524A40_new0 { void *unk0; PAD(4, 0xE4); s32 unkE4; };
S524A40_new0 *func_00524A40(void) {
    S524A40_new0 *result = 0;
    S524A40_new0 *value = (S524A40_new0 *)allocate(240, D_005B80CC, 0x33);
    if (value) {
        func_0030E9B0(value);
        value->unk0 = D_0063F990;
        value->unkE4 = 0;
        result = value;
    }
    return result;
}

}
