/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005B6870;
extern u8 D_005B694C;
extern s32 D_0063A420;
extern s32 D_0069D500;
void func_000953F4(s32);
void func_00272D9C(s32, s32, s32);
void func_00272E0C(s32, s32);
void func_0030EFA8(s32);
void func_0030F1A8(s32);

void func_0009232C(void) { func_000953F4(D_0069D500); }

void func_000928E0(s32 a0) {
    func_0030EFA8(a0);
    func_00272D9C(D_0063A420, (s32)&D_005B694C, 0);
}

void func_00092AC8(s32 a0) {
    func_0030F1A8(a0);
    func_00272E0C(D_0063A420, (s32)&D_005B694C);
}

s32 func_00522EDC(void) { return (s32)&D_005B6870; }

}
