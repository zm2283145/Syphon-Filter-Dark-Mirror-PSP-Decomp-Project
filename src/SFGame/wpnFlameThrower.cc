/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005DA774;
extern u8 D_005DA780;
extern u8 D_005DA78C;
extern u8 D_005DA79C;
extern u8 D_005DA7AC;
extern u8 D_005DA7BC;
extern s32 D_00611270;
extern s32 D_00611274;
extern s32 D_00611278;
extern s32 D_0061127C;
extern s32 D_00611280;
extern s32 D_00611284;
extern u8 D_00611288;
extern u8 D_0061128C;
extern u8 D_00611290;
extern u8 D_00611294;
extern u8 D_00611298;
extern u8 D_0061129C;
extern u8 D_00616A1C;
extern u8 D_00616A20;
extern u8 D_006545A4;
void func_0028FDCC(s32);
void func_002903D0(s32, s32, s32, s32, s32, s32);
void func_002907E4(s32);
s32 func_003C8464(s32, s32, s32);

struct S28FB38 { u8 pad0[0xC]; s32 unkC; u8 pad10[0x3C]; s32 unk4C; s32 unk50; };
s32 func_0028FB38(S28FB38 *a0, s32 a1, s32 a2, s32 a3) {
    func_002903D0((s32)a0, a1, a2, 0, a3, 0);
    a0->unkC = (s32)&D_006545A4;
    a0->unk4C = 0;
    a0->unk50 = 0;
    return (s32)a0;
}

struct S28FCA4 { u8 pad0[0x4C]; s32 unk4C; s32 unk50; };
void func_0028FCA4(S28FCA4 *a0) {
    a0->unk4C = 0;
    a0->unk50 = 0;
    func_002907E4((s32)a0);
}

void func_00290224(s32 a0) { func_0028FDCC(a0); }

void func_00290240(s32 a0) { func_0028FDCC(a0); }

void func_002902A8(void) {
    s32 v0 = func_003C8464((s32)&D_005DA774, (s32)&D_00611288, (s32)&D_00616A20);
    D_00611270 = v0;
    s32 v1 = func_003C8464((s32)&D_005DA780, (s32)&D_0061128C, (s32)&D_00616A20);
    D_00611274 = v1;
    s32 v2 = func_003C8464((s32)&D_005DA78C, (s32)&D_00611290, (s32)&D_00616A1C);
    D_00611278 = v2;
    s32 v3 = func_003C8464((s32)&D_005DA79C, (s32)&D_00611294, (s32)&D_00616A20);
    D_0061127C = v3;
    s32 v4 = func_003C8464((s32)&D_005DA7AC, (s32)&D_00611298, (s32)&D_00616A20);
    D_00611280 = v4;
    s32 v5 = func_003C8464((s32)&D_005DA7BC, (s32)&D_0061129C, (s32)&D_00616A1C);
    D_00611284 = v5;
}

void func_00551478(void) { }

void func_00551480(void) { }

s32 func_00551488(void) { return 1; }

}
