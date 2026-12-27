/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005DE1F8;
extern u8 D_005DE280;
extern u8 D_005DE3E0;
extern u8 D_005DE810;
extern u8 D_005DE8A8;
extern u8 D_005DEA70;
extern s32 D_006C7110;
extern s32 D_006C753C;
extern s32 D_006CEEB8;
extern s32 D_006CEF90;
extern s32 D_006DAE00;
extern s32 D_006DAE38;

void func_005579D8(void) { }

void func_005579E0(void) { }

void func_005579E8(void) { }

s32 func_005582C4(s32 a0) { return (a0 + 96); }

s32 func_005582CC(s32 a0) { return (a0 + 96); }

s32 func_005582D4(s32 a0) { return (a0 + 32); }

s32 func_0055B6E4(s8 *a0) {
    *a0 = 0;
    return (s32)a0;
}

void func_00562EB4(void) { }

s32 func_00562FB4(void) { return D_006C7110; }

s32 func_00565E8C(void) { return (s32)&D_005DE1F8; }

s32 func_00565F78(void) { return (s32)&D_005DE280; }

s32 func_005660D0(void) { return (s32)&D_005DE3E0; }

s32 func_00566C48(void) { return (s32)&D_005DE810; }

s32 func_00566D28(void) { return (s32)&D_005DE8A8; }

s32 func_00567330(void) { return (s32)&D_005DEA70; }

s32 func_0056D2A0(void) { return D_006C753C; }

void func_00578D94(void) { }

s32 func_00578D9C(void) { return 0; }

s32 func_00578DA4(void) { return 0; }

s32 func_00578DAC(void) { return 0; }

f32 func_00578DB4(void) { return 0.0f; }

f32 func_00578DBC(void) { return 0.0f; }

f32 func_00578DC4(void) { return 0.0f; }

f32 func_00578DCC(void) { return 0.0f; }

f32 func_00578DD4(void) { return 0.0f; }

s32 func_00578DDC(void) { return 0; }

s32 func_00579020(void) { return D_006CEEB8; }

s32 func_0057B3BC(s32 a0) { return (a0 + 8); }

s32 func_0057B490(s32 a0) { return (a0 + 8); }

s32 func_0057B564(s32 a0) { return (a0 + 8); }

s32 func_0057B63C(s32 a0) { return (a0 + 16); }

s32 func_0057B714(s32 a0) { return (a0 + 16); }

s32 func_0057DA78(void) { return D_006CEF90; }

struct S57E174 { u8 pad0[0x74]; s8 unk74; };
void func_0057E174(S57E174 *a0) { a0->unk74 = 1; }

s32 func_0057E180(void) { return 0; }

s32 func_0057E188(void) { return 0; }

struct S57E190 { u8 pad0[0xB0]; s32 unkB0; };
s32 func_0057E190(S57E190 *a0) { return a0->unkB0; }

s32 func_00594874(s32 a0) { return (a0 + 32); }

void func_00594D7C(void) { }

struct S594D84 { u8 pad0[0x1C]; s32 unk1C; };
s32 func_00594D84(S594D84 *a0) { return (a0->unk1C + 64); }

struct S595004 { s32 unk0; f32 unk4; f32 unk8; s8 unkC; };
s32 func_00595004(S595004 *a0) {
    a0->unk0 = 0;
    a0->unk4 = 0.0f;
    a0->unk8 = 0.0f;
    a0->unkC = 0;
    return (s32)a0;
}

struct S595154 { u8 pad0[0xC]; f32 unkC; };
void func_00595154(s32 a0, S595154 *a1) { a1->unkC = 1.0f; }

void func_005951F4(s32 *a0) { *a0 = 2; }

s32 func_00595200(void) { return 0; }

s32 func_00595208(void) { return 0; }

struct S595210 { u8 pad0[0x14]; u8 unk14; };
u8 func_00595210(S595210 *a0) { return a0->unk14; }

struct S595218 { u8 pad0[0x15]; u8 unk15; };
u8 func_00595218(S595218 *a0) { return a0->unk15; }

s32 func_00595220(void) { return 1; }

s32 func_00595228(void) { return 0; }

struct S595230 { u8 pad0[0xC]; s32 unkC; };
s32 func_00595230(S595230 *a0) { return a0->unkC; }

struct S595238 { u8 pad0[0x10]; s32 unk10; };
s32 func_00595238(S595238 *a0) { return a0->unk10; }

struct S595240 { u8 pad0[0x14]; u8 unk14; };
u8 func_00595240(S595240 *a0) { return a0->unk14; }

struct S595248 { u8 pad0[0x15]; u8 unk15; };
u8 func_00595248(S595248 *a0) { return a0->unk15; }

s32 func_00595250(void) { return 1; }

s32 func_00595258(void) { return 0; }

struct S595260 { u8 pad0[0x10]; s32 unk10; };
s32 func_00595260(S595260 *a0) { return a0->unk10; }

struct S595268 { u8 pad0[0x8]; s32 unk8; s32 unkC; };
s32 func_00595268(S595268 *a0) { return (a0->unkC - a0->unk8); }

struct S595278 { u8 pad0[0x10]; s32 unk10; };
s32 func_00595278(S595278 *a0, s32 a1) { return ((a1 ^ a0->unk10) == 0); }

s32 func_00598A08(void) { return D_006DAE00; }

s32 func_0059C2E8(void) { return D_006DAE38; }

}
