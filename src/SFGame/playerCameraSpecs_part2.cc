/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005459AC;
extern u8 D_0064E020;
extern u8 D_0064E02C;
extern u8 D_006B43B0;
void func_004F359C(s32, s32, s32, s32, s32, s32);
void func_00545D0C(s32);
void func_00546164(s32);

void func_001DC904(void) { func_004F359C((s32)&D_006B43B0, 63, 832, (s32)&D_005459AC, 0, 0); }

void func_00545640(void) {
    func_00545D0C((s32)&D_0064E020);
    func_00546164((s32)&D_0064E02C);
}

}
