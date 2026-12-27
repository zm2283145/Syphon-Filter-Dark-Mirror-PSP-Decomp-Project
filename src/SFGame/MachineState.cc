/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern f32 D_00605B94;
extern u8 D_00690900;
void func_00049228(s32, s32);
s32 func_000492D4(s32);
void func_0016BF48(s32);
void func_0016C07C(s32);
s32 func_003A154C(s32);
void func_003A2008(s32);

void func_0016B4D0(void) { }

void func_0016C060(s32 a0) { func_0016BF48(a0); }

void func_0016C248(s32 a0) { func_0016C07C(a0); }

void func_0016C4C8(void) {
    s32 v0 = func_000492D4((s32)&D_00690900);
    func_00049228((s32)&D_00690900, v0);
}

void func_0016C560(s32 a0) {
    s32 v0 = func_003A154C(a0);
    func_003A2008(v0);
}

void func_0016C584(void) { func_00049228((s32)&D_00690900, 24); }

void func_0016C5A8(s32 a0) { func_0016C07C(a0); }

void func_0016C5C4(void) { func_00049228((s32)&D_00690900, 26); }

void func_0016C5E8(s32 a0) { func_0016C07C(a0); }

void func_0016C604(void) { func_00049228((s32)&D_00690900, 28); }

void func_0016C628(s32 a0) { func_0016C07C(a0); }

void func_0016C644(void) { func_00049228((s32)&D_00690900, 15); }

void func_0016CA0C(void) { D_00605B94 = 32.0f; }

s32 func_0016CA20(void) { return 0; }

s32 func_00537984(void) { return 2; }

s32 func_005379E8(void) { return 1; }

s32 func_00537A4C(void) { return 13; }

s32 func_00537AB0(void) { return 3; }

s32 func_00537B14(void) { return 18; }

s32 func_00537B78(void) { return 19; }

s32 func_00537BF4(void) { return 20; }

s32 func_00537C58(void) { return 14; }

s32 func_00537CBC(void) { return 6; }

s32 func_00537D20(void) { return 4; }

s32 func_00537D84(void) { return 9; }

s32 func_00537E44(void) { return 15; }

s32 func_00537EA8(void) { return 21; }

s32 func_00537F0C(void) { return 22; }

s32 func_00537F70(void) { return 16; }

s32 func_00537FD4(void) { return 5; }

s32 func_00538038(void) { return 23; }

s32 func_0053809C(void) { return 24; }

s32 func_00538100(void) { return 25; }

s32 func_00538164(void) { return 26; }

s32 func_005381C8(void) { return 27; }

s32 func_0053822C(void) { return 28; }

s32 func_00538290(void) { return 29; }

}
