/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005EF4D0;
extern u8 D_005EF52C;
extern u8 D_0067167C;
extern u8 D_00671A3C;
extern u8 D_00671AB4;
extern u8 D_00671AF4;
extern u8 D_00671B84;
extern u8 D_00671C2C;
extern u8 D_00671C64;
extern u8 D_00671C84;
extern u8 D_00671CAC;
extern u8 D_00671CD4;
extern u8 D_00672094;
extern u8 D_0067210C;
extern u8 D_0067214C;
extern u8 D_006721DC;
extern u8 D_00672284;
extern u8 D_006722BC;
extern u8 D_006722DC;
extern u8 D_00672304;
void func_00485CF8(s32);
void func_0049538C(s32, s32, s32);

struct S4953C0 { u8 pad0[0x8]; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; };
s32 func_004953C0(S4953C0 *a0, s32 a1) {
    func_00485CF8((s32)a0);
    a0->unk8 = (s32)&D_0067167C;
    a0->unkC = (s32)&D_00671A3C;
    a0->unk10 = (s32)&D_00671AB4;
    a0->unk14 = (s32)&D_00671AF4;
    a0->unk18 = (s32)&D_00671B84;
    a0->unk1C = (s32)&D_00671C2C;
    a0->unk20 = (s32)&D_00671C64;
    a0->unk24 = (s32)&D_00671C84;
    a0->unk28 = (s32)&D_00671CAC;
    func_0049538C(((s32)a0 + 88), a1, 100);
    return (s32)a0;
}

struct S495694 { u8 pad0[0x8]; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; };
s32 func_00495694(S495694 *a0) {
    func_00485CF8((s32)a0);
    a0->unk8 = (s32)&D_00671CD4;
    a0->unkC = (s32)&D_00672094;
    a0->unk10 = (s32)&D_0067210C;
    a0->unk14 = (s32)&D_0067214C;
    a0->unk18 = (s32)&D_006721DC;
    a0->unk1C = (s32)&D_00672284;
    a0->unk20 = (s32)&D_006722BC;
    a0->unk24 = (s32)&D_006722DC;
    a0->unk28 = (s32)&D_00672304;
    return (s32)a0;
}

s32 func_0049574C(s32 a0) { return (a0 + 88); }

s32 func_005A7304(s32 a0) { return (s32)&D_005EF4D0; }

s32 func_005A7428(s32 a0) { return (s32)&D_005EF52C; }

}
