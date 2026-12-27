/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s8 D_00612B90;
extern s32 D_00612B94;
void func_002F8FD4(s32);
void func_002F9108(s32);

s32 func_002F8D98(s32 a0) {
    func_002F8FD4(a0);
    return a0;
}

void func_002F8F04(s32 a0) { func_002F9108(a0); }

void func_002F9C6C(void) {
    D_00612B94 = 0;
    D_00612B90 = 0;
}

}
