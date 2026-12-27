/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_00690900_t { u8 pad0[0xD1]; s8 unkD1; };
extern s32 D_00635AA8;
extern D_00690900_t D_00690900;
void func_000F66E0(s32);
void func_000F6710(s32, s32, f32);
void func_000F6844(s32, s32, f32);
void func_002ECA48(void);

void func_0004D478(s32 a0) { D_00690900.unkD1 = (a0 & 255); }

void func_0004D5CC(void) { func_000F66E0(D_00635AA8); }

void func_0004D5EC(void) { func_000F6710(D_00635AA8, 1, 0.0f); }

void func_0004D614(void) { func_000F6844(D_00635AA8, 1, 0.0f); }

void func_0004D754(void) { func_002ECA48(); }

void func_0004D800(void) { }

}
