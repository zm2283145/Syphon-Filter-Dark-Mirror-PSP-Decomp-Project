/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00634D68;
extern u8 D_006D5398;
extern s32 D_006D53A8;
extern s32 D_006D53B0;
extern s32 D_006D53B8;
extern s32 D_006D53C0;
extern s32 D_006D53CC;
extern u8 D_006D53D8;
extern s32 D_006D53DC;
s32 func_003C8988(s32, s32);
void func_003CA960(s32, s32, s32);
void func_003CAB48(s32, s32);
s32 func_003CABE0(s32);
void func_003CAD70(s32);
s32 func_003CD3EC(s32, s32, s32, s32);
s32 func_003CEA60(void);
void func_003CF198(s32, s32);
void func_003CF200(s32, s32);
void func_003CF308(s32, s32);
void func_003CF4A4(s32);
void func_003CF588(s32);
s32 func_003CF66C(s32);
s32 func_003CF6CC(s32, s32);
void func_003CFA00(s32);
s32 func_003CFC2C(s32);
void func_003CFE5C(void);
s32 func_003D0490(s32);
s32 func_00402FFC(s32);
void func_00403004(s32);

s32 func_003C96B0(s32 *a0, s32 a1) { return (*a0 + (a1 << 2)); }

struct S3C9754 { u8 pad0[0x4]; s8 unk4; };
void func_003C9754(S3C9754 *a0, s32 a1) { a0->unk4 = a1; }

struct S3CB118 { u8 pad0[0x4EA0]; s32 unk4EA0; };
void func_003CB118(S3CB118 *a0, s32 a1) { a0->unk4EA0 = a1; }

struct S3CD010 { u8 pad0[0x4E78]; s32 unk4E78; };
void func_003CD010(S3CD010 *a0, s32 a1) { a0->unk4E78 = a1; }

struct S3CD990 { u8 pad0[0x4E50]; s32 unk4E50; };
s32 func_003CD990(S3CD990 *a0, s32 a1) { return *((s32 *)(a0->unk4E50 + (a1 << 2))); }

void func_003CDB04(void) { }

struct S3CDDBC_1 { u8 pad0[0xC]; s32 unkC; };
struct S3CDDBC { u8 pad0[0x20]; s32 unk20; };
void func_003CDDBC(S3CDDBC *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    S3CDDBC_1 *v0 = (S3CDDBC_1 *)func_003CD3EC(D_00634D68, a1, a3, a4);
    *((s32 *)(a0->unk20 + (a2 << 2))) = v0->unkC;
}

struct S3CE64C_4 { u8 pad0[0x4]; s32 unk4; };
struct S3CE64C_3 { S3CE64C_4 *unk0; };
struct S3CE64C_2 { u8 pad0[0x4]; s32 unk4; };
struct S3CE64C { u8 pad0[0x18]; s32 unk18; };
s32 func_003CE64C(S3CE64C *a0, s32 a1, s32 a2) {
    S3CE64C_2 *v0 = (S3CE64C_2 *)func_003C8988(*((s32 *)(a0->unk18 + (a1 << 2))), (a1 << 2));
    return ((S3CE64C_3 *)(v0->unk4 + (a2 << 2)))->unk0->unk4;
}

s32 func_003CE9F8(void) { return (s32)&D_006D5398; }

s32 func_003CEA04(s32 a0) { return a0; }

s32 func_003CEA0C(void) {
    s32 *v0 = (s32 *)func_003CEA60();
    return *v0;
}

void func_003CF664(void) { }

s32 func_003CF6A8(s32 a0) {
    s32 v0 = func_003CF66C(a0);
    return ((v0 + 1) != 0);
}

void func_003CF890(void) { }

s32 func_003CF898(void) { return (s32)&D_006D53D8; }

s32 func_003CF8A4(s32 a0) { return a0; }

s32 func_003CF918(s32 *a0) {
    s32 result = 0;
    func_003CFA00(*a0);
    return result;
}

s32 func_003CF944(s32 *a0) {
    s32 v0 = func_003CFC2C(*a0);
    return (v0 & 255);
}

s32 func_003CF99C(void) {
    s32 result = 0;
    func_003CFE5C();
    return result;
}

struct S3D0200 { s32 unk0; s32 unk4; };
s32 func_003D0200(S3D0200 *a0) {
    s32 result = 0;
    s32 v0 = func_003CF8A4(a0->unk0);
    s32 v1 = func_00402FFC(a0->unk4);
    func_003CF198(v0, v1);
    return result;
}

struct S3D0250 { s32 unk0; s32 unk4; };
s32 func_003D0250(S3D0250 *a0) {
    s32 result = 0;
    s32 v0 = func_003CF8A4(a0->unk0);
    s32 v1 = func_00402FFC(a0->unk4);
    func_003CF200(v0, v1);
    return result;
}

struct S3D02A0 { s32 unk0; s32 unk4; };
s32 func_003D02A0(S3D02A0 *a0) {
    s32 result = 0;
    s32 v0 = func_003CF8A4(a0->unk0);
    s32 v1 = func_00402FFC(a0->unk4);
    func_003CF308(v0, v1);
    return result;
}

s32 func_003D02F0(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_003CF8A4(*a0);
    func_003CF4A4(v0);
    return result;
}

s32 func_003D0324(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_003CF8A4(*a0);
    func_003CF588(v0);
    return result;
}

struct S3D0410_1 { u8 pad0[0x6]; u16 unk6; };
u16 func_003D0410(s32 *a0) {
    S3D0410_1 *v0 = (S3D0410_1 *)func_003CF8A4(*a0);
    return v0->unk6;
}

struct S3D0430 { s32 unk0; s32 unk4; };
void func_003D0430(S3D0430 *a0) {
    s32 v0 = func_003CF8A4(a0->unk0);
    s32 v1 = func_003CF6CC(v0, a0->unk4);
    func_00403004(v1);
}

void func_003D046C(s32 *a0) {
    s32 v0 = func_003D0490(*a0);
    func_00403004(v0);
}

s32 func_003D04B4(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_003CEA04(*a0);
    func_003CAD70(v0);
    return result;
}

s32 func_003D04E8(s32 *a0) {
    s32 v0 = func_003CEA04(*a0);
    s32 v1 = func_003CABE0(v0);
    return (v1 & 255);
}

struct S3D0510 { s32 unk0; s32 unk4; };
void func_003D0510(S3D0510 *a0) {
    s32 v0 = func_003CEA04(a0->unk0);
    func_003CA960(v0, a0->unk4, 0);
}

struct S3D0548 { s32 unk0; s32 unk4; s32 unk8; };
void func_003D0548(S3D0548 *a0) {
    s32 v0 = func_003CEA04(a0->unk0);
    func_003CA960(v0, a0->unk4, ((a0->unk8 != 0) & 255));
}

struct S3D0588 { s32 unk0; s32 unk4; };
void func_003D0588(S3D0588 *a0) {
    s32 v0 = func_003CEA04(a0->unk0);
    func_003CAB48(v0, a0->unk4);
}

s32 func_00584798(void) { return D_006D53A8; }

s32 func_00584D28(void) { return D_006D53B0; }

s32 func_00584F90(void) { return D_006D53B8; }

s32 func_005851D8(void) { return D_006D53C0; }

s32 func_00585738(void) { return D_006D53CC; }

s32 func_00585B5C(void) { return D_006D53DC; }

struct S58616C { u8 pad0[0xF0]; s32 unkF0; };
s32 func_0058616C(S58616C *a0) {
    a0->unkF0 = 0;
    return (s32)a0;
}

}
