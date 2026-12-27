/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005F7FD0;
extern u8 D_005F8028;
extern u8 D_005F8080;
extern u8 D_00674190;
s32 func_004B57A8(s32);
void func_004B640C(s32, s32);
void func_004B6450(s32, s32, s32, s32, s32);
s32 func_004BE8AC(s32);
s32 func_004FF30C(s32, s32);

struct S4C9CC0 { s32 unk0; s32 unk4; };
s32 func_004C9CC0(S4C9CC0 *a0) {
    a0->unk0 = (s32)&D_00674190;
    a0->unk4 = 0;
    return (s32)a0;
}

s32 func_004C9D0C(s32 a0, s32 a1) {
    s32 v0 = func_004B57A8(a1);
    s32 v1 = func_004FF30C(v0, (s32)&D_005F7FD0);
    return (v1 == 0);
}

void func_004CA198(s32 a0) {
    s32 v0 = func_004BE8AC(a0);
    func_004B6450(v0, a0, 0, 217, (s32)&D_005F8028);
}

void func_004CA1D8(s32 a0) {
    s32 v0 = func_004BE8AC(a0);
    func_004B640C(v0, a0);
}

s32 func_004CA208(s32 a0, s32 a1) {
    s32 v0 = func_004B57A8(a1);
    s32 v1 = func_004FF30C(v0, (s32)&D_005F8080);
    return (v1 == 0);
}

struct S4CA35C { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; };
void func_004CA35C(S4CA35C *a0) {
    a0->unk0 = 0;
    a0->unk4 = 0;
    a0->unk8 = 0x67452301;
    a0->unkC = 0xEFCDAB89;
    a0->unk10 = 0x98BADCFE;
    a0->unk14 = 0x10325476;
}

s32 func_005AA5D0(void) { return 1; }

void func_005AA5D8(void) { }

void func_005AA5E0(void) { }

void func_005AA5E8(void) { }

}
