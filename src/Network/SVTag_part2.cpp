/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_004B640C(s32, s32);
s32 func_004BE8AC(void);
void func_004C2BF8(s32);

void func_004C29FC(s32 a0) {
    func_004C2BF8(a0);
    s32 v0 = func_004BE8AC();
    func_004B640C(v0, a0);
}

}
