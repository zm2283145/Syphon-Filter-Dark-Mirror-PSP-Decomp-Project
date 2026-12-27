/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00697D60;
s32 func_0005CAA8(void);
s32 func_0005DE48(s32);
void func_003C8170(s32, s32);
void func_003C8194(s32, s32);

void func_0005F74C(s32 a0) {
    s32 v0 = D_00697D60;
    s32 *v1 = (s32 *)func_0005DE48(a0);
    func_003C8170(v0, *v1);
    s32 v2 = D_00697D60;
    s32 *v3 = (s32 *)func_0005CAA8();
    func_003C8194(v2, *v3);
}

}
