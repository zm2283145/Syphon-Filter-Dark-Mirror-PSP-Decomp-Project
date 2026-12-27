/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_00635AA8_t { u8 pad0[0xCC]; s32 unkCC; };
extern D_00635AA8_t *D_00635AA8;
void func_00108504(s32, s32, s32);
void func_00109064(s32, s32, s32);
void func_00109FD8(s32, s32, s32);

void func_0025BD68(s32 a0) { func_00109064(D_00635AA8->unkCC, a0, 1); }

void func_0025BDB0(s32 a0) { func_00109FD8(D_00635AA8->unkCC, a0, 0); }

void func_0025BDDC(s32 a0) { func_00108504(D_00635AA8->unkCC, a0, (s32)D_00635AA8); }

}
