/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_00617C30_t { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
extern D_00617C30_t D_00617C30;

void func_004393E4(void) {
    D_00617C30.unk0 = 0.0f;
    D_00617C30.unk4 = 0.0f;
    D_00617C30.unk8 = 1.0f;
    D_00617C30.unkC = 1.0f;
}

struct S59C740 { u8 pad0[0x140]; s32 unk140; };
s32 func_0059C740(S59C740 *a0) { return a0->unk140; }

struct S59C7A4 { u8 pad0[0x120]; s32 unk120; };
s32 func_0059C7A4(S59C7A4 *a0) { return a0->unk120; }

struct S59C88C { u8 pad0[0x140]; s32 unk140; };
s32 func_0059C88C(S59C88C *a0) { return a0->unk140; }

}
