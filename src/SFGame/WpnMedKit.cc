/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00639C10;
extern s32 D_006C5D64;
void func_001C3EA0(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_00295E7C(void);
void func_00296534(s32);
void func_002FD814(s32);
void func_0039B384(s32, s32, s32);
s32 func_0039B804(s32);

void func_002956EC(s32 a0, s32 a1, s32 a2, s32 a3) {
    func_001C3EA0(D_00639C10, a1, a2, a3, 0, 0, 0, 0);
}

void func_00295A8C(s32 a0) { func_00296534(a0); }

struct S295C34 { u8 pad0[0x10]; s32 *unk10; };
void func_00295C34(S295C34 *a0, s32 a1) { func_0039B384(a1, *a0->unk10, (s32)a0->unk10); }

struct S295C58 { u8 pad0[0x10]; s32 *unk10; };
void func_00295C58(S295C58 *a0, s32 a1) {
    s32 v0 = func_0039B804(a1);
    *a0->unk10 = v0;
}

s32 func_00295E28(void) {
    s32 *v0 = (s32 *)func_00295E7C();
    return *v0;
}

s32 func_00295E88(s32 a0) { return a0; }

struct S295EFC_1 { u8 pad0[0x28]; s32 unk28; };
void func_00295EFC(s32 *a0) {
    S295EFC_1 *v0 = (S295EFC_1 *)func_00295E88(*a0);
    func_002FD814(v0->unk28);
}

struct S295F20_1 { u8 pad0[0x2C]; s32 unk2C; };
s32 func_00295F20(s32 *a0) {
    S295F20_1 *v0 = (S295F20_1 *)func_00295E88(*a0);
    return v0->unk2C;
}

s32 func_00552214(void) { return D_006C5D64; }

}
