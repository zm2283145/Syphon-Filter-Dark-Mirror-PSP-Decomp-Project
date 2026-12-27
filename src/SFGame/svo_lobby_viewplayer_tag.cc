/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0065280C;
extern u8 D_006528D4;
void func_00252668(s32, s32, s32, s32, s32);

struct S2528F4 { u8 pad0[0xB0]; s32 unkB0; u8 padB4[0x14]; s32 unkC8; s32 unkCC; s32 unkD0; };
s32 func_002528F4(S2528F4 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_00252668((s32)a0, a1, a2, a3, a4);
    a0->unkB0 = (s32)&D_0065280C;
    a0->unkC8 = (s32)&D_006528D4;
    a0->unkCC = 0;
    a0->unkD0 = -1;
    return (s32)a0;
}

s32 func_0054DDC8(void) { return 1024; }

}
