/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005EEF70;
extern u8 D_005EEF88;
extern u8 D_005EEFA4;
extern u8 D_005EEFB4;
extern s32 D_00642048;

s32 func_0048C220(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) != 0); }

s32 func_0048C24C(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) != 0); }

s32 func_0048C278(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) != 0); }

s32 func_0048C2A4(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) != 0); }

s32 func_0048CD6C(s32 a0) { return (a0 + 92); }

s32 func_005A3E1C(void) { return D_00642048; }

s32 func_005A3E2C(s32 *a0) { return *a0; }

struct S5A3E44 { s32 unk0; s32 unk4; };
s32 func_005A3E44(S5A3E44 *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_005A3E78(s32 *a0) { return *a0; }

struct S5A3E90 { s32 unk0; s32 unk4; };
s32 func_005A3E90(S5A3E90 *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_005A3EC4(s32 a0) { return (s32)&D_005EEF70; }

s32 func_005A43AC(s32 a0) { return (s32)&D_005EEF88; }

s32 func_005A44E4(s32 a0) { return (s32)&D_005EEFA4; }

s32 func_005A44FC(s32 a0) { return 1; }

s32 func_005A4608(s32 a0) { return (s32)&D_005EEFB4; }

}
