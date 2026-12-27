/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00636B2C;
void func_00236210(s32, s32, s32, s32);
void func_00236930(s32);
void func_00236940(s32);
void func_00236A1C(s32, s32, s32, s32);
void func_00236AB0(s32);
void func_002377B0(s32, s32);
void func_002377E4(s32, s32, s32, s32, s32);
void func_002378A4(s32, s32, s32);
void func_00237B0C(s32, s32, s32);
void func_00237B40(s32, s32);
void func_00237CE0(s32, s32, s32);
void func_00237D4C(s32, s32, s32);
void func_002391F8(s32, s32, s32, s32, s32, s32, s32);
void func_00239234(s32, s32, s32, s32, s32, s32, s32);
void func_002397E0(s32, s32, s32);

struct S23831C { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; };
s32 func_0023831C(S23831C *a0) {
    s32 result = 0;
    func_002391F8(a0->unk0, a0->unk4, a0->unk8, a0->unkC, a0->unk10, a0->unk14, a0->unk14);
    return result;
}

struct S2384D8 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; };
s32 func_002384D8(S2384D8 *a0) {
    s32 result = 0;
    func_00239234(a0->unk0, a0->unk4, a0->unk8, a0->unkC, a0->unk10, a0->unk14, a0->unk14);
    return result;
}

void func_00239134(void) { func_00236930(D_00636B2C); }

void func_00239154(void) { func_00236940(D_00636B2C); }

void func_00239174(s32 a0) { func_00236A1C(D_00636B2C, 1, a0, 0); }

void func_002391A0(s32 a0, s32 a1) { func_00236A1C(D_00636B2C, 1, a0, a1); }

void func_002391CC(s32 a0, s32 a1) { func_00236A1C(D_00636B2C, 0, a0, a1); }

void func_00239370(s32 a0, s32 a1) { func_002378A4(D_00636B2C, a0, a1); }

void func_00239398(s32 a0) { func_002377B0(D_00636B2C, a0); }

void func_002393BC(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_002377E4(D_00636B2C, 0, a0, 0, a4);
}

void func_002393E8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_002377E4(D_00636B2C, 2, a0, 0, a4);
}

void func_00239414(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_002377E4(D_00636B2C, 1, a0, 0, a4);
}

void func_00239440(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_002377E4(D_00636B2C, 3, a0, 0, a4);
}

void func_0023946C(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_002377E4(D_00636B2C, 4, a0, 0, a4);
}

void func_00239498(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_002377E4(D_00636B2C, 0, a0, 0, a4);
}

void func_002394C4(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_002377E4(D_00636B2C, 1, a0, 0, a4);
}

void func_002394F0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_002377E4(D_00636B2C, 2, a0, 0, a4);
}

void func_0023958C(s32 a0) { func_002397E0(D_00636B2C, (a0 & 0xFFFF), D_00636B2C); }

void func_002395DC(void) { func_00236AB0(D_00636B2C); }

void func_002395FC(s32 a0, s32 a1) { func_00237B0C(D_00636B2C, a0, a1); }

void func_00239624(s32 a0) { func_00237B40(D_00636B2C, a0); }

void func_00239648(s32 a0, s32 a1) { func_00237CE0(D_00636B2C, a0, a1); }

void func_00239670(s32 a0, s32 a1) { func_00237D4C(D_00636B2C, a0, a1); }

void func_002396F0(s32 a0, s32 a1) { func_00236210(D_00636B2C, a0, a1, 0); }

void func_0023971C(s32 a0) { func_00236210(D_00636B2C, a0, 0, 1); }

void func_00239748(s32 a0, s32 a1) { func_00236210(D_00636B2C, a0, a1, 1); }

struct S54B824 { u8 pad0[0x8]; s32 unk8; s32 unkC; };
void func_0054B824(S54B824 *a0) {
    a0->unk8 = -1;
    a0->unkC = 0;
}

}
