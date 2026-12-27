/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005F8DD0;
void func_004C1F64(s32, s32, s32);

struct S4D7D10 { u8 pad0[0x18]; f32 unk18; f32 unk1C; u8 pad20[0xC]; s32 unk2C; u8 pad30[0x84]; f32 unkB4; f32 unkB8; f32 unkBC; };
void func_004D7D10(S4D7D10 *a0) {
    func_004C1F64(((s32)a0 + 56), (s32)&D_005F8DD0, 64);
    a0->unkB4 = a0->unk18;
    a0->unkB8 = a0->unk1C;
    a0->unkBC = 2.0f;
    a0->unk2C = -1;
}

}
