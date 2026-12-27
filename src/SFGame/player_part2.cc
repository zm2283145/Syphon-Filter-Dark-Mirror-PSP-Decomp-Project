/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_006B433C;
void func_001D4304(s32, s32);
s32 func_001D45CC(s32);
s32 func_001D4A40(s32);

s32 func_001D4A34(void) { return (s32)&D_006B433C; }

struct S1D64A0 { s32 unk0; s32 unk4; };
s32 func_001D64A0(S1D64A0 *a0) {
    s32 result = 0;
    s32 v0 = func_001D4A40(a0->unk0);
    func_001D4304(v0, a0->unk4);
    return result;
}

s32 func_001D69B0(s32 *a0) {
    s32 v0 = func_001D4A40(*a0);
    s32 v1 = func_001D45CC(v0);
    return (v1 & 255);
}

}
