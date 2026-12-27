/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct S237CCC_1;
struct D_00690900_t { u8 pad0[0x118]; S237CCC_1 *unk118; };
extern f32 D_0060E690;
extern f32 D_0060E694;
extern s32 D_00636B2C;
extern u8 D_0067B1DC;
extern D_00690900_t D_00690900;
extern s32 D_006C1454;
void func_00066254(s32, f32, f32);
void func_00237E34(s32);
void func_00239134(void);
void func_00239154(void);
void func_00239174(s32);
void func_002391A0(s32, s32);
void func_002391CC(s32, s32);
void func_002391F8(s32, s32, s32, s32, s32, s32);
void func_00239234(s32, s32, s32, s32, s32, s32);
void func_00239270(s32, s32, s32, s32, s32, s32, s32, s32);
void func_0023932C(s32, s32);
void func_00239370(s32, s32);
void func_00239398(s32);
void func_002393BC(s32, f32);
void func_002393E8(s32, f32);
void func_00239414(s32, f32);
void func_00239440(s32, f32);
void func_0023946C(s32, f32);
void func_00239498(s32, f32);
void func_002394C4(s32, f32);
void func_002394F0(s32, f32);
void func_0023951C(s32, s32, f32);
void func_00239554(s32, s32, f32);
void func_0023958C(s32);
void func_002395B4(s32);
void func_002395DC(void);
void func_002395FC(s32, s32);
s32 func_00239624(s32);
void func_00239648(s32, s32);
void func_00239670(s32, s32);
void func_00239698(s32, s32, s32);
void func_002396F0(s32, s32);
void func_0023971C(s32);
void func_00239748(s32, s32);
s32 func_002FD80C(s32);
void func_00401A64(s32, s32, s32);
s32 func_004083C8(void);
void func_0054B824(s32);

struct S236930 { u8 pad0[0x1C]; s8 unk1C; u8 pad1D[0x3]; s32 unk20; };
void func_00236930(S236930 *a0) {
    a0->unk1C = 1;
    a0->unk20 = 0;
}

struct S236A10 { u8 pad0[0x1C]; s8 unk1C; u8 pad1D[0x3]; s32 unk20; };
void func_00236A10(S236A10 *a0) {
    a0->unk1C = 0;
    a0->unk20 = 0;
}

struct S236A1C_1 { u8 pad0[0x4E]; s8 unk4E; u8 pad4F[0x1]; s32 unk50; };
struct S236A1C { u8 pad0[0x20]; s32 unk20; };
void func_00236A1C(S236A1C *a0, s32 a1, s32 a2, s32 a3) {
    func_00066254(a3, D_0060E690, D_0060E694);
    s32 v0 = a0->unk20;
    ((S236A1C_1 *)((s32)a0 + (v0 * 36)))->unk50 = a3;
    ((S236A1C_1 *)((s32)a0 + (v0 * 36)))->unk4E = a1;
    func_00401A64((((s32)a0 + (v0 * 36)) + 48), a2, 30);
    a0->unk20 = (a0->unk20 + 1);
}

struct S2377A4 { u8 pad0[0x1B]; s8 unk1B; };
void func_002377A4(S2377A4 *a0) { a0->unk1B = 1; }

struct S237A30 { u8 pad0[0x4]; s32 unk4; };
void func_00237A30(S237A30 *a0) {
    s32 v0 = func_004083C8();
    a0->unk4 = v0;
}

struct S237CCC_1 { u8 pad0[0x30]; u8 unk30; };
u8 func_00237CCC(void) { return D_00690900.unk118->unk30; }

s32 func_002380B4(void) {
    s32 result = 0;
    func_00239134();
    return result;
}

s32 func_002380DC(void) {
    s32 result = 0;
    func_00239154();
    return result;
}

s32 func_00238104(s32 *a0) {
    s32 result = 0;
    func_00239174(*a0);
    return result;
}

struct S238130 { s32 unk0; s32 unk4; };
s32 func_00238130(S238130 *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    func_002391A0(v0, v1);
    return result;
}

struct S238174 { s32 unk0; s32 unk4; };
s32 func_00238174(S238174 *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    func_002391CC(v0, v1);
    return result;
}

s32 func_002381B8(s32 *a0) {
    s32 result = 0;
    func_002391F8(*a0, 0, 0, 0, 0, 0);
    return result;
}

struct S2381F8 { s32 unk0; s32 unk4; };
s32 func_002381F8(S2381F8 *a0) {
    s32 result = 0;
    func_002391F8(a0->unk0, a0->unk4, 0, 0, 0, 0);
    return result;
}

struct S238238 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_00238238(S238238 *a0) {
    s32 result = 0;
    func_002391F8(a0->unk0, a0->unk4, a0->unk8, 0, 0, 0);
    return result;
}

struct S238278 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_00238278(S238278 *a0) {
    s32 result = 0;
    func_002391F8(a0->unk0, a0->unk4, a0->unk8, a0->unkC, 0, 0);
    return result;
}

struct S2382C8 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
s32 func_002382C8(S2382C8 *a0) {
    s32 result = 0;
    func_002391F8(a0->unk0, a0->unk4, a0->unk8, a0->unkC, a0->unk10, 0);
    return result;
}

s32 func_00238374(s32 *a0) {
    s32 result = 0;
    func_00239234(*a0, 0, 0, 0, 0, 0);
    return result;
}

struct S2383B4 { s32 unk0; s32 unk4; };
s32 func_002383B4(S2383B4 *a0) {
    s32 result = 0;
    func_00239234(a0->unk0, a0->unk4, 0, 0, 0, 0);
    return result;
}

struct S2383F4 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_002383F4(S2383F4 *a0) {
    s32 result = 0;
    func_00239234(a0->unk0, a0->unk4, a0->unk8, 0, 0, 0);
    return result;
}

struct S238434 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_00238434(S238434 *a0) {
    s32 result = 0;
    func_00239234(a0->unk0, a0->unk4, a0->unk8, a0->unkC, 0, 0);
    return result;
}

struct S238484 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
s32 func_00238484(S238484 *a0) {
    s32 result = 0;
    func_00239234(a0->unk0, a0->unk4, a0->unk8, a0->unkC, a0->unk10, 0);
    return result;
}

struct S238530 { s32 unk0; s32 unk4; };
s32 func_00238530(S238530 *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    func_00239270(v0, v1, 0, 0, 0, 0, 0, 0);
    return result;
}

struct S23858C { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_0023858C(S23858C *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    s32 v2 = a0->unk8;
    s32 v3 = func_002FD80C(a0->unkC);
    func_00239270(v0, v1, v2, v3, 0, 0, 0, 0);
    return result;
}

struct S23860C { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; };
s32 func_0023860C(S23860C *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    s32 v2 = a0->unk8;
    s32 v3 = func_002FD80C(a0->unkC);
    s32 v4 = a0->unk10;
    s32 v5 = func_002FD80C(a0->unk14);
    func_00239270(v0, v1, v2, v3, v4, v5, 0, 0);
    return result;
}

struct S2386AC { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; };
s32 func_002386AC(S2386AC *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    s32 v2 = a0->unk8;
    s32 v3 = func_002FD80C(a0->unkC);
    s32 v4 = a0->unk10;
    s32 v5 = func_002FD80C(a0->unk14);
    s32 v6 = a0->unk18;
    s32 v7 = func_002FD80C(a0->unk1C);
    func_00239270(v0, v1, v2, v3, v4, v5, v6, v7);
    return result;
}

struct S23876C { s32 unk0; s32 unk4; };
s32 func_0023876C(S23876C *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    func_0023932C(v0, v1);
    return result;
}

struct S2387B0 { s32 unk0; s32 unk4; };
s32 func_002387B0(S2387B0 *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    func_00239370(v0, v1);
    return result;
}

s32 func_002387F4(s32 *a0) {
    s32 result = 0;
    func_00239398(*a0);
    return result;
}

s32 func_00238820(void) {
    s32 result = 0;
    func_002393BC(-1, 0.0f);
    return result;
}

s32 func_002388B8(void) {
    s32 result = 0;
    func_002393E8(-1, 0.0f);
    return result;
}

s32 func_00238950(void) {
    s32 result = 0;
    func_00239414(-1, 0.0f);
    return result;
}

s32 func_002389E8(void) {
    s32 result = 0;
    func_00239440(-1, 0.0f);
    return result;
}

s32 func_00238A80(void) {
    s32 result = 0;
    func_0023946C(-1, 0.0f);
    return result;
}

s32 func_00238B18(void) {
    s32 result = 0;
    func_00239498(-1, 0.0f);
    return result;
}

s32 func_00238BB0(void) {
    s32 result = 0;
    func_002394C4(-1, 0.0f);
    return result;
}

s32 func_00238C48(void) {
    s32 result = 0;
    func_002394F0(-1, 0.0f);
    return result;
}

s32 func_00238CE0(s32 *a0) {
    s32 result = 0;
    func_0023951C(*a0, -1, 0.0f);
    return result;
}

s32 func_00238D88(s32 *a0) {
    s32 result = 0;
    func_00239554(*a0, -1, 0.0f);
    return result;
}

s32 func_00238E30(s32 *a0) {
    s32 result = 0;
    func_0023958C(*a0);
    return result;
}

s32 func_00238E5C(s32 *a0) {
    s32 result = 0;
    func_002395B4(((*a0 != 0) & 255));
    return result;
}

s32 func_00238E90(void) {
    s32 result = 0;
    func_002395DC();
    return result;
}

struct S238EB8 { s32 unk0; s32 unk4; };
s32 func_00238EB8(S238EB8 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    s32 v1 = func_002FD80C(a0->unk4);
    func_002395FC(v0, v1);
    return result;
}

s32 func_00238F08(s32 *a0) {
    s32 v0 = func_002FD80C(*a0);
    s32 v1 = func_00239624(v0);
    return (v1 & 255);
}

struct S238F30 { s32 unk0; s32 unk4; };
s32 func_00238F30(S238F30 *a0) {
    s32 result = 0;
    func_00239648(a0->unk0, a0->unk4);
    return result;
}

struct S238F60 { s32 unk0; s32 unk4; };
s32 func_00238F60(S238F60 *a0) {
    s32 result = 0;
    func_00239670(a0->unk0, a0->unk4);
    return result;
}

struct S238F90 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_00238F90(S238F90 *a0) {
    s32 result = 0;
    func_00239698(a0->unk0, a0->unk4, a0->unk8);
    return result;
}

struct S239080 { s32 unk0; s32 unk4; };
s32 func_00239080(S239080 *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    func_002396F0(v0, v1);
    return result;
}

s32 func_002390C4(s32 *a0) {
    s32 result = 0;
    func_0023971C(*a0);
    return result;
}

struct S2390F0 { s32 unk0; s32 unk4; };
s32 func_002390F0(S2390F0 *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    func_00239748(v0, v1);
    return result;
}

void func_002396D0(void) { func_00237E34(D_00636B2C); }

s32 func_0054B13C(void) { return D_006C1454; }

struct S54B220 { s32 unk0; s32 unk4; u8 pad8[0x8]; s32 unk10; };
s32 func_0054B220(S54B220 *a0) {
    a0->unk10 = (s32)&D_0067B1DC;
    a0->unk0 = 0;
    a0->unk4 = 0;
    func_0054B824((s32)a0);
    return (s32)a0;
}

}
