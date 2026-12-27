/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_002FACC0(s32, s32);
void func_003A24D8(s32);
void func_004FF5B0(s32, s32, s32);

void func_000021B4(s32 a0, s32 a1) {
    func_004FF5B0((a0 + 132), a1, 128);
    func_002FACC0((a0 + 132), 1);
    func_003A24D8((a0 + 132));
}

}
