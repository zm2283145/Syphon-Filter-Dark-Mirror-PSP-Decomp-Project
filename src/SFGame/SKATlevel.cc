/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern f32 D_0060E8D4;
void func_002EF250(s32);
void func_003F58D4(s32);
void func_004083C8(void);

void func_0023B644(void) { }

void func_0023B670(void) { }

void func_0023B7E8(void) { func_004083C8(); }

s32 func_0023B8D8(s32 a0) {
    func_003F58D4(a0);
    return 1;
}

s32 func_0023B8F8(void) { return 1; }

s32 func_0023BC40(void) { return 1; }

s32 func_0023BC48(void) { return 1; }

void func_0023CE54(void) { D_0060E8D4 = 32.0f; }

struct S54B9B8 { u8 pad0[0x4]; s32 unk4; s32 unk8; };
s32 func_0054B9B8(S54B9B8 *a0) {
    a0->unk8 = -2;
    a0->unk4 = 0;
    return (s32)a0;
}

struct S54B9CC { u8 pad0[0xA8]; s32 unkA8; s32 unkAC; };
s32 func_0054B9CC(S54B9CC *a0) {
    func_002EF250(((s32)a0 + 4));
    a0->unkAC = -2;
    a0->unkA8 = 0;
    return (s32)a0;
}

void func_0054C07C(void) { }

void func_0054C084(void) { }

s32 func_0054C08C(void) { return 1; }

void func_0054C094(void) { }

}
