/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005EED24;
extern u8 D_005EED7C;
extern u8 D_005EED88;
extern u8 D_005EED98;
extern u8 D_005EEDB0;
extern u8 D_005EEE08;
extern u8 D_005EEE1C;
extern u8 D_005EEE34;
extern u8 D_005EEE44;
extern u8 D_005EEE58;
extern u8 D_005EEE74;
extern u8 D_005EEE88;
extern u8 D_00662A4C;
extern u8 D_006632AC;
extern u8 D_0066366C;
extern u8 D_006636E4;
extern u8 D_00663724;
extern u8 D_006637B4;
extern u8 D_0066385C;
extern u8 D_00663894;
extern u8 D_006638B4;
extern u8 D_006638DC;
extern u8 D_00665EA4;
extern u8 D_00666264;
extern u8 D_006662DC;
extern u8 D_0066631C;
extern u8 D_006663AC;
extern u8 D_00666454;
extern u8 D_0066648C;
extern u8 D_006664AC;
extern u8 D_006664D4;
void func_00485CF8(s32);

s32 func_004888B8(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) != 0); }

s32 func_004888E4(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) != 0); }

s32 func_00488910(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) != 0); }

s32 func_0048893C(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) != 0); }

s32 func_00488968(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) != 0); }

s32 func_00488994(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) != 0); }

s32 func_004889C0(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) != 0); }

struct S488ACC { u8 pad0[0x58]; s32 unk58; };
s32 func_00488ACC(S488ACC *a0) { return a0->unk58; }

struct S488D6C { u8 pad0[0x8]; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; u8 pad2C[0x2C]; s32 unk58; };
s32 func_00488D6C(S488D6C *a0, s32 a1) {
    func_00485CF8((s32)a0);
    a0->unk8 = (s32)&D_006632AC;
    a0->unkC = (s32)&D_0066366C;
    a0->unk10 = (s32)&D_006636E4;
    a0->unk14 = (s32)&D_00663724;
    a0->unk18 = (s32)&D_006637B4;
    a0->unk1C = (s32)&D_0066385C;
    a0->unk20 = (s32)&D_00663894;
    a0->unk24 = (s32)&D_006638B4;
    a0->unk28 = (s32)&D_006638DC;
    a0->unk58 = a1;
    return (s32)a0;
}

s32 func_00489948(s32 a0) { return (a0 + 92); }

struct S489960 { u8 pad0[0x68]; s32 unk68; };
s32 func_00489960(S489960 *a0) { return a0->unk68; }

s32 func_00489EF0(s32 a0) { return (a0 + 92); }

struct S489F08 { u8 pad0[0x6C]; s32 unk6C; };
s32 func_00489F08(S489F08 *a0) { return a0->unk6C; }

s32 func_0048A3BC(s32 a0) { return (a0 + 92); }

struct S48A3D4 { u8 pad0[0x6C]; s32 unk6C; };
s32 func_0048A3D4(S48A3D4 *a0) { return a0->unk6C; }

struct S48A3EC { u8 pad0[0x68]; s32 unk68; };
s32 func_0048A3EC(S48A3EC *a0) { return a0->unk68; }

struct S48A8F0 { u8 pad0[0x8]; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; u8 pad2C[0x2C]; s32 unk58; s32 unk5C; };
s32 func_0048A8F0(S48A8F0 *a0, s32 a1, s32 a2) {
    func_00485CF8((s32)a0);
    a0->unk8 = (s32)&D_00665EA4;
    a0->unkC = (s32)&D_00666264;
    a0->unk10 = (s32)&D_006662DC;
    a0->unk14 = (s32)&D_0066631C;
    a0->unk18 = (s32)&D_006663AC;
    a0->unk1C = (s32)&D_00666454;
    a0->unk20 = (s32)&D_0066648C;
    a0->unk24 = (s32)&D_006664AC;
    a0->unk28 = (s32)&D_006664D4;
    a0->unk58 = a1;
    a0->unk5C = a2;
    return (s32)a0;
}

struct S48AFE0 { u8 pad0[0x5C]; s32 unk5C; };
s32 func_0048AFE0(S48AFE0 *a0) { return a0->unk5C; }

s32 func_0048B52C(s32 a0) { return (a0 + 92); }

s32 func_0048BC5C(s32 a0) { return (a0 + 88); }

struct S48BC74 { u8 pad0[0x64]; s32 unk64; };
s32 func_0048BC74(S48BC74 *a0) { return a0->unk64; }

s32 func_005A1960(s32 *a0) { return *a0; }

struct S5A1978 { s32 unk0; s32 unk4; };
s32 func_005A1978(S5A1978 *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_005A19AC(s32 *a0) { return *a0; }

struct S5A19C4 { s32 unk0; s32 unk4; };
s32 func_005A19C4(S5A19C4 *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_005A19F8(s32 *a0) { return *a0; }

struct S5A1A10 { s32 unk0; s32 unk4; };
s32 func_005A1A10(S5A1A10 *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_005A1A44(s32 *a0) { return *a0; }

struct S5A1A5C { s32 unk0; s32 unk4; };
s32 func_005A1A5C(S5A1A5C *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_005A1A90(s32 *a0, s32 *a1) {
    *a0 = *a1;
    return (s32)a0;
}

s32 func_005A1AB8(s32 *a0) { return *a0; }

struct S5A1AD0 { s32 unk0; s32 unk4; };
s32 func_005A1AD0(S5A1AD0 *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_005A1B04(s32 *a0, s32 *a1) {
    *a0 = *a1;
    return (s32)a0;
}

s32 func_005A1B2C(s32 *a0) { return *a0; }

struct S5A1B44 { s32 unk0; s32 unk4; };
s32 func_005A1B44(S5A1B44 *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_005A1B78(s32 *a0, s32 *a1) {
    *a0 = *a1;
    return (s32)a0;
}

s32 func_005A1BA0(s32 *a0) { return *a0; }

struct S5A1BB8 { s32 unk0; s32 unk4; };
s32 func_005A1BB8(S5A1BB8 *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_005A1BEC(s32 *a0, s32 *a1) {
    *a0 = *a1;
    return (s32)a0;
}

s32 func_005A1C14(s32 *a0) {
    *a0 = (s32)&D_00662A4C;
    return (s32)a0;
}

s32 func_005A1C38(s32 *a0, s32 a1) {
    *a0 = (s32)&D_00662A4C;
    return (s32)a0;
}

s32 func_005A1C60(s32 a0) { return (s32)&D_005EED24; }

s32 func_005A1D60(s32 a0) { return (s32)&D_005EED7C; }

s32 func_005A1E48(s32 a0) { return (s32)&D_005EED88; }

s32 func_005A1F38(s32 a0) { return (s32)&D_005EED98; }

s32 func_005A2038(s32 a0) { return (s32)&D_005EEDB0; }

struct S5A2170 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_005A2170(S5A2170 *a0) {
    a0->unk8 = 0;
    a0->unk4 = 0;
    a0->unk0 = 0;
    return (s32)a0;
}

s32 func_005A2748(s32 a0) { return (s32)&D_005EEE08; }

s32 func_005A2890(s32 a0) { return (s32)&D_005EEE1C; }

struct S5A29D8 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_005A29D8(S5A29D8 *a0) {
    a0->unk8 = 0;
    a0->unk4 = 0;
    a0->unk0 = 0;
    return (s32)a0;
}

s32 func_005A2D10(s32 a0) { return (s32)&D_005EEE34; }

s32 func_005A2E08(s32 a0) { return (s32)&D_005EEE44; }

s32 func_005A2F08(s32 a0) { return (s32)&D_005EEE58; }

s32 func_005A3000(s32 a0) { return (s32)&D_005EEE74; }

struct S5A3138 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_005A3138(S5A3138 *a0) {
    a0->unk8 = 0;
    a0->unk4 = 0;
    a0->unk0 = 0;
    return (s32)a0;
}

s32 func_005A3710(s32 a0) { return (s32)&D_005EEE88; }

struct S5A3820 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_005A3820(S5A3820 *a0) {
    a0->unk8 = 0;
    a0->unk4 = 0;
    a0->unk0 = 0;
    return (s32)a0;
}

}
