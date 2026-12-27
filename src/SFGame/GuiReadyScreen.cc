/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005BD380;
extern u8 D_005BD390;
extern u8 D_005BD678;
extern s32 D_0063A420;
extern u8 D_00643A4C;
void func_000CD4BC(s32, s32, s32, s32, s32);
void func_00272D9C(s32, s32, s32);
void func_0030EFA8(s32);

void func_000D10E8(s32 a0) {
    func_0030EFA8(a0);
    func_00272D9C(D_0063A420, (s32)&D_005BD678, 0);
}

struct SD15A4 { u8 pad0[0xA0]; s32 unkA0; s32 unkA4; };
void func_000D15A4(SD15A4 *a0) {
    a0->unkA0 = 0;
    a0->unkA4 = 7;
}

struct SD1FBC { u8 pad0[0xC]; s32 unkC; s32 unk10; };
s32 func_000D1FBC(SD1FBC *a0, s32 a1, s32 a2, s32 a3) {
    func_000CD4BC((s32)a0, a1, a2, a3, 0);
    a0->unkC = (s32)&D_00643A4C;
    a0->unk10 = a1;
    return (s32)a0;
}

s32 func_005293EC(void) { return (s32)&D_005BD380; }

s32 func_00529830(void) { return (s32)&D_005BD390; }

}
