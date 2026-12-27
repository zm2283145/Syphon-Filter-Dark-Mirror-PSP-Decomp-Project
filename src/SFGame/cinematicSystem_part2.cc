/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00636AF8;
extern s32 D_00636B20;
extern u8 D_006775F4;
void func_0002D8BC(s32);
void func_0002D934(s32);
void func_0002D9D4(s32);

void func_0002CDD4(void) { func_0002D934(D_00636B20); }

void func_0002CDF4(void) { func_0002D9D4(D_00636B20); }

struct S2CE14 { s32 unk0; u8 pad4[0x24]; s8 unk28; };
s32 func_0002CE14(S2CE14 *a0) {
    a0->unk0 = (s32)&D_006775F4;
    D_00636B20 = (s32)a0;
    a0->unk0 = (s32)&D_00636AF8;
    a0->unk28 = 0;
    func_0002D8BC((s32)a0);
    return (s32)a0;
}

}
