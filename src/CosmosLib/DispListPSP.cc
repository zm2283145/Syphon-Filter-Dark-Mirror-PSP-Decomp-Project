/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_002ED240;
extern u8 D_005DD558;
extern u8 D_005DD574;
extern s8 D_0061296A;
extern s32 D_00692CDC;
extern s32 D_006C70FC;
extern s32 D_006C7108;
extern s32 D_006C710C;
s32 func_002ED274(void);
void func_003A1558(void);
s32 func_003C8204(s32, s32, s32, s32);
void func_004083C8(void);
void func_0044D78C(void);

void func_002EC890(s32 a0) { D_006C70FC = a0; }

void func_002ECA48(void) { func_003A1558(); }

void func_002ECD24(void) { func_004083C8(); }

void func_002ECD40(void) { D_0061296A = 1; }

void func_002ECF90(void) { }

void func_002ECF98(void) { }

void func_002ECFA0(void) { func_0044D78C(); }

s32 func_002ED220(void) {
    s32 *v0 = (s32 *)func_002ED274();
    return *v0;
}

void func_002ED280(void) {
    D_00692CDC = (s32)&D_005DD558;
    s32 v0 = func_003C8204((s32)&D_005DD574, (s32)&D_002ED240, 1, 0);
    D_006C710C = v0;
    s32 *v1 = (s32 *)func_002ED274();
    D_006C7108 = *v1;
}

s32 func_00562CB4(s32 a0) { return a0; }

}
