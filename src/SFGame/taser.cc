/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005D8E04;
extern u8 D_005D8E14;
extern u8 D_005D8E24;
extern u8 D_005D8E38;
extern f32 D_0060FBEC;
extern u8 D_0060FC08;
extern u8 D_0060FC0C;
extern u8 D_0060FC14;
extern u8 D_0060FC18;
extern s32 D_0060FC74;
extern s32 D_0060FC78;
extern s32 D_0060FC7C;
extern s32 D_0060FC80;
extern u8 D_00616A20;
extern u8 D_00653604;
void func_00162C40(s32);
s32 func_003C8464(s32, s32, s32);

struct S25E0EC { u8 pad0[0xC]; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s16 unk20; s16 unk22; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; u8 pad38[0x8]; s32 unk40; u8 pad44[0x8C]; s32 unkD0; s32 unkD4; };
s32 func_0025E0EC(S25E0EC *a0, s32 a1, s32 a2) {
    func_00162C40((s32)a0);
    a0->unk10 = (s32)&D_00653604;
    a0->unk20 = 0;
    a0->unk22 = 0;
    a0->unk1C = 0;
    a0->unk2C = 0;
    a0->unk28 = 0;
    a0->unk24 = 0;
    a0->unk34 = -2;
    a0->unk30 = 0;
    a0->unk14 = 0;
    a0->unkC = 0;
    a0->unk18 = 0;
    a0->unkD4 = 0;
    a0->unk40 = a2;
    a0->unkD0 = 0;
    return (s32)a0;
}

void func_00263DA4(void) {
    D_0060FBEC = 32.0f;
    s32 v0 = func_003C8464((s32)&D_005D8E04, (s32)&D_0060FC08, (s32)&D_00616A20);
    D_0060FC74 = v0;
    s32 v1 = func_003C8464((s32)&D_005D8E14, (s32)&D_0060FC0C, (s32)&D_00616A20);
    D_0060FC78 = v1;
    s32 v2 = func_003C8464((s32)&D_005D8E24, (s32)&D_0060FC14, (s32)&D_00616A20);
    D_0060FC7C = v2;
    s32 v3 = func_003C8464((s32)&D_005D8E38, (s32)&D_0060FC18, (s32)&D_00616A20);
    D_0060FC80 = v3;
}

}
