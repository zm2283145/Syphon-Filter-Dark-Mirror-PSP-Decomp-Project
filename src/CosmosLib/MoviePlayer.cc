/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005E3360;
extern u8 D_005E3370;
extern s32 D_00616570;
extern u8 D_00616578;
extern s32 D_006936BC;
extern s32 D_00697DA0;
extern u8 D_006B03E8;
void func_00314A18(s32);
void func_004F195C(s32);

void func_0039C588(void) {
    D_00697DA0 = (s32)&D_005E3360;
    D_006936BC = (s32)&D_005E3370;
}

void func_0039CD40(s32 a0) { D_00616570 = a0; }

void func_0039CD4C(void) {
    func_00314A18((s32)&D_006B03E8);
    func_004F195C((s32)&D_00616578);
}

}
