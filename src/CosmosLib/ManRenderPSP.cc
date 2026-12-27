/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern f32 D_006163E0;
void func_0038EF08(s32, s32, s32, s32, s32);
void func_004194A8(s32, s32, s32);

struct S38F190_1 { u8 pad0[0x8]; s32 unk8; };
struct S38F190 { u8 pad0[0x30]; s16 unk30; };
void func_0038F190(s32 a0, S38F190 *a1) {
    func_004194A8(((S38F190_1 *)(a0 + (a1->unk30 << 4)))->unk8, (s32)a1, (a1->unk30 << 4));
}

void func_0038F27C(void) { }

s32 func_0038F4A8(void) { return 1; }

void func_0038F744(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) { func_0038EF08(a0, a1, a2, a3, a4); }

void func_00390F2C(void) { D_006163E0 = 32.0f; }

}
