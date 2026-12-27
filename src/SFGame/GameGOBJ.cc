/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0051D710;
extern s32 D_00634D68;
extern u8 D_0063ACE4;
extern s32 D_00697D50;
void func_00013300(s32);
s32 func_0005CAA8(void);
s32 func_0005CDE4(void);
void func_0005D07C(s32);
void func_0005D0D8(s32);
void func_0005D13C(s32);
void func_0005D198(s32);
void func_0005D40C(s32, s32, s32);
void func_0005D7AC(s32);
s32 func_0005DE48(void);
void func_0005E590(s32);
void func_0005E60C(s32);
void func_0005E9CC(s32, s32);
void func_0005EB50(s32, s32);
void func_0005EBE0(s32);
void func_0005F134(s32);
s32 func_0005F79C(void);
s32 func_0005FB5C(void);
s32 func_000601A8(void);
s32 func_0006082C(void);
void func_00060E78(s32, s32);
void func_00060FA8(s32, s32);
s32 func_00061154(void);
s32 func_00061618(void);
s32 func_0006172C(void);
s32 func_00061964(s32);
s32 func_00061B0C(s32);
s32 func_00061B34(s32, s32, s32, s32);
void func_000626AC(s32, s32, s32, s32);
s32 func_000A52A8(void);
void func_0018B7F8(s32);
void func_002FB34C(s32);
s32 func_002FD800(s32);
s32 func_002FD80C(s32);
void func_002FE76C(s32);
void func_0039B384(s32, s32);
void func_003C8170(s32, s32);
void func_003C8194(s32, s32);
void func_003CAFA0(s32, s32, s32);
void func_00402A98(s32, s32, s32);
void func_004F3318(s32, s32, s32, s32);

s32 func_0005CA54(void) {
    s32 *v0 = (s32 *)func_0005CAA8();
    return *v0;
}

s32 func_0005CAB4(s32 a0) { return a0; }

s32 func_0005CD90(void) {
    s32 *v0 = (s32 *)func_0005CDE4();
    return *v0;
}

s32 func_0005CDF0(s32 a0) { return a0; }

void func_0005D70C(s32 a0) { func_002FB34C(a0); }

void func_0005D790(s32 a0) { func_002FE76C(a0); }

s32 func_0005DD9C(void) {
    s32 *v0 = (s32 *)func_0005DE48();
    return *v0;
}

void func_0005DDBC(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

void func_0005DDE4(s32 a0) {
    s32 v0 = D_00697D50;
    s32 *v1 = (s32 *)func_002FD800(a0);
    func_003C8170(v0, *v1);
    s32 v2 = D_00697D50;
    s32 *v3 = (s32 *)func_0005CDE4();
    func_003C8194(v2, *v3);
    s32 v4 = D_00697D50;
    s32 *v5 = (s32 *)func_000A52A8();
    func_003C8194(v4, *v5);
}

s32 func_0005DE54(s32 a0) { return a0; }

s32 func_0005DE5C(s32 a0) { return a0; }

void func_0005E058(void) { }

void func_0005E060(s32 a0) { func_0005D7AC(a0); }

void func_0005E520(s32 a0) { func_0005D07C(a0); }

void func_0005E53C(s32 a0) { func_0005D0D8(a0); }

void func_0005E558(s32 a0) { func_0005D13C(a0); }

void func_0005E574(s32 a0) { func_0005D198(a0); }

void func_0005ECB4(s32 a0) { func_0005F134(a0); }

s32 func_0005F704(void) {
    s32 *v0 = (s32 *)func_0005F79C();
    return *v0;
}

void func_0005F724(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

s32 func_0005F7A8(s32 a0) { return a0; }

struct S5F7B0 { u8 pad0[0x10]; s32 unk10; u8 pad14[0x64]; s32 unk78; s16 unk7C; s16 unk7E; u8 pad80[0x8]; s8 unk88; u8 pad89[0x13]; s32 unk9C; s8 unkA0; u8 padA1[0x3]; f32 unkA4; f32 unkA8; f32 unkAC; };
s32 func_0005F7B0(S5F7B0 *a0, s32 a1, s32 a2) {
    func_000626AC((s32)a0, a1, a2, 5);
    a0->unk10 = (s32)&D_0063ACE4;
    a0->unk7C = 0;
    a0->unk7E = 0;
    a0->unk78 = 0;
    func_004F3318(((s32)a0 + 140), 2, 8, (s32)&D_0051D710);
    a0->unk9C = 0;
    a0->unk88 = 0;
    a0->unkA0 = 1;
    a0->unkA8 = 20.0f;
    a0->unkA4 = -1.0f;
    a0->unkAC = 0.0f;
    return (s32)a0;
}

s32 func_0005FAE0(void) {
    s32 *v0 = (s32 *)func_0005FB5C();
    return *v0;
}

void func_0005FB00(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

s32 func_0005FB68(s32 a0) { return a0; }

s32 func_0006012C(void) {
    s32 *v0 = (s32 *)func_000601A8();
    return *v0;
}

void func_0006014C(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

s32 func_000601B4(s32 a0) { return a0; }

s32 func_000607B0(void) {
    s32 *v0 = (s32 *)func_0006082C();
    return *v0;
}

void func_000607D0(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

s32 func_00060838(s32 a0) { return a0; }

s32 func_00060BC8(s32 a0, s32 a1) {
    func_00402A98(a0, a1, 0);
    return 1;
}

void func_00060C7C(void) { }

s32 func_000610D8(void) {
    s32 *v0 = (s32 *)func_00061154();
    return *v0;
}

void func_000610F8(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

s32 func_00061160(s32 a0) { return a0; }

struct S61518 { u8 pad0[0x78]; u8 unk78; };
s32 func_00061518(S61518 *a0, s32 a1) {
    func_0005D40C((s32)a0, a1, 0);
    func_0039B384(a1, (a0->unk78 & 255));
    return 1;
}

s32 func_0006159C(void) {
    s32 *v0 = (s32 *)func_00061618();
    return *v0;
}

void func_000615BC(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

s32 func_000616B0(void) {
    s32 *v0 = (s32 *)func_0006172C();
    return *v0;
}

void func_000616D0(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

void func_00061738(s32 *a0) {
    s32 v0 = func_002FD80C(*a0);
    s32 v1 = func_00061964(v0);
    func_0018B7F8(v1);
}

void func_00061764(s32 *a0) {
    s32 v0 = func_002FD80C(*a0);
    s32 v1 = func_00061B0C(v0);
    func_00013300(v1);
}

struct S61790 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
void func_00061790(S61790 *a0) {
    s32 v0 = func_002FD80C(a0->unk0);
    s32 v1 = func_00061B34(v0, a0->unk4, a0->unk8, a0->unkC);
    func_0018B7F8(v1);
}

s32 func_00061FDC(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_0005F7A8(*a0);
    func_0005E590(v0);
    return result;
}

s32 func_00062010(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_0005F7A8(*a0);
    func_0005E60C(v0);
    return result;
}

struct S62044_1 { u8 pad0[0x9C]; s32 *unk9C; };
s32 func_00062044(s32 *a0) {
    S62044_1 *v0 = (S62044_1 *)func_0005F7A8(*a0);
    return *v0->unk9C;
}

struct S62068 { s32 unk0; s32 unk4; };
s32 func_00062068(S62068 *a0) {
    s32 result = 0;
    s32 v0 = func_0005F7A8(a0->unk0);
    func_0005EB50(v0, a0->unk4);
    return result;
}

struct S620AC { s32 unk0; s32 unk4; };
s32 func_000620AC(S620AC *a0) {
    s32 result = 0;
    s32 v0 = func_0005F7A8(a0->unk0);
    func_0005E9CC(v0, a0->unk4);
    return result;
}

s32 func_000620F0(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_0005F7A8(*a0);
    func_0005EBE0(v0);
    return result;
}

struct S62124_1 { u8 pad0[0xA8]; u8 unkA8; };
s32 func_00062124(s32 *a0) {
    S62124_1 *v0 = (S62124_1 *)func_0005F7A8(*a0);
    return (v0->unkA8 == 0);
}

struct S6218C_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_0006218C(s32 *a0) {
    S6218C_1 *v0 = (S6218C_1 *)func_0005CDF0(*a0);
    return v0->unk24;
}

struct S621AC_1 { u8 pad0[0x28]; s32 unk28; };
s32 func_000621AC(s32 *a0) {
    S621AC_1 *v0 = (S621AC_1 *)func_0005CDF0(*a0);
    return v0->unk28;
}

struct S62234_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_00062234(s32 *a0) {
    S62234_1 *v0 = (S62234_1 *)func_0005CAB4(*a0);
    return v0->unk24;
}

struct S62254_1 { u8 pad0[0x28]; s32 unk28; };
s32 func_00062254(s32 *a0) {
    S62254_1 *v0 = (S62254_1 *)func_0005CAB4(*a0);
    return v0->unk28;
}

struct S62308_1 { u8 pad0[0xA0]; u8 unkA0; };
s32 func_00062308(s32 *a0) {
    S62308_1 *v0 = (S62308_1 *)func_0005FB68(*a0);
    return (v0->unkA0 & 255);
}

struct S62398_1 { u8 pad0[0xA0]; s8 unkA0; };
struct S62398 { s32 unk0; s32 unk4; };
s32 func_00062398(S62398 *a0) {
    s32 result = 0;
    S62398_1 *v0 = (S62398_1 *)func_0005FB68(a0->unk0);
    v0->unkA0 = ((a0->unk4 != 0) & 255);
    return result;
}

struct S62544_1 { u8 pad0[0x8C]; s32 unk8C; };
s32 func_00062544(s32 *a0) {
    S62544_1 *v0 = (S62544_1 *)func_000601B4(*a0);
    return ((((v0->unk8C < 2) ^ 1) & 255) & 255);
}

struct S6260C_1 { u8 pad0[0x8C]; s32 unk8C; };
s32 func_0006260C(s32 *a0) {
    S6260C_1 *v0 = (S6260C_1 *)func_00060838(*a0);
    return ((((v0->unk8C < 2) ^ 1) & 255) & 255);
}

s32 func_0006263C(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_00061160(*a0);
    func_00060E78(v0, 0);
    return result;
}

s32 func_00062674(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_00061160(*a0);
    func_00060FA8(v0, 0);
    return result;
}

struct S51D710 { s32 unk0; s32 unk4; };
s32 func_0051D710(S51D710 *a0) {
    a0->unk0 = 0;
    a0->unk4 = 0;
    return (s32)a0;
}

struct S51D720 { u8 pad0[0x80]; s32 unk80; };
s32 func_0051D720(S51D720 *a0) { return a0->unk80; }

struct S51DD74 { u8 pad0[0x80]; s32 unk80; };
s32 func_0051DD74(S51DD74 *a0) { return a0->unk80; }

struct S51DD7C { u8 pad0[0x80]; s32 unk80; };
s32 func_0051DD7C(S51DD7C *a0) { return a0->unk80; }

void func_0051DDEC(void) { }

void func_0051DDF4(void) { }

void func_0051DEB4(void) { }

void func_0051DEBC(void) { }

s32 func_0051DEC4(void) { return -1; }

void func_0051DECC(void) { }

}
