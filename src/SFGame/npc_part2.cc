/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_006B0888;
extern u8 D_006B0894;
void func_0018CAA4(s32);
void func_0018D93C(s32);
void func_00196060(s32);

void func_001907E0(s32 a0) { func_0018CAA4((a0 + 576)); }

void func_00194C1C(s32 a0) { func_0018D93C(a0); }

void func_0019606C(s32 a0) { func_00196060(a0); }

s32 func_00197034(void) { return (s32)&D_006B0888; }

s32 func_00197070(void) { return (s32)&D_006B0894; }

}
