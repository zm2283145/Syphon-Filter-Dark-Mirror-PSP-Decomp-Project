/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_006169CC;
extern u8 D_006169D0;
extern u8 D_006169D4;
extern s32 D_006813E4;
extern s32 D_006813E8;
extern s32 D_006813EC;
extern s32 D_006813F0;
extern s32 D_006813F4;
extern s32 D_006813F8;
extern s32 D_006813FC;
extern s32 D_00681458;
void func_003C4F40(s32);

s32 func_003C504C(void) {
    func_003C4F40((s32)&D_006169D4);
    func_003C4F40((s32)&D_006169D0);
    func_003C4F40((s32)&D_006169CC);
    return 0;
}

void func_003C58B4(void) {
    D_006813F8 = 0;
    D_006813F4 = 1;
    D_006813E8 = 0;
    D_006813EC = 0;
    D_00681458 = 0;
    D_006813FC = 1;
    D_006813E4 = 0;
    D_006813F0 = 1;
}

}
