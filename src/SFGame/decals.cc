/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005AF404;
extern u8 D_005FC88C;
extern s32 D_005FC898;
extern u8 D_00616A20;
extern f32 D_00693000;
extern s32 D_00693024;
extern s32 D_00693028;
extern s32 D_0069302C;
extern s32 D_00693030;
extern s32 D_00693034;
extern s32 D_00693038;
extern s32 D_0069303C;
extern s32 D_00693040;
extern s32 D_00693044;
extern s32 D_00693048;
extern s32 D_0069304C;
extern s32 D_00693050;
extern s32 D_00693054;
extern s32 D_00693058;
extern s32 D_0069305C;
extern s32 D_00693060;
s32 func_00244D10(s32);
s32 func_003C8464(s32, s32, s32);

void func_00035E08(void) { D_00693000 = 1.134464f; }

struct S361A4 { s32 unk0; u8 pad4[0x4C]; f32 unk50; s32 unk54; s32 unk58; f32 unk5C; };
s32 func_000361A4(S361A4 *a0) {
    a0->unk0 = 0;
    a0->unk50 = 0.0f;
    a0->unk54 = -1;
    a0->unk58 = 0;
    a0->unk5C = -1.0f;
    return (s32)a0;
}

void func_00037230(void) {
    s32 *v0 = (s32 *)func_00244D10(13);
    D_00693024 = *v0;
    s32 *v1 = (s32 *)func_00244D10(14);
    D_00693028 = *v1;
    s32 *v2 = (s32 *)func_00244D10(15);
    D_0069302C = *v2;
    s32 *v3 = (s32 *)func_00244D10(16);
    D_00693030 = *v3;
    s32 *v4 = (s32 *)func_00244D10(17);
    D_00693034 = *v4;
    s32 *v5 = (s32 *)func_00244D10(18);
    D_00693038 = *v5;
    s32 *v6 = (s32 *)func_00244D10(19);
    D_0069303C = *v6;
    s32 *v7 = (s32 *)func_00244D10(20);
    D_00693040 = *v7;
    s32 *v8 = (s32 *)func_00244D10(22);
    D_00693044 = *v8;
    s32 *v9 = (s32 *)func_00244D10(23);
    D_00693048 = *v9;
    s32 *v10 = (s32 *)func_00244D10(24);
    D_0069304C = *v10;
    s32 *v11 = (s32 *)func_00244D10(25);
    D_00693050 = *v11;
    s32 *v12 = (s32 *)func_00244D10(26);
    D_00693054 = *v12;
    s32 *v13 = (s32 *)func_00244D10(27);
    D_00693058 = *v13;
    s32 *v14 = (s32 *)func_00244D10(28);
    D_0069305C = *v14;
    s32 *v15 = (s32 *)func_00244D10(29);
    D_00693060 = *v15;
}

void func_00038664(void) {
    s32 v0 = func_003C8464((s32)&D_005AF404, (s32)&D_005FC88C, (s32)&D_00616A20);
    D_005FC898 = v0;
}

}
