/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0060F414;
extern u8 D_0060F84C;
extern u8 D_00652B3C;
void func_002535A8(s32);
void func_002537B8(s32);
s32 func_004C377C(s32);
s32 func_004C38A4(s32);
s32 func_004C3940(s32);
s32 func_004C39EC(s32);
void func_004DCAC8(s32);
void func_004F195C(s32);

struct S252BB8 { s32 unk0; s32 unk4; };
s32 func_00252BB8(S252BB8 *a0) {
    a0->unk0 = (s32)&D_00652B3C;
    a0->unk4 = 0;
    return (s32)a0;
}

s32 func_00252BD0(void) { return 0; }

void func_00252BD8(s32 a0, s32 a1, s32 *a2) { *a2 = 0; }

s32 func_00252DE4(s32 *a0) {
    s32 v0 = func_004C377C(*a0);
    return (v0 != 0);
}

s32 func_00252E04(s32 *a0) {
    s32 v0 = func_004C38A4(*a0);
    return (v0 != 0);
}

s32 func_00252E24(s32 *a0) {
    s32 v0 = func_004C39EC(*a0);
    return (v0 != 0);
}

s32 func_00252E44(s32 *a0) {
    s32 v0 = func_004C3940(*a0);
    return (v0 != 0);
}

void func_00253138(s32 a0) { func_002535A8(a0); }

void func_00253D08(s32 a0) { func_004DCAC8((a0 + 44)); }

void func_002544D4(void) {
    func_002537B8((s32)&D_0060F414);
    func_004F195C((s32)&D_0060F84C);
}

}
