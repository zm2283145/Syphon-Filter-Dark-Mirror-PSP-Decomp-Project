/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_006170CC;
extern s32 D_00634D68;
extern u8 D_0067F660;
extern u8 D_0067F6E0;
extern u8 D_006C13A0;
extern s32 D_006C13B4;
extern u8 D_006C13E0;
s32 func_0018B7F0(s32);
void func_0018B7F8(s32);
s32 func_002301C8(void);
void func_00230D1C(void);
s32 func_00230D24(s32);
void func_00230E70(s32);
void func_0023102C(void);
s32 func_0023109C(s32);
void func_00231218(s32);
void func_00231274(s32, s32);
void func_0023129C(s32);
void func_00231338(s32);
void func_002313A8(s32);
void func_002313D8(s32);
void func_00231EF0(s32);
void func_00232808(s32, s32, s32, s32);
void func_002328C0(s32, s32, s32, s32);
void func_002329BC(s32, s32, s32, s32);
void func_00232A74(s32, s32, s32, s32);
void func_00232B70(s32, s32, s32, s32, s32);
void func_00232C2C(s32, s32, s32, s32, s32);
void func_00232D3C(s32);
s32 func_00232F40(s32);
void func_00232F60(s32);
s32 func_002FD80C(s32);
void func_003CAFA0(s32, s32, s32);
void func_003CF198(s32, s32);
void func_003CF200(s32, s32);
void func_003CF308(s32, s32);
void func_003CF588(s32);
s32 func_003CF66C(s32, s32);
s32 func_003CF6CC(s32, s32);
s32 func_003CF8A4(s32);
void func_00408380(void);
void func_004FF18C(s32, s32, s32);

s32 func_00230104(void) {
    func_00408380();
    return D_006170CC;
}

void func_00230128(void) { }

s32 func_00230130(void) { return (s32)&D_006C13A0; }

s32 func_0023013C(s32 a0) { return a0; }

s32 func_00230144(s32 a0) { return a0; }

s32 func_0023014C(void) {
    s32 *v0 = (s32 *)func_002301C8();
    return *v0;
}

void func_0023016C(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

s32 func_002301D4(s32 a0) { return a0; }

s32 func_002301DC(s32 a0) { return a0; }

s32 func_002301E4(void) {
    s32 result = 0;
    func_00230D1C();
    return result;
}

struct S23020C_1 { u8 pad0[0x14]; s32 unk14; };
struct S23020C { s32 unk0; s32 unk4; };
s32 func_0023020C(S23020C *a0) {
    s32 result = 0;
    S23020C_1 *v0 = (S23020C_1 *)func_002301D4(a0->unk0);
    s32 v1 = func_0018B7F0(a0->unk4);
    func_003CF198(v0->unk14, v1);
    return result;
}

struct S23025C_1 { u8 pad0[0x14]; s32 unk14; };
struct S23025C { s32 unk0; s32 unk4; };
s32 func_0023025C(S23025C *a0) {
    s32 result = 0;
    S23025C_1 *v0 = (S23025C_1 *)func_002301D4(a0->unk0);
    s32 v1 = func_0018B7F0(a0->unk4);
    func_003CF200(v0->unk14, v1);
    return result;
}

struct S2302AC_1 { u8 pad0[0x14]; s32 unk14; };
struct S2302AC { s32 unk0; s32 unk4; };
s32 func_002302AC(S2302AC *a0) {
    s32 result = 0;
    S2302AC_1 *v0 = (S2302AC_1 *)func_002301D4(a0->unk0);
    s32 v1 = func_0018B7F0(a0->unk4);
    func_003CF308(v0->unk14, v1);
    return result;
}

struct S2302FC_1 { u8 pad0[0x14]; s32 unk14; };
s32 func_002302FC(s32 *a0) {
    s32 result = 0;
    S2302FC_1 *v0 = (S2302FC_1 *)func_002301D4(*a0);
    func_003CF588(v0->unk14);
    return result;
}

struct S230330_1 { u8 pad0[0x14]; s32 unk14; };
struct S230330 { s32 unk0; s32 unk4; };
void func_00230330(S230330 *a0) {
    S230330_1 *v0 = (S230330_1 *)func_002301D4(a0->unk0);
    s32 v1 = func_0018B7F0(a0->unk4);
    func_003CF66C(v0->unk14, v1);
}

struct S230370_1 { u8 pad0[0x14]; s32 unk14; };
struct S230370 { s32 unk0; s32 unk4; };
s32 func_00230370(S230370 *a0) {
    S230370_1 *v0 = (S230370_1 *)func_002301D4(a0->unk0);
    s32 v1 = func_0018B7F0(a0->unk4);
    s32 v2 = func_003CF66C(v0->unk14, v1);
    return ((((v2 + 1) != 0) & 255) & 255);
}

struct S2303C0_2 { u8 pad0[0x6]; u16 unk6; };
struct S2303C0_1 { u8 pad0[0x14]; S2303C0_2 *unk14; };
u16 func_002303C0(s32 *a0) {
    S2303C0_1 *v0 = (S2303C0_1 *)func_002301D4(*a0);
    return v0->unk14->unk6;
}

struct S2303E4_1 { u8 pad0[0x14]; s32 unk14; };
struct S2303E4 { s32 unk0; s32 unk4; };
void func_002303E4(S2303E4 *a0) {
    S2303E4_1 *v0 = (S2303E4_1 *)func_002301D4(a0->unk0);
    s32 v1 = func_003CF6CC(v0->unk14, a0->unk4);
    func_0018B7F8(v1);
}

void func_00230420(s32 *a0) {
    s32 v0 = func_003CF8A4(*a0);
    s32 v1 = func_00230D24(v0);
    func_002301DC(v1);
}

s32 func_0023044C(s32 *a0) {
    s32 result = 0;
    func_00230E70(*a0);
    return result;
}

s32 func_00230518(void) {
    s32 result = 0;
    func_0023102C();
    return result;
}

struct S230664_1 { u8 pad0[0x8]; s32 unk8; };
s32 func_00230664(s32 *a0) {
    S230664_1 *v0 = (S230664_1 *)func_0023013C(*a0);
    return v0->unk8;
}

s32 func_002306FC(s32 *a0) {
    s32 result = 0;
    func_0023013C(*a0);
    return result;
}

void func_002309F8(s32 *a0) {
    s32 v0 = func_0023109C(*a0);
    func_00230144(v0);
}

s32 func_00230A1C(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_0023013C(*a0);
    func_00231218(v0);
    return result;
}

struct S230AA8 { s32 unk0; s32 unk4; };
s32 func_00230AA8(S230AA8 *a0) {
    s32 result = 0;
    func_00231274(a0->unk0, a0->unk4);
    return result;
}

void func_00230AD8(s32 *a0) { func_0023129C(*a0); }

s32 func_00230B2C(s32 *a0) {
    s32 result = 0;
    func_00231338(*a0);
    return result;
}

s32 func_00230B78(s32 *a0) {
    s32 result = 0;
    func_002313A8(*a0);
    return result;
}

s32 func_00230BA4(s32 *a0) {
    s32 result = 0;
    func_002313D8(*a0);
    return result;
}

s32 func_00231090(f32 f0) { return (s32)f0; }

s32 func_0023154C(s32 *a0) {
    s32 result = 0;
    func_00231EF0(*a0);
    return result;
}

struct S231578 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_00231578(S231578 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_00232808(v0, a0->unk4, a0->unk8, 0);
    return result;
}

struct S2315C4 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_002315C4(S2315C4 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_00232808(v0, a0->unk4, a0->unk8, ((a0->unkC != 0) & 255));
    return result;
}

struct S231618 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_00231618(S231618 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_002328C0(v0, a0->unk4, a0->unk8, 0);
    return result;
}

struct S231664 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_00231664(S231664 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_002328C0(v0, a0->unk4, a0->unk8, ((a0->unkC != 0) & 255));
    return result;
}

struct S2316B8 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_002316B8(S2316B8 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_002329BC(v0, a0->unk4, a0->unk8, 0);
    return result;
}

struct S231704 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_00231704(S231704 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_002329BC(v0, a0->unk4, a0->unk8, ((a0->unkC != 0) & 255));
    return result;
}

struct S231758 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_00231758(S231758 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_00232A74(v0, a0->unk4, a0->unk8, 0);
    return result;
}

struct S2317A4 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_002317A4(S2317A4 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_00232A74(v0, a0->unk4, a0->unk8, ((a0->unkC != 0) & 255));
    return result;
}

struct S2317F8 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_002317F8(S2317F8 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    s32 v1 = func_002FD80C(a0->unk4);
    func_00232B70(v0, v1, a0->unk8, a0->unkC, 0);
    return result;
}

struct S23185C { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
s32 func_0023185C(S23185C *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    s32 v1 = func_002FD80C(a0->unk4);
    func_00232B70(v0, v1, a0->unk8, a0->unkC, ((a0->unk10 != 0) & 255));
    return result;
}

struct S2318C8 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_002318C8(S2318C8 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    s32 v1 = func_002FD80C(a0->unk4);
    func_00232C2C(v0, v1, a0->unk8, a0->unkC, 0);
    return result;
}

struct S23192C { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
s32 func_0023192C(S23192C *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    s32 v1 = func_002FD80C(a0->unk4);
    func_00232C2C(v0, v1, a0->unk8, a0->unkC, ((a0->unk10 != 0) & 255));
    return result;
}

s32 func_00231998(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(*a0);
    func_00232D3C(v0);
    return result;
}

s32 func_00231D44(s32 *a0) {
    s32 v0 = func_00232F40(*a0);
    return (v0 & 255);
}

void func_00231D64(s32 *a0) { func_00232F60(*a0); }

s32 func_00231F18(void) { return (s32)&D_006C13E0; }

void func_00231F24(void) { func_004FF18C((s32)&D_0067F660, 0, 128); }

void func_00231F4C(void) { func_004FF18C((s32)&D_0067F6E0, 0, 128); }

s32 func_00231F74(void) { return (s32)&D_0067F6E0; }

s32 func_0054AA1C(s8 *a0) {
    *a0 = (*a0 & -2);
    return (s32)a0;
}

s32 func_0054ACB8(void) { return D_006C13B4; }

s32 func_0054ADA4(void) { return 0; }

s32 func_0054ADAC(void) { return 0; }

s32 func_0054ADB4(void) { return 0; }

void func_0054ADBC(void) { }

void func_0054ADC4(void) { }

void func_0054ADCC(void) { }

struct S54ADD4 { u8 pad0[0x40]; s32 unk40; };
s32 func_0054ADD4(S54ADD4 *a0) { return a0->unk40; }

s32 func_0054ADDC(void) { return 1; }

}
