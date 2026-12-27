/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_00631B28_t { u8 pad0[0x84]; s32 unk84; };
extern u8 D_005F86D0;
extern D_00631B28_t *D_00631B28;
void func_004C1F64(s32, s32, s32);
void func_004FF18C(s32, s32, s32, f32);

s32 func_004BE8AC(void) { return D_00631B28->unk84; }

struct S4D0C84 { u8 pad0[0x2C]; s32 unk2C; s32 unk30; u8 pad34[0x80]; s32 unkB4; s32 unkB8; s32 unkBC; f32 unkC0; u8 padC4[0x80]; s32 unk144; };
void func_004D0C84(S4D0C84 *a0) {
    func_004C1F64(((s32)a0 + 56), (s32)&D_005F86D0, 64);
    a0->unkB4 = 14;
    a0->unkB8 = 0;
    a0->unkC0 = 0.0f;
    func_004FF18C(((s32)a0 + 196), 0, 128, 0.0f);
    a0->unk144 = 0;
    a0->unk30 = -256;
    a0->unk2C = -1;
    a0->unkBC = -1;
}

}
