/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_0028977C(s32);
void func_0028B0C8(s32, s32);
void func_0028B1E8(s32);
s32 func_002FD80C(s32);
void func_004FF5B0(s32, s32, s32);

struct S28AFD4 { u8 pad0[0x10]; s32 unk10; };
void func_0028AFD4(S28AFD4 *a0) { func_0028977C(a0->unk10); }

struct S28B01C { u8 pad0[0x1C]; s8 unk1C; };
void func_0028B01C(S28B01C *a0, s32 a1) {
    a0->unk1C = 1;
    func_004FF5B0(((s32)a0 + 29), a1, 16);
}

struct S28B044 { u8 pad0[0x1C]; s8 unk1C; s8 unk1D; };
void func_0028B044(S28B044 *a0) {
    a0->unk1C = 0;
    a0->unk1D = 0;
}

struct S28B050 { s32 unk0; s32 unk4; };
s32 func_0028B050(S28B050 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_0028B0C8(v0, a0->unk4);
    return result;
}

s32 func_0028B094(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(*a0);
    func_0028B1E8(v0);
    return result;
}

struct S551384 { u8 pad0[0x14]; u8 unk14; };
s32 func_00551384(S551384 *a0) { return (a0->unk14 == 0); }

s32 func_00551390(void) { return 1; }

s32 func_00551398(void) { return 0; }

s32 func_005513A0(void) { return 0; }

s32 func_005513A8(void) { return 0; }

}
