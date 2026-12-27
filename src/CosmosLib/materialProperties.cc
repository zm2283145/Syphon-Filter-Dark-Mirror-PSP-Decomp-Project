/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005E31CC;
extern u8 D_005E31F0;
extern u8 D_00616438;
extern u8 D_00616448;
extern u8 D_0061646C;
extern u8 D_006164AC;
extern s32 D_00639C1C;
extern u8 D_0065D0E0;
extern u8 D_0067DA48;
extern s32 D_006C1428;
extern s32 D_006C142C;
s32 func_003C87C4(s32, s32, s32);
void func_00401DD8(s32);
void func_004F195C(s32);

struct S394408 { u8 pad0[0xC]; s32 unkC; s32 unk10; u8 pad14[0x18]; s32 unk2C; f32 unk30; s32 unk34; f32 unk38; };
s32 func_00394408(S394408 *a0) {
    func_00401DD8((s32)a0);
    a0->unkC = -1;
    a0->unk10 = -1;
    func_00401DD8(((s32)a0 + 20));
    func_00401DD8(((s32)a0 + 32));
    a0->unk2C = -1;
    a0->unk30 = 0.2f;
    a0->unk34 = 0;
    a0->unk38 = 12.69f;
    return (s32)a0;
}

struct S3947EC { s32 unk0; s32 unk4; s32 unk8; s8 unkC; };
s32 func_003947EC(S3947EC *a0) {
    a0->unk0 = (s32)&D_0067DA48;
    D_00639C1C = (s32)a0;
    a0->unk0 = (s32)&D_0065D0E0;
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unkC = 0;
    return (s32)a0;
}

void func_003955E0(void) {
    s32 v0 = func_003C87C4((s32)&D_005E31CC, (s32)&D_0061646C, 5);
    D_006C1428 = v0;
    s32 v1 = func_003C87C4((s32)&D_005E31F0, (s32)&D_00616448, 3);
    D_006C142C = v1;
    func_003947EC((S3947EC *)(s32)&D_00616438);
    func_004F195C((s32)&D_006164AC);
}

}
