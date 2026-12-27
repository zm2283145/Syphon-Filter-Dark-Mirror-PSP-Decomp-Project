/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00631C10;
void func_004B640C(s32, s32);
void func_004D1030(s32, s32, s32, s32);
void func_004FF18C(s32, s32, s32);

struct S4C4D7C { u8 pad0[0x40]; s32 unk40; u8 pad44[0x100]; s32 unk144; };
s32 func_004C4D7C(S4C4D7C *a0) {
    a0->unk144 = 0;
    a0->unk40 = -1;
    func_004FF18C(((s32)a0 + 68), 0, 256);
    func_004FF18C((s32)a0, 0, 64);
    return (s32)a0;
}

struct S4C5294 { u8 pad0[0x7F0]; s32 unk7F0; };
void func_004C5294(S4C5294 *a0) {
    func_004B640C(a0->unk7F0, D_00631C10);
    D_00631C10 = 0;
}

void func_004C52C4(s32 a0, s32 a1, s32 a2) { func_004D1030(a1, a2, a0, a0); }

s32 func_005AA2E8(void) { return 1; }

void func_005AA2F0(void) { }

void func_005AA2F8(void) { }

void func_005AA300(void) { }

s32 func_005AA308(void) { return 1; }

void func_005AA310(void) { }

void func_005AA318(void) { }

void func_005AA320(void) { }

}
