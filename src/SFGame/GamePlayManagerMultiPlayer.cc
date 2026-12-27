/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00697E2C;
void func_0002BCC4(void);
void func_0003B5F8(void);
void func_0003B778(void);
void func_0003C994(void);
void func_00053290(void);
void func_0005CC14(void);
void func_0005F4A8(void);
s32 func_00071834(void);
void func_000799E8(void);
void func_00079EC0(void);
void func_0007A3C8(void);
void func_00082D60(void);
void func_00082FF0(void);
void func_000DB4A8(void);
void func_000EC800(void);
void func_00161B98(void);
void func_00161C6C(void);
void func_0016F0FC(void);
void func_0016F34C(void);
void func_0016F760(void);
void func_00174EFC(void);
void func_00175320(void);
void func_00177C10(void);
void func_00178A8C(void);
void func_00178CBC(void);
void func_00178DD8(void);
void func_0017956C(void);
void func_001798EC(void);
void func_00179AA0(void);
void func_00225270(void);
void func_00257750(void);
void func_0026408C(void);
void func_002ECD40(void);
void func_002F8AB4(void);
void func_002F8D24(void);
void func_002F8D44(void);
void func_002FD814(s32);
void func_003A029C(s32, s32);
void func_003A0864(void);
void func_003A0A44(void);
s32 func_003A1540(s32);
s32 func_003A154C(s32);
void func_003A33D8(s32, s32);
void func_003A3488(s32, s32);
void func_003A5A7C(void);
void func_003A5D38(s32);
void func_003A8C34(void);

struct S71770 { u8 pad0[0x24]; s32 unk24; };
void func_00071770(S71770 *a0) { func_003A5D38(a0->unk24); }

s32 func_000717E0(void) {
    s32 *v0 = (s32 *)func_00071834();
    return *v0;
}

s32 func_00071840(s32 a0) { return a0; }

void func_00071BC0(void) {
    func_00174EFC();
    func_00177C10();
    func_0017956C();
    func_00257750();
    func_00053290();
    func_00225270();
    func_00082D60();
    func_00082FF0();
    func_00053290();
    func_000799E8();
    func_00079EC0();
    func_0007A3C8();
    func_0016F0FC();
    func_00178DD8();
    func_00178A8C();
    func_001798EC();
    func_00179AA0();
    func_0016F34C();
    func_0002BCC4();
    func_00175320();
    func_000EC800();
    func_0005CC14();
    func_0003B5F8();
    func_0005F4A8();
    func_00178CBC();
    func_0003B778();
    func_0003C994();
    func_0026408C();
    func_0016F760();
    func_003A0864();
    func_000DB4A8();
    func_003A0A44();
    func_00161B98();
    func_00161C6C();
    func_003A5A7C();
    func_003A8C34();
    func_002ECD40();
}

void func_00071CFC(void) { }

void func_0007256C(void) { }

void func_000727F8(s32 a0) {
    s32 v0 = func_003A1540(a0);
    func_003A33D8(v0, (a0 + 52));
}

void func_00072828(s32 a0) {
    s32 v0 = func_003A1540(a0);
    func_003A3488(v0, (a0 + 52));
}

void func_00072904(void) {
    func_002F8AB4();
    func_002F8D24();
    func_002F8D44();
}

struct S7299C_1 { u8 pad0[0x24]; s32 unk24; };
void func_0007299C(s32 *a0) {
    S7299C_1 *v0 = (S7299C_1 *)func_00071840(*a0);
    func_002FD814(v0->unk24);
}

s32 func_0051F2D4(void) { return D_00697E2C; }

struct S51F3B0 { u8 pad0[0xA4]; s32 unkA4; };
void func_0051F3B0(s32 a0) {
    S51F3B0 *v0 = (S51F3B0 *)func_003A154C(a0);
    func_003A029C(v0->unkA4, 500);
}

struct S51F3D8 { u8 pad0[0xB9]; s8 unkB9; };
void func_0051F3D8(S51F3D8 *a0, s32 a1) { a0->unkB9 = a1; }

struct S51F3E0 { u8 pad0[0xBA]; s8 unkBA; };
void func_0051F3E0(S51F3E0 *a0) { a0->unkBA = 0; }

}
