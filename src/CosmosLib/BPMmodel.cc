/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern f32 D_00612444;
extern u8 D_006592A8;
void func_002CE830(s32);
void func_004155F4(s32);
void func_0041561C(s32);

struct S2CDDDC { u8 pad0[0x18]; s32 unk18; };
s32 func_002CDDDC(S2CDDDC *a0) {
    func_0041561C((s32)a0);
    a0->unk18 = (s32)&D_006592A8;
    func_002CE830((s32)a0);
    return (s32)a0;
}

void func_002CE7BC(s32 a0) { func_004155F4(a0); }

void func_002D0D2C(void) { D_00612444 = 32.0f; }

}
