/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0065B180;
s32 func_00401BCC(s32);
void func_0041E86C(s32);

s32 func_003076C4(u16 *a0, s32 a1) {
    u16 v0 = *a0;
    s32 v1 = func_00401BCC(a1);
    return ((v0 ^ (v1 & 0xFFFF)) == 0);
}

struct S3076F8 { s32 unk0; u8 pad4[0x4C]; s32 unk50; s16 unk54; s16 unk56; s32 unk58; s32 unk5C; s32 unk60; s32 unk64; s32 unk68; s8 unk6C; };
s32 func_003076F8(S3076F8 *a0) {
    func_0041E86C((s32)a0);
    a0->unk0 = (s32)&D_0065B180;
    a0->unk54 = 0;
    a0->unk56 = 0;
    a0->unk50 = 0;
    a0->unk64 = 0;
    a0->unk60 = -1;
    a0->unk6C = 0;
    a0->unk68 = 0;
    a0->unk58 = 0;
    a0->unk5C = 0;
    return (s32)a0;
}

}
