/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {


struct S314E28 { u8 pad0[0x12C]; s32 unk12C; };
s32 func_00314E28(S314E28 *a0) { return a0->unk12C; }

struct S314E30 { u8 pad0[0x138]; s32 unk138; };
s32 func_00314E30(S314E30 *a0, s32 a1) { return *((s32 *)(a0->unk138 + (a1 << 2))); }

}
