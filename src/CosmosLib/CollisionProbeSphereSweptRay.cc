/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_00561F8C(s32, s32, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32);
void func_005625C0(s32, s32, s32);

void func_002EB41C(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    func_00561F8C(a0, a1, a2, a3, (a4 & 255), (a5 & 255), f0, f1, f2, f3, f4, 0.0f, 0.0f);
}

void func_002EB540(s32 a0, s32 a1, s32 a2) { func_005625C0(a0, (a1 & 255), (a2 & 255)); }

struct S2EB6E8 { u8 pad0[0x110]; f32 unk110; f32 unk114; f32 unk118; f32 unk11C; };
void func_002EB6E8(S2EB6E8 *a0, f32 f0, f32 f1, f32 f2, f32 f3) {
    a0->unk110 = f0;
    a0->unk114 = f1;
    a0->unk118 = f2;
    a0->unk11C = f3;
}

}
