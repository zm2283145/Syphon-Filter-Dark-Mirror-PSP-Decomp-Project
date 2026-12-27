/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0016B010;
extern u8 D_005C57F8;
extern u8 D_005C5804;
extern f32 D_00605A2C;
extern u8 D_00605A30;
extern u8 D_00605A7C;
extern s32 D_00605A94;
extern u8 D_00605AB0;
extern u8 D_00616A2C;
extern s32 D_00692C94;
extern s32 D_006B03DC;
void func_0016A008(s32, f32);
void func_0016AE28(s32);
void func_0016B03C(s32);
s32 func_003C86C4(s32, s32, s32, s32, s32);
s32 func_003C87C4(s32, s32, s32);
void func_004F195C(s32);

void func_0016A13C(s32 a0) { func_0016AE28(a0); }

void func_0016A6AC(void) { }

void func_0016AEA0(void) { }

void func_0016AFFC(void) { D_006B03DC = (D_006B03DC + 1); }

s32 func_0016B010(s32 *a0) {
    s32 result = 0;
    func_0016B03C(*a0);
    return result;
}

void func_0016B414(void) {
    D_00605A2C = 32.0f;
    func_0016A008((s32)&D_00605A30, 32.0f);
    func_004F195C((s32)&D_00605AB0);
    s32 v0 = func_003C87C4((s32)&D_005C57F8, (s32)&D_00605A7C, 2);
    D_00692C94 = v0;
    s32 v1 = func_003C86C4((s32)&D_0016B010, (s32)&D_00616A2C, (s32)&D_005C5804, 1, (s32)&D_00692C94);
    D_00605A94 = v1;
}

s32 func_00537920(void) { return 0; }

}
