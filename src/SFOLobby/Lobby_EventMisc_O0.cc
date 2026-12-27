/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005EF5B4;
extern u8 D_00672358;
extern u8 D_00672718;
extern u8 D_00672790;
extern u8 D_006727D0;
extern u8 D_00672860;
extern u8 D_00672908;
extern u8 D_00672940;
extern u8 D_00672960;
extern u8 D_00672988;
void func_00485CF8(s32);

struct S495C70 { u8 pad0[0x8]; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; u8 pad2C[0x2C]; s32 unk58; };
s32 func_00495C70(S495C70 *a0, s32 a1) {
    func_00485CF8((s32)a0);
    a0->unk8 = (s32)&D_00672358;
    a0->unkC = (s32)&D_00672718;
    a0->unk10 = (s32)&D_00672790;
    a0->unk14 = (s32)&D_006727D0;
    a0->unk18 = (s32)&D_00672860;
    a0->unk1C = (s32)&D_00672908;
    a0->unk20 = (s32)&D_00672940;
    a0->unk24 = (s32)&D_00672960;
    a0->unk28 = (s32)&D_00672988;
    a0->unk58 = a1;
    return (s32)a0;
}

void func_00495DFC(s32 a0) { }

struct S495E70 { s32 unk0; u8 pad4[0x140]; s8 unk144; };
s32 func_00495E70(S495E70 *a0) {
    a0->unk0 = 0;
    a0->unk144 = 0;
    return (s32)a0;
}

s32 func_00496374(s32 *a0) { return *a0; }

s32 func_005A75C4(s32 a0) { return (s32)&D_005EF5B4; }

s32 func_005A75DC(s32 a0) { return 1; }

struct S5A76C0 { u8 pad0[0x10]; s32 unk10; };
s32 func_005A76C0(S5A76C0 *a0) { return a0->unk10; }

struct S5A76D8 { u8 pad0[0x14]; s32 unk14; };
s32 func_005A76D8(S5A76D8 *a0) { return a0->unk14; }

}
