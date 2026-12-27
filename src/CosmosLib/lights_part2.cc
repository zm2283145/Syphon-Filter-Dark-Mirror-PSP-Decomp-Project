/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0065CF00;
void func_00382E64(s32);
void func_003832E0(s32, f32);

struct S383328 { u8 pad0[0x8]; s32 unk8; u8 padC[0x64]; f32 unk70; f32 unk74; f32 unk78; f32 unk7C; f32 unk80; f32 unk84; s32 unk88; s32 unk8C; f32 unk90; f32 unk94; };
s32 func_00383328(S383328 *a0) {
    func_00382E64((s32)a0);
    a0->unk8 = (s32)&D_0065CF00;
    a0->unk70 = 0.0f;
    a0->unk74 = 0.0f;
    a0->unk78 = 0.0f;
    a0->unk7C = 0.0f;
    a0->unk80 = 0.0f;
    a0->unk84 = 0.0f;
    a0->unk88 = -1;
    a0->unk8C = -1;
    a0->unk90 = 0.0f;
    a0->unk94 = 1.0f;
    func_003832E0((s32)a0, 1.0f);
    return (s32)a0;
}

}
