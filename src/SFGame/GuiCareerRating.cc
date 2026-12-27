/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005B5C88;
extern u8 D_005FF00C;
extern u8 D_0063E8BC;
void func_000CD57C(s32, s32, s32, s32, s32);
void func_0030F304(s32, s32);
void func_0030F660(s32, s32, s32, s32, s32);

struct S8C40C { u8 pad0[0xC]; u16 unkC; };
void func_0008C40C(S8C40C *a0) {
    u16 v0 = a0->unkC;
    a0->unkC = (v0 | 2);
    func_0030F304((s32)a0, (v0 | 2));
}

void func_0008C430(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) { func_0030F660(a0, a1, a2, a3, a4); }

struct S8C44C { u8 pad0[0xC]; s32 unkC; };
s32 func_0008C44C(S8C44C *a0, s32 a1, s32 a2, s32 a3) {
    func_000CD57C((s32)a0, a1, a2, a3, (s32)&D_005FF00C);
    a0->unkC = (s32)&D_0063E8BC;
    return (s32)a0;
}

s32 func_00521CC8(void) { return (s32)&D_005B5C88; }

}
