/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern f32 D_0060FD2C;
extern f32 D_0060FD44;
extern f32 D_0060FD48;
extern f32 D_0060FD4C;
extern f32 D_0060FD50;
extern f32 D_0060FD54;
extern f32 D_0060FD58;
extern f32 D_0060FDA4;
extern f32 D_0060FDA8;
extern f32 D_0060FDAC;
extern f32 D_0060FDB0;
extern f32 D_0060FDB4;
extern s32 D_00634D68;
extern u8 D_006537C4;
extern s32 D_006C5BC4;
extern s32 D_006C5BCC;
extern s32 D_006C5BD4;
extern s32 D_006C5BE0;
s32 func_0017FE80(s32);
s32 func_00269004(s32);
void func_00269328(s32);
void func_0026C67C(s32, s32);
void func_0026C7B4(s32, s32);
void func_0026C884(s32, s32, s32);
void func_0026CAC8(s32, s32);
void func_0026D344(s32, s32);
void func_0026D3F0(s32, s32);
s32 func_0026D974(void);
s32 func_0026E0B4(void);
void func_0026F4BC(s32, s32, s32, s32, f32, f32, f32);
s32 func_002FD800(void);
s32 func_002FD80C(s32);
s32 func_0039BF5C(s32);
void func_003C8170(s32, s32);
void func_003C8194(s32, s32);
void func_003CAFA0(s32, s32, s32);

void func_002698A0(void) {
    D_0060FD54 = 0.1f;
    D_0060FD58 = 0.1f;
    D_0060FD44 = 5.0f;
    D_0060FD48 = 1.0f;
    D_0060FD4C = 20.0f;
    D_0060FD50 = 3.0f;
    D_0060FDA4 = 10.0f;
    D_0060FDA8 = 30.0f;
    D_0060FDAC = 1.5f;
    D_0060FDB0 = 2.0f;
    D_0060FDB4 = 35.0f;
}

struct S26A7A8 { u8 pad0[0x30]; s32 unk30; s32 unk34; };
void func_0026A7A8(S26A7A8 *a0, f32 f0, f32 f1) {
    func_0026F4BC((s32)a0, (a0->unk30 + 128), (a0->unk34 + 128), 1, f1, f0, D_0060FD2C);
}

struct S26A7E8 { s32 unk0; u8 pad4[0x3C]; s32 unk40; u8 pad44[0xC0]; s8 unk104; u8 pad105[0xB]; s32 unk110; s32 unk114; s32 unk118; u8 pad11C[0x14]; f32 unk130; };
s32 func_0026A7E8(S26A7E8 *a0, s32 a1, s32 a2) {
    func_00269328((s32)a0);
    a0->unk0 = (s32)&D_006537C4;
    a0->unk104 = (a0->unk104 & -17);
    a0->unk110 = 0;
    a0->unk114 = a2;
    a0->unk118 = a0->unk40;
    a0->unk130 = 0.0f;
    return (s32)a0;
}

struct S26CABC { u8 pad0[0xC3]; s8 unkC3; };
void func_0026CABC(S26CABC *a0) { a0->unkC3 = 1; }

s32 func_0026D8F8(void) {
    s32 *v0 = (s32 *)func_0026D974();
    return *v0;
}

void func_0026D918(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

s32 func_0026D980(s32 a0) { return a0; }

s32 func_0026D988(s32 a0) { return a0; }

s32 func_0026E044(void) {
    s32 *v0 = (s32 *)func_0026E0B4();
    return *v0;
}

void func_0026E064(s32 a0) {
    s32 v0 = D_006C5BE0;
    s32 *v1 = (s32 *)func_0039BF5C(a0);
    func_003C8170(v0, *v1);
    s32 *v2 = (s32 *)func_002FD800();
    func_003C8194(*v2, D_006C5BE0);
}

void func_0026E0C0(s32 *a0) {
    s32 v0 = func_0017FE80(*a0);
    s32 v1 = func_00269004(v0);
    func_0026D988(v1);
}

s32 func_0026E230(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_0026D980(*a0);
    func_0026C67C(v0, 0);
    return result;
}

s32 func_0026E268(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_0026D980(*a0);
    func_0026C7B4(v0, 0);
    return result;
}

struct S26E2A0 { s32 unk0; s32 unk4; };
s32 func_0026E2A0(S26E2A0 *a0) {
    s32 result = 0;
    s32 v0 = func_0026D980(a0->unk0);
    s32 v1 = func_002FD80C(a0->unk4);
    func_0026C884(v0, v1, 0);
    return result;
}

s32 func_0026E344(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_0026D980(*a0);
    func_0026CAC8(v0, 0);
    return result;
}

s32 func_0026E52C(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_0026D980(*a0);
    func_0026C884(v0, 0, 0);
    return result;
}

s32 func_0026E568(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_0026D980(*a0);
    func_0026CABC((S26CABC *)v0);
    return result;
}

struct S26E754 { s32 unk0; s32 unk4; };
s32 func_0026E754(S26E754 *a0) {
    s32 result = 0;
    s32 v0 = func_0026D980(a0->unk0);
    func_0026D344(v0, ((a0->unk4 != 0) & 255));
    return result;
}

struct S26E9B4 { s32 unk0; s32 unk4; };
s32 func_0026E9B4(S26E9B4 *a0) {
    s32 result = 0;
    s32 v0 = func_0026D980(a0->unk0);
    func_0026D3F0(v0, ((a0->unk4 != 0) & 255));
    return result;
}

s32 func_0054F0EC(void) { return D_006C5BC4; }

s32 func_0054F1D8(void) { return D_006C5BCC; }

s32 func_0054F2BC(void) { return D_006C5BD4; }

}
