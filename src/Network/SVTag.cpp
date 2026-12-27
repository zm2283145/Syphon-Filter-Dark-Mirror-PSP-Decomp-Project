/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005F70D0;
void func_004B6450(s32, s32, s32, s32, s32);
s32 func_004BE8AC(s32);

void func_004C29BC(s32 a0) {
    s32 v0 = func_004BE8AC(a0);
    func_004B6450(v0, a0, 0, 30, (s32)&D_005F70D0);
}

struct S4C2AEC { u8 pad0[0xA4]; s32 unkA4; };
void func_004C2AEC(S4C2AEC *a0, s32 a1) { a0->unkA4 = a1; }

struct S4C2AF4 { u8 pad0[0xA4]; s32 unkA4; };
s32 func_004C2AF4(S4C2AF4 *a0) { return a0->unkA4; }

s32 func_004C2AFC(s32 a0) { return (a0 + 132); }

}
