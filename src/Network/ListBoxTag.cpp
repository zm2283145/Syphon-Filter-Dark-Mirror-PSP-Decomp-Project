/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00631C18;
extern u8 D_00675228;
void func_004C237C(s32);
void func_004C2BF8(s32);
void func_004D8C38(s32);
void func_004FF18C(s32, s32, s32);

struct S4D829C { u8 pad0[0x250]; s32 unk250; s32 unk254; s32 unk258; s32 unk25C; s32 unk260; s32 unk264; };
void func_004D829C(S4D829C *a0) {
    func_004FF18C(((s32)a0 + 192), 0, 400);
    a0->unk250 = 0;
    a0->unk254 = 0;
    a0->unk258 = 0;
    a0->unk25C = 0;
    a0->unk260 = 0;
    a0->unk264 = 0;
}

struct S4D8358 { u8 pad0[0x25C]; s32 unk25C; };
s32 func_004D8358(S4D8358 *a0) { return a0->unk25C; }

struct S4D8360 { u8 pad0[0x25C]; s32 unk25C; };
s32 func_004D8360(S4D8360 *a0, s32 a1) { return ((a1 ^ a0->unk25C) == 0); }

struct S4D8370 { u8 pad0[0x260]; s32 unk260; };
s32 func_004D8370(S4D8370 *a0) { return a0->unk260; }

struct S4D8378 { u8 pad0[0x254]; s32 unk254; };
s32 func_004D8378(S4D8378 *a0) { return a0->unk254; }

struct S4D8380 { u8 pad0[0x258]; s32 unk258; };
s32 func_004D8380(S4D8380 *a0) { return a0->unk258; }

struct S4D83A8 { u8 pad0[0x280]; s32 unk280; };
void func_004D83A8(S4D83A8 *a0, s32 a1) { a0->unk280 = a1; }

struct S4D8448 { u8 pad0[0x25C]; s32 unk25C; };
void func_004D8448(S4D8448 *a0) { a0->unk25C = -1; }

struct S4D85B0 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; };
void func_004D85B0(s32 a0, S4D85B0 *a1) {
    a1->unk0 = 0;
    a1->unk4 = 0;
    a1->unk8 = 0;
    a1->unkC = 0;
    a1->unk10 = 0;
    a1->unk14 = 0;
    s32 v0 = D_00631C18;
    D_00631C18 = (v0 + 1);
    a1->unk18 = v0;
}

struct S4D8BA0 { u8 pad0[0xB0]; s32 unkB0; };
s32 func_004D8BA0(S4D8BA0 *a0) {
    func_004C237C((s32)a0);
    a0->unkB0 = (s32)&D_00675228;
    func_004D8C38((s32)a0);
    return (s32)a0;
}

s32 func_004D8BDC(void) { return 1; }

void func_004D8C1C(s32 a0) { func_004C2BF8(a0); }

void func_005AAC88(void) { }

s32 func_005AAC90(void) { return 0; }

s32 func_005AAC98(void) { return 1; }

void func_005AACA0(void) { }

void func_005AACA8(void) { }

s32 func_005AACB0(void) { return 0; }

}
