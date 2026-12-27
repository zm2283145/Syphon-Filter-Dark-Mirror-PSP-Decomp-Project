/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_00690900_t { u8 pad0[0xFC]; s32 unkFC; };
extern D_00690900_t D_00690900;
void func_00044BD8(s32, s32);
void func_00044D18(s32);
s32 func_00200D54(s32);
s32 func_002FD80C(s32);
void func_0039B384(s32, s32, s32);

struct S43B88_1 { u8 pad0[0x788]; s32 unk788; };
void func_00043B88(s32 a0) {
    S43B88_1 *v0 = (S43B88_1 *)func_00200D54(D_00690900.unkFC);
    func_00044BD8(v0->unk788, a0);
}

void func_00043BC4(s32 a0) { func_00044D18(a0); }

void func_00044CAC(u8 *a0, s32 a1) { func_0039B384(a1, (*a0 & 255), *a0); }

s32 func_00044E84(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(*a0);
    func_00043BC4(v0);
    return result;
}

s32 func_00517DFC(void) { return 0; }

}
