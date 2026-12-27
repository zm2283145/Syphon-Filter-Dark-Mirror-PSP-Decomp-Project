/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00612BE4;
extern s32 D_006134FC;
extern s32 D_00613500;
extern s32 D_00613508;
void func_002F9E4C(s32);
void func_002FA344(s32);
void func_002FA460(s32);
void func_002FA498(s32);
void func_002FA4D0(s32);

void func_002FA444(s32 *a0) { func_002FA460(*a0); }

void func_002FA47C(void) { func_002FA498(0); }

s32 func_002FA4A4(void) { return D_00613508; }

void func_002FA4B0(void) { func_002FA4D0(D_00613508); }

void func_002FA63C(void) {
    func_002FA344(D_00612BE4);
    D_006134FC = D_00613500;
}

void func_002FA848(s32 a0) { func_002F9E4C(a0); }

}
