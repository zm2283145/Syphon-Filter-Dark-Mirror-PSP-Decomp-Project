/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_0060DE00;
extern s8 D_0060DE08;
extern s32 D_00634DD8;
extern u8 D_006507D4;
extern u8 D_0067B084;
void func_00226728(s32, s32, s32);
void func_0022679C(s32);

s32 func_0022538C(void) {
    s32 v0 = D_0060DE00;
    D_0060DE00 = (v0 + 1);
    return v0;
}

void func_002253A0(s32 a0) { D_0060DE08 = a0; }

s32 func_002258A4(s32 *a0) {
    *a0 = (s32)&D_0067B084;
    D_00634DD8 = (s32)a0;
    *a0 = (s32)&D_006507D4;
    func_0022679C((s32)a0);
    return (s32)a0;
}

struct S225AA4 { u8 pad0[0x864]; s32 unk864; s32 unk868; s32 unk86C; };
void func_00225AA4(S225AA4 *a0, s32 a1, s32 a2) {
    a0->unk864 = a1;
    a0->unk86C = a2;
    a0->unk868 = a2;
}

s32 func_00226180(s32 a0) { return (a0 + 3628); }

void func_002266BC(s32 a0) {
    func_00226728(a0, (a0 + 56), (a0 + 3444));
    func_00226728(a0, (a0 + 60), (a0 + 3460));
    func_00226728(a0, (a0 + 64), (a0 + 3476));
    func_00226728(a0, (a0 + 68), (a0 + 3492));
    func_00226728(a0, (a0 + 72), (a0 + 3568));
}

}
