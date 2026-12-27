/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005F7E14;
extern u8 D_005F7F48;
s32 func_004B57A8(s32);
void func_004B640C(s32, s32);
void func_004B6450(s32, s32, s32, s32, s32);
s32 func_004BE8AC(s32);
s32 func_004FF30C(s32, s32);

void func_004C8B50(s32 a0) {
    s32 v0 = func_004BE8AC(a0);
    func_004B6450(v0, a0, 8, 85, (s32)&D_005F7E14);
}

void func_004C8B90(s32 a0) {
    s32 v0 = func_004BE8AC(a0);
    func_004B640C(v0, a0);
}

void func_004C8D04(void) { }

void func_004C8D0C(void) { }

void func_004C9060(void) { }

void func_004C9068(void) { }

void func_004C9070(void) { }

void func_004C9078(void) { }

s32 func_004C9080(void) { return 1; }

void func_004C9228(s32 a0) {
    s32 v0 = func_004BE8AC(a0);
    func_004B6450(v0, a0, 0, 113, (s32)&D_005F7E14);
}

void func_004C9268(s32 a0) {
    s32 v0 = func_004BE8AC(a0);
    func_004B640C(v0, a0);
}

s32 func_004C9298(void) { return 0x10000; }

s32 func_004C92A0(s32 a0) { return (a0 + 0x8B1C); }

s32 func_004C9600(s32 a0, s32 a1) {
    s32 v0 = func_004B57A8(a1);
    s32 v1 = func_004FF30C(v0, (s32)&D_005F7F48);
    return (v1 == 0);
}

s32 func_005AA4AC(void) { return 1; }

void func_005AA4B4(void) { }

void func_005AA4BC(void) { }

void func_005AA4C4(void) { }

}
