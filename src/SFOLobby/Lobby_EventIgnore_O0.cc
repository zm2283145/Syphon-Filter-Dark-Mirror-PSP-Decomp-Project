/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005EF3C8;
extern u8 D_005EF420;
extern u8 D_005EF430;
extern u8 D_00670334;
extern u8 D_006706F4;
extern u8 D_0067076C;
extern u8 D_006707AC;
extern u8 D_0067083C;
extern u8 D_006708E4;
extern u8 D_0067091C;
extern u8 D_0067093C;
extern u8 D_00670964;
extern u8 D_0067098C;
extern u8 D_00670D4C;
extern u8 D_00670DC4;
extern u8 D_00670E04;
extern u8 D_00670E94;
extern u8 D_00670F3C;
extern u8 D_00670F74;
extern u8 D_00670F94;
extern u8 D_00670FBC;
void func_00485CF8(s32);

s32 func_00494604(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) != 0); }

s32 func_00494630(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) != 0); }

struct S49465C { u8 pad0[0x8]; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; u8 pad2C[0x2C]; s32 unk58; };
s32 func_0049465C(S49465C *a0, s32 a1) {
    func_00485CF8((s32)a0);
    a0->unk8 = (s32)&D_00670334;
    a0->unkC = (s32)&D_006706F4;
    a0->unk10 = (s32)&D_0067076C;
    a0->unk14 = (s32)&D_006707AC;
    a0->unk18 = (s32)&D_0067083C;
    a0->unk1C = (s32)&D_006708E4;
    a0->unk20 = (s32)&D_0067091C;
    a0->unk24 = (s32)&D_0067093C;
    a0->unk28 = (s32)&D_00670964;
    a0->unk58 = a1;
    return (s32)a0;
}

struct S494904 { u8 pad0[0x8]; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; u8 pad2C[0x2C]; s32 unk58; };
s32 func_00494904(S494904 *a0, s32 a1) {
    func_00485CF8((s32)a0);
    a0->unk8 = (s32)&D_0067098C;
    a0->unkC = (s32)&D_00670D4C;
    a0->unk10 = (s32)&D_00670DC4;
    a0->unk14 = (s32)&D_00670E04;
    a0->unk18 = (s32)&D_00670E94;
    a0->unk1C = (s32)&D_00670F3C;
    a0->unk20 = (s32)&D_00670F74;
    a0->unk24 = (s32)&D_00670F94;
    a0->unk28 = (s32)&D_00670FBC;
    a0->unk58 = a1;
    return (s32)a0;
}

s32 func_00494E8C(s32 a0) { return (a0 + 88); }

s32 func_005A699C(s32 *a0) { return *a0; }

struct S5A69B4 { s32 unk0; s32 unk4; };
s32 func_005A69B4(S5A69B4 *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_005A69E8(s32 *a0) { return *a0; }

struct S5A6A00 { s32 unk0; s32 unk4; };
s32 func_005A6A00(S5A6A00 *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_005A6A34(s32 *a0, s32 *a1) {
    *a0 = *a1;
    return (s32)a0;
}

s32 func_005A6A5C(s32 a0) { return (s32)&D_005EF3C8; }

s32 func_005A6B44(s32 a0) { return (s32)&D_005EF420; }

s32 func_005A6C2C(s32 a0) { return (s32)&D_005EF430; }

struct S5A6D2C { s32 unk0; s32 unk4; s32 unk8; };
s32 func_005A6D2C(S5A6D2C *a0) {
    a0->unk8 = 0;
    a0->unk4 = 0;
    a0->unk0 = 0;
    return (s32)a0;
}

}
