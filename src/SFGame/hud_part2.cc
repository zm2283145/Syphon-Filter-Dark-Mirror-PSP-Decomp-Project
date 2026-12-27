/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00602580;
extern s32 D_00635AA8;
extern s32 D_006A00FC;
void func_000F4430(s32);
void func_000F45A8(s32, s32);
void func_000F47F8(s32);

void func_000F571C(void) { }

void func_000F9A90(s32 *a0) { D_006A00FC = *a0; }

void func_000FA320(s32 a0) { D_00602580 = a0; }

void func_000FA3BC(void) { func_000F47F8(D_00635AA8); }

void func_000FA3DC(s32 a0) {
    func_000F45A8(D_00635AA8, a0);
    func_000F4430(D_00635AA8);
}

}
