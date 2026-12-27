/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_006138B8;
extern u8 D_0065F834;
extern u8 D_0067CAA8;
void func_002E177C(s32, s32, s32, s32, s32, s32, s32);
void func_0041E920(s32);
void func_0041E970(s32);

struct S41E86C { s32 unk0; s32 unk4; };
s32 func_0041E86C(S41E86C *a0) {
    a0->unk0 = (s32)&D_0067CAA8;
    D_006138B8 = (D_006138B8 + 1);
    a0->unk0 = (s32)&D_0065F834;
    a0->unk4 = 0;
    return (s32)a0;
}

void func_0041E9C0(s32 a0, s32 a1, s32 a2) { func_0041E920((a1 * a2)); }

void func_0041E9E4(s32 a0, s32 a1) { func_0041E970(a1); }

struct S41F1E0 { s32 unk0; s32 *unk4; };
void func_0041F1E0(S41F1E0 *a0, s32 *a1, s32 a2, s32 a3) {
    func_002E177C((*a0->unk4 + (*a1 * 44)), a0->unk0, (s32)a1, a2, a3, (*a1 * 44), a0->unk0);
}

void func_0059B4AC(void) { }

}
