/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern f32 D_00616938;
extern f32 D_0061693C;
extern f32 D_00616948;
extern f32 D_0061694C;
extern f32 D_006CFCCC;
extern f32 D_006CFCD0;
void func_003BCEE8(s32);

struct S3BCE54 { u8 pad0[0x4]; s32 unk4; };
void func_003BCE54(S3BCE54 *a0, s32 a1) {
    func_003BCEE8((s32)a0);
    a0->unk4 = a1;
}

struct S3BCE88 { u8 pad0[0x4]; s32 unk4; };
s32 func_003BCE88(S3BCE88 *a0) { return a0->unk4; }

s32 func_003BD5BC(void) { return 0; }

s32 func_003BD5C4(void) { return 0; }

struct S3C0198 { u8 pad0[0x18]; s8 unk18; };
s32 func_003C0198(S3C0198 *a0) { return ((a0->unk18 & 4) != 0); }

struct S3C01A8 { u8 pad0[0x18]; s8 unk18; };
s32 func_003C01A8(S3C01A8 *a0) { return ((a0->unk18 & 8) != 0); }

void func_003C2A90(void) { }

void func_003C32E4(void) {
    D_00616948 = 0.2f;
    D_0061694C = 0.2f;
    D_00616938 = 0.028338606f;
    D_0061693C = 0.05f;
    D_006CFCCC = 2.0f;
    D_006CFCD0 = 0.5f;
}

void func_0057FEF4(void) { }

void func_0057FEFC(void) { }

void func_0057FFF4(void) { }

void func_0057FFFC(void) { }

}
