/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005F64D0;
void func_004B640C(s32, s32);
void func_004B6450(s32, s32, s32, s32, s32);
void func_004BD3C4(s32);
s32 func_004BE8AC(s32);

void func_004B7924(s32 a0) {
    s32 v0 = func_004BE8AC(a0);
    func_004B6450(v0, a0, 0, 143, (s32)&D_005F64D0);
}

void func_004B7964(s32 a0) {
    s32 v0 = func_004BE8AC(a0);
    func_004B640C(v0, a0);
}

void func_004B80A8(s32 a0) { func_004BD3C4((a0 + 0x3AE4)); }

}
