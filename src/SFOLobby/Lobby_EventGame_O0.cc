/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005EF31C;
extern u8 D_005EF328;
extern u8 D_005EF334;
extern u8 D_005EF340;
extern u8 D_005EF354;
extern u8 D_005EF364;
extern u8 D_0066FC5C;
extern u8 D_0067001C;
extern u8 D_00670094;
extern u8 D_006700D4;
extern u8 D_00670164;
extern u8 D_0067020C;
extern u8 D_00670244;
extern u8 D_00670264;
extern u8 D_0067028C;
void func_00485CF8(s32);

s32 func_004915A4(s32 a0, s32 a1) { return a1; }

s32 func_004921C0(s32 a0) { return (a0 + 92); }

struct S494200 { u8 pad0[0x8]; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; };
s32 func_00494200(S494200 *a0) {
    func_00485CF8((s32)a0);
    a0->unk8 = (s32)&D_0066FC5C;
    a0->unkC = (s32)&D_0067001C;
    a0->unk10 = (s32)&D_00670094;
    a0->unk14 = (s32)&D_006700D4;
    a0->unk18 = (s32)&D_00670164;
    a0->unk1C = (s32)&D_0067020C;
    a0->unk20 = (s32)&D_00670244;
    a0->unk24 = (s32)&D_00670264;
    a0->unk28 = (s32)&D_0067028C;
    return (s32)a0;
}

s32 func_005A58E4(s32 a0) { return (a0 + 4); }

s32 func_005A58FC(s32 a0) { return (a0 + 16); }

s32 func_005A6028(s32 a0, s32 *a1, s32 *a2) { return (*a1 < *a2); }

struct S5A608C_1 { s32 unk0; s32 unk4; };
struct S5A608C { s32 unk0; s32 unk4; };
s32 func_005A608C(S5A608C_1 *a0, S5A608C *a1) {
    a0->unk0 = a1->unk0;
    a0->unk4 = a1->unk4;
    return (s32)a0;
}

struct S5A60C4_1 { s32 unk0; s32 unk4; };
struct S5A60C4 { s32 unk0; s32 unk4; };
s32 func_005A60C4(S5A60C4_1 *a0, S5A60C4 *a1) {
    a0->unk0 = a1->unk0;
    a0->unk4 = a1->unk4;
    return (s32)a0;
}

struct S5A60FC_1 { s32 unk0; s32 unk4; };
s32 func_005A60FC(S5A60FC_1 *a0, s32 *a1, s32 *a2) {
    a0->unk0 = *a1;
    a0->unk4 = *a2;
    return (s32)a0;
}

s32 func_005A617C(s32 a0, s32 a1) { return a1; }

s32 func_005A6194(s32 a0) { return (s32)&D_005EF31C; }

s32 func_005A627C(s32 a0) { return (s32)&D_005EF328; }

s32 func_005A63F8(s32 a0) { return (s32)&D_005EF334; }

s32 func_005A6528(s32 a0) { return (s32)&D_005EF340; }

s32 func_005A6658(s32 a0) { return (s32)&D_005EF354; }

s32 func_005A6750(s32 a0) { return (s32)&D_005EF364; }

}
