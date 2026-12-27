/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_006138E0;
extern u8 D_0065BB30;
extern s32 D_006C7400;
void func_003140A8(s32);
void func_003AE74C(s32);
void func_003AE7D4(s32);
void func_005AB2BC(s32, s32);

struct S311FD4 { u8 pad0[0x4]; s32 unk4; s32 unk8; };
s32 func_00311FD4(S311FD4 *a0) {
    func_003AE74C((s32)a0);
    a0->unk4 = (s32)&D_0065BB30;
    a0->unk8 = -1;
    return (s32)a0;
}

struct S312310 { u8 pad0[0x480]; s32 unk480; };
void func_00312310(S312310 *a0) { func_005AB2BC(a0->unk480, 2); }

struct S312330 { u8 pad0[0x480]; s32 unk480; };
s32 func_00312330(S312330 *a0) {
    s32 result = 1;
    func_005AB2BC(a0->unk480, 1);
    func_003AE7D4(((s32)a0 + 1116));
    return result;
}

struct S312374 { u8 pad0[0x74]; s32 unk74; };
void func_00312374(S312374 *a0, s32 a1) { a0->unk74 = a1; }

struct S312450 { u8 pad0[0x4017]; s8 unk4017; };
void func_00312450(s32 a0, s32 a1) { ((S312450 *)(D_006C7400 + 0x20000))->unk4017 = a1; }

struct S312B84 { u8 pad0[0x71]; s8 unk71; };
void func_00312B84(S312B84 *a0) { a0->unk71 = 0; }

struct S312B8C { u8 pad0[0x71]; u8 unk71; };
u8 func_00312B8C(S312B8C *a0) { return a0->unk71; }

s32 func_00313644(void) {
    func_003140A8(D_006138E0);
    return 0;
}

}
