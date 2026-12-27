/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_00437CE4(s32, s32, s32, s32, s32);

struct S3B7050 { u8 pad0[0x54]; f32 unk54; f32 unk58; };
void func_003B7050(S3B7050 *a0, f32 f0) { a0->unk54 = (f0 + (f0 * a0->unk58)); }

void func_003B7064(s32 *a0, s32 a1, s32 a2, s32 a3, s32 a4) { func_00437CE4(*a0, a1, a2, a3, a4); }

struct S3B71B0 { u8 pad0[0x68]; s32 unk68; };
s32 func_003B71B0(S3B71B0 *a0) { return (a0->unk68 != 0); }

}
