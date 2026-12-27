/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_006B030C;
extern s32 D_006B031C;
extern s32 D_006B0324;
s32 func_0014004C(void);
void func_002FD814(s32);
void func_0039B384(s32, s32);
void func_003A5C30(s32);
void func_003A5D38(s32);

struct S13FFC0 { u8 pad0[0x24]; s32 unk24; };
void func_0013FFC0(S13FFC0 *a0) { func_003A5D38(a0->unk24); }

void func_0013FFDC(s32 a0) { func_003A5C30((a0 + 36)); }

s32 func_0013FFF8(void) {
    s32 *v0 = (s32 *)func_0014004C();
    return *v0;
}

s32 func_00140058(s32 a0) { return a0; }

struct S14013C { u8 pad0[0x88]; s8 unk88; };
void func_0014013C(S14013C *a0, s32 a1) {
    func_0039B384(a1, ((a0->unk88 & 1) & 255));
    func_0039B384(a1, ((((a0->unk88 & 2) != 0) & 255) & 255));
}

struct S1414D4_1 { u8 pad0[0x24]; s32 unk24; };
void func_001414D4(s32 *a0) {
    S1414D4_1 *v0 = (S1414D4_1 *)func_00140058(*a0);
    func_002FD814(v0->unk24);
}

s32 func_005341C0(void) { return D_006B030C; }

s32 func_0053435C(void) { return D_006B031C; }

s32 func_005344D4(void) { return D_006B0324; }

}
