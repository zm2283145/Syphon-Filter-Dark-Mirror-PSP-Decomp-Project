/* Drafted by tools/draft.py. The file name SFGame/GamePlayManagerMultiPlayer.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

struct P635C58 { PAD(0, 0x28); s32 unk28; };

extern char D_005B3BA8[];
extern char D_005B3C38[];
extern P635C58 *D_00635C58;
extern char D_0063CFC0[];
extern char D_0065D10C[];
void func_000E94E8(void *);

struct S71D04 { PAD(0, 0xBC); void *unkBC; };
void func_00071D04(S71D04 *self) {
    if (!self->unkBC && !D_00635C58->unk28) {
        void *value = 0;
        void *value2 = allocate(0x10, D_005B3C38, 0xA7);
        if (value2) {
            func_000E94E8(value2);
            value = value2;
        }
        self->unkBC = value;
    }
}

struct S51F2E0_arg0 {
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
struct S51F2E0_new0 {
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
S51F2E0_new0 *func_0051F2E0(S51F2E0_arg0 *arg0) {
    S51F2E0_new0 *result = 0;
    S51F2E0_new0 *value = (S51F2E0_new0 *)allocate(40, D_005B3BA8, 0x2C);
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
        value->unk20 = D_0063CFC0;
        value->unk24 = arg0->unk24;
        result = value;
    }
    return result;
}

}
