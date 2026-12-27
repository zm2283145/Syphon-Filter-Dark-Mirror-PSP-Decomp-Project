/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00616988;
void func_0012C1D8(s32, s32, f32);
void func_003C39D0(s32);

void func_0050F8DC(void) { }

s32 func_0050F9D4(void) { return 0; }

struct S510194 { u8 pad0[0x10]; s32 unk10; f32 unk14; };
void func_00510194(S510194 *a0) { func_0012C1D8(a0->unk10, 0, a0->unk14); }

struct S5102E8 { u8 pad0[0x18]; s32 unk18; };
void func_005102E8(S5102E8 *a0) { func_003C39D0(a0->unk18); }

s32 func_00510304(void) { return D_00616988; }

struct S510310 { u8 pad0[0x18]; s32 unk18; };
s32 func_00510310(S510310 *a0) { return a0->unk18; }

}
