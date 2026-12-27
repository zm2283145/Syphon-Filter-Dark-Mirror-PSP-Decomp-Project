/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0016FBE8;
extern u8 D_005C5F68;
extern s32 D_00605BE8;
extern s32 D_006B032C;
extern u8 D_006B0550;
s32 func_003A5FBC(s32, s32, s32);

void func_00173204(void) {
    s32 v0 = func_003A5FBC((s32)&D_0016FBE8, (s32)&D_006B0550, (s32)&D_005C5F68);
    D_00605BE8 = v0;
    D_006B032C = (s32)&D_005C5F68;
}

}
