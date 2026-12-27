/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0060F280;
extern s32 D_0063A41C;
extern u8 D_0067B35C;
extern u8 D_0067B36C;
extern u8 D_006C3048;
void func_004F195C(s32);
void func_004FF18C(s32, s32, s32, f32);

struct S249E6C { s32 unk0; u8 pad4[0x1BB0]; s32 unk1BB4; f32 unk1BB8; f32 unk1BBC; s32 unk1BC0; s32 unk1BC4; s32 unk1BC8; s32 unk1BCC; s32 unk1BD0; s32 unk1BD4; s32 unk1BD8; s32 unk1BDC; s32 unk1BE0; s8 unk1BE4; s8 unk1BE5; s8 unk1BE6; s8 unk1BE7; };
s32 func_00249E6C(S249E6C *a0) {
    a0->unk0 = (s32)&D_0067B35C;
    D_0063A41C = (s32)a0;
    a0->unk0 = (s32)&D_0067B36C;
    a0->unk1BB4 = 0;
    a0->unk1BB8 = 0.0f;
    a0->unk1BBC = 0.0f;
    a0->unk1BC0 = 0;
    a0->unk1BC4 = 0;
    a0->unk1BC8 = 0;
    a0->unk1BCC = 0;
    a0->unk1BD0 = 0;
    a0->unk1BD4 = 0;
    a0->unk1BD8 = -1;
    a0->unk1BDC = -1;
    a0->unk1BE0 = -1;
    a0->unk1BE4 = 0;
    a0->unk1BE5 = 0;
    a0->unk1BE6 = 0;
    a0->unk1BE7 = 0;
    func_004FF18C(((s32)a0 + 0x1BA0), 0, 20, 0.0f);
    return (s32)a0;
}

struct S24A488 { u8 pad0[0x1BD0]; s32 unk1BD0; };
s32 func_0024A488(S24A488 *a0) { return a0->unk1BD0; }

void func_0024AFF0(void) {
    func_00249E6C((S249E6C *)(s32)&D_006C3048);
    func_004F195C((s32)&D_0060F280);
}

void func_0054CCA8(void) { }

void func_0054CE5C(void) { }

void func_0054CE64(void) { }

}
