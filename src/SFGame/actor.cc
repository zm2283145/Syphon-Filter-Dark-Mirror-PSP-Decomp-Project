/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00634D68;
extern s32 D_006920C8;
extern s32 D_006920DC;
s32 func_0000173C(void);
s32 func_00001778(void);
s32 func_000017E0(void);
void func_00151C38(s32);
void func_002FB668(s32);
void func_002FB6B8(s32);
s32 func_002FD800(s32);
void func_003C8170(s32, s32);
void func_003C8194(s32, s32);
void func_003CAFA0(s32, s32, s32);

void func_00001188(s32 a0) { func_002FB6B8(a0); }

void func_000011A4(s32 a0) { func_002FB668(a0); }

void func_000011C0(void) { }

void func_000011C8(void) { }

struct S13F0 { u8 pad0[0x24]; s8 unk24; };
void func_000013F0(S13F0 *a0) { a0->unk24 = (a0->unk24 & -2); }

struct S1404 { u8 pad0[0x5C]; s32 unk5C; };
s32 func_00001404(S1404 *a0) { return a0->unk5C; }

s32 func_000016A4(void) {
    s32 *v0 = (s32 *)func_0000173C();
    return *v0;
}

void func_000016C4(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

void func_000016EC(s32 a0) {
    s32 v0 = D_006920C8;
    s32 *v1 = (s32 *)func_002FD800(a0);
    func_003C8170(v0, *v1);
    s32 v2 = D_006920C8;
    s32 *v3 = (s32 *)func_000017E0();
    func_003C8194(v2, *v3);
}

struct S1748 { u8 pad0[0x24]; s32 unk24; };
s32 func_00001748(S1748 *a0) { return a0->unk24; }

s32 func_00001750(void) {
    s32 *v0 = (s32 *)func_00001778();
    return *v0;
}

void func_00001770(void) { }

s32 func_00001784(s32 a0) { return a0; }

s32 func_0000178C(void) {
    s32 *v0 = (s32 *)func_000017E0();
    return *v0;
}

void func_000017AC(void) {
    s32 v0 = D_006920DC;
    s32 *v1 = (s32 *)func_00001778();
    func_003C8170(v0, *v1);
}

void func_000017EC(s32 *a0) {
    s32 v0 = func_00001784(*a0);
    s32 v1 = func_00001748((S1748 *)v0);
    func_00151C38(v1);
}

s32 func_0050D944(void) { return 0; }

s32 func_0050D9A8(void) { return 0; }

s32 func_0050D9B0(void) { return 0; }

f32 func_0050D9B8(void) { return 1.0f; }

s32 func_0050D9C4(void) { return 0; }

s32 func_0050D9CC(void) { return 1; }

s32 func_0050D9D4(void) { return 0; }

f32 func_0050D9DC(void) { return 0.0f; }

void func_0050D9E4(void) { }

s32 func_0050D9EC(void) { return -1; }

s32 func_0050D9F4(void) { return 1; }

void func_0050DA1C(void) { }

void func_0050DA24(void) { }

void func_0050DA2C(void) { }

void func_0050DA34(void) { }

void func_0050DA3C(void) { }

void func_0050DA44(void) { }

void func_0050DA4C(void) { }

void func_0050DA54(void) { }

}
