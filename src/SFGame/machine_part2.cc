/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00615300;
extern s32 D_00634DC8;
extern s32 D_006367F8;
void func_004082B4(s32);

s32 func_0016AE28(void) {
    func_004082B4(D_00634DC8);
    return 1;
}

struct S16B03C { u8 pad0[0x3C]; s32 unk3C; };
void func_0016B03C(s32 a0) { D_00615300 = ((S16B03C *)(D_006367F8 + (a0 << 2)))->unk3C; }

}
