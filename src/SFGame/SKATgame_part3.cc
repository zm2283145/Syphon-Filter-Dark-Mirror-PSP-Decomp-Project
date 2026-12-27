/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00636B2C;
void func_002364FC(s32, s32, s32, s32, s32, s32, s32, s32);

void func_002391F8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_002364FC(D_00636B2C, 0, a0, a1, a2, a3, a4, a5);
}

void func_00239234(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_002364FC(D_00636B2C, 1, a0, a1, a2, a3, a4, a5);
}

}
