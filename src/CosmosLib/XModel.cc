/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005E7D58;
extern f32 D_00617904;
extern u8 D_00617908;
extern s32 D_0061792C;
extern s32 D_00617930;
extern u8 D_0065F490;
extern s32 D_006B0950;
extern s8 D_006C5DB0;
extern u8 D_006DA968;
void func_003A8DB0(s32, s32, s32, s32);
void func_00414FD4(s32);

struct S41561C { u8 pad0[0x18]; s32 unk18; };
s32 func_0041561C(S41561C *a0) {
    a0->unk18 = (s32)&D_0065F490;
    func_00414FD4((s32)a0);
    return (s32)a0;
}

s32 func_0041598C(s32 a0) { return *((s32 *)((a0 << 2) + (s32)&D_00617908)); }

void func_00415A2C(void) {
    D_006C5DB0 = 1;
    D_00617904 = 32.0f;
}

void func_00415BFC(s32 a0) { D_00617930 = a0; }

void func_00415C08(s32 a0) { D_0061792C = a0; }

struct S415D48 { u8 pad0[0x4]; s32 unk4; u8 pad8[0x20]; f32 unk28; };
void func_00415D48(s32 a0) {
    ((S415D48 *)((a0 * 44) + (s32)&D_006DA968))->unk4 = -1;
    ((S415D48 *)((a0 * 44) + (s32)&D_006DA968))->unk28 = 0.0f;
}

void func_004167BC(s32 a0, s32 a1) { func_003A8DB0(a1, a0, -1, -1); }

void func_0041698C(void) { D_006B0950 = (s32)&D_005E7D58; }

}
