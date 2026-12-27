/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005BF138;
extern u8 D_006449C0;
void func_0030E9B0(s32);

struct SE5384 { s32 unk0; u8 pad4[0x8]; u16 unkC; u8 padE[0x3E]; s32 unk4C; s32 unk50; s32 unk54; f32 unk58; s32 unk5C; s16 unk60; s16 unk62; s32 unk64; s16 unk68; s16 unk6A; s32 unk6C; s32 unk70; };
s32 func_000E5384(SE5384 *a0) {
    func_0030E9B0((s32)a0);
    a0->unk0 = (s32)&D_006449C0;
    a0->unk60 = 0;
    a0->unk62 = 0;
    a0->unk5C = 0;
    a0->unk68 = 0;
    a0->unk6A = 0;
    a0->unk64 = 0;
    a0->unk4C = 0;
    a0->unk54 = 0;
    a0->unk58 = 0.0f;
    a0->unk6C = 0;
    a0->unkC = (a0->unkC & -129);
    a0->unk50 = 0;
    a0->unk70 = 13;
    return (s32)a0;
}

s32 func_0052A9D0(void) { return (s32)&D_005BF138; }

}
