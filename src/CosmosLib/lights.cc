/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00635AB0;
extern u8 D_0065CE78;
void func_0038037C(s32, s32);
void func_00380F24(s32, s32);
void func_00382398(s32, s32);
void func_00382D20(s32, f32);

struct S382D6C { u8 pad0[0x18]; f32 unk18; };
s32 func_00382D6C(S382D6C *a0, s32 a1, f32 *a2) {
    *a2 = (1.0f - a0->unk18);
    return 1;
}

f32 func_00382D88(void) { return 1.0f; }

void func_00382DB4(void) { func_00380F24(D_00635AB0, 1); }

void func_00382DD8(s32 a0) { func_0038037C(D_00635AB0, a0); }

void func_00382DFC(void) { func_00380F24(D_00635AB0, 2); }

void func_00382E20(s32 a0) { func_0038037C(D_00635AB0, a0); }

struct S382E64 { u8 pad0[0x8]; s32 unk8; u8 padC[0x28]; u8 unk34; };
s32 func_00382E64(S382E64 *a0) {
    func_00382398((s32)a0, 4);
    a0->unk8 = (s32)&D_0065CE78;
    a0->unk34 = (a0->unk34 | 128);
    return (s32)a0;
}

void func_00382F38(void) { func_00380F24(D_00635AB0, 4); }

void func_00382F5C(s32 a0) { func_0038037C(D_00635AB0, a0); }

struct S3832E0 { u8 pad0[0x38]; s32 unk38; u8 pad3C[0x24]; f32 unk60; f32 unk64; u8 pad68[0x30]; f32 unk98; };
void func_003832E0(S3832E0 *a0) {
    a0->unk60 = 0.0f;
    a0->unk64 = 0.0f;
    a0->unk38 = 8;
    func_00382D20((s32)a0, 0.0f);
    a0->unk98 = 5.0f;
}

void func_00383420(void) { func_00380F24(D_00635AB0, 8); }

void func_00383444(s32 a0) { func_0038037C(D_00635AB0, a0); }

}
