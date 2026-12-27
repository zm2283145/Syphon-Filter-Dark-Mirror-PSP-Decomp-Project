/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern f32 D_0061640C;
extern s32 D_00616410;
extern u8 D_00616420;
extern s32 D_00639A24;
extern u8 D_0067DA10;
void func_004F195C(s32);

struct S391290 { s8 unk0; u8 pad1[0xF]; s8 unk10; u8 pad11[0xF]; s8 unk20; u8 pad21[0xF]; s8 unk30; };
void func_00391290(S391290 *a0) {
    a0->unk0 = 0;
    a0->unk10 = 0;
    a0->unk20 = 0;
    a0->unk30 = 0;
}

void func_003943BC(void) {
    D_0061640C = 32.0f;
    D_00639A24 = (s32)&D_00616410;
    D_00616410 = (s32)&D_0067DA10;
    func_004F195C((s32)&D_00616420);
}

}
