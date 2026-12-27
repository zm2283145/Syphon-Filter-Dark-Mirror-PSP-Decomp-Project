/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_006B0344;
void func_0010D834(s32);

struct S15C5B8 { s32 unk0; s32 unk4; s16 unk8; s16 unkA; };
s32 func_0015C5B8(S15C5B8 *a0) {
    a0->unk0 = 0;
    a0->unk8 = 0;
    a0->unkA = 0;
    a0->unk4 = 0;
    return (s32)a0;
}

s32 func_0015C5D0(s32 *a0) { return *a0; }

struct S15C5D8 { u8 pad0[0xA]; u16 unkA; };
u16 func_0015C5D8(S15C5D8 *a0) { return a0->unkA; }

s32 func_00534768(void) { return 0; }

void func_00534770(s32 a0) { func_0010D834(a0); }

s32 func_00534878(void) { return D_006B0344; }

}
