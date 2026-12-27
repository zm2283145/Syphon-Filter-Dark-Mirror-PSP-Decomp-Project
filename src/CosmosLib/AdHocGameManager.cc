/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {


struct S2C931C { u8 pad0[0x5C]; s32 unk5C; s32 unk60; s32 unk64; u8 pad68[0xC]; s8 unk74; s8 unk75; u8 pad76[0x2]; s32 unk78; s32 unk7C; };
void func_002C931C(S2C931C *a0) {
    a0->unk5C = 0;
    a0->unk60 = 2;
    a0->unk64 = 0;
    a0->unk74 = 0;
    a0->unk75 = 0;
    a0->unk78 = 0x6000;
    a0->unk7C = 0;
}

struct S2C97F4 { u8 pad0[0x64]; s32 unk64; };
void func_002C97F4(S2C97F4 *a0) { a0->unk64 = 6; }

struct S2C9800 { u8 pad0[0x5C]; s32 unk5C; };
void func_002C9800(S2C9800 *a0) { a0->unk5C = 0; }

void func_002C9858(s32 a0, s32 *a1) { *a1 = 1; }

void func_002C9C84(void) { }

void func_0055452C(void) { }

}
