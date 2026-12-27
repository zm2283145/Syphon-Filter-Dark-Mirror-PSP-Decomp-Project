/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00634D68;
extern u8 D_006D53A4;
void func_003CD9A4(s32, s32);
void func_003CF664(s32);
void func_003CF66C(s32, s32);
s32 func_003CF6A8(s32, s32);
s32 func_003CF8A4(s32);
s32 func_00402FFC(s32);

s32 func_003CEA60(void) { return (s32)&D_006D53A4; }

s32 func_003D0358(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_003CF8A4(*a0);
    func_003CF664(v0);
    return result;
}

struct S3D038C { s32 unk0; s32 unk4; };
void func_003D038C(S3D038C *a0) {
    s32 v0 = func_003CF8A4(a0->unk0);
    s32 v1 = func_00402FFC(a0->unk4);
    func_003CF66C(v0, v1);
}

struct S3D03CC { s32 unk0; s32 unk4; };
s32 func_003D03CC(S3D03CC *a0) {
    s32 v0 = func_003CF8A4(a0->unk0);
    s32 v1 = func_00402FFC(a0->unk4);
    s32 v2 = func_003CF6A8(v0, v1);
    return (v2 & 255);
}

void func_003D0490(s32 a0) { func_003CD9A4(D_00634D68, a0); }

}
