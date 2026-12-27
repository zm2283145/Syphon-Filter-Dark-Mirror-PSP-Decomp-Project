/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0065E034;
extern u8 D_0065E34C;
extern u8 D_0065E364;
extern u8 D_0065E37C;
extern s32 D_006D83D0;
void func_0039B680(s32, s32, s32);
void func_0039B7A8(s32);
f32 func_0039B840(s32);
s32 func_0039B860(s32);
void func_0039BB04(s32, s32, s32);
s32 func_0039BC2C(s32);
void func_003D9664(s32, s32);
void func_003D97CC(s32, s32, s32, s32, s32, s32);
void func_003D9928(s32, s32);
void func_003E106C(s32);
void func_003E12C0(s32);
void func_003E1320(s32);
void func_003E2A7C(s32, s32, s32, s32);
void func_003E34A0(s32, s32, s32, s32);
void func_003E3A20(s32);
void func_003E4518(s32, s32);
void func_003E4554(s32, s32, s32);
void func_003E49F0(s32, s32);
void func_003E4B5C(s32, s32);
void func_003E4B98(s32, s32, s32);
void func_003E6358(s32);
void func_003E7A74(s32, s32);
void func_003E8964(s32);
void func_003E8A88(s32);
void func_003EAADC(s32, s32, s32);
void func_00401BCC(s32);
void func_00401FB0(s32, s32);
void func_00587094(s32, s32, s32, s32);
void func_00588A88(s32, s32, s32, s32);
void func_00588E08(s32, s32, s32, s32);
void func_00589958(s32, s32, s32, s32);
void func_0058D9F8(s32, s32, s32, s32);
void func_005927C4(s32, s32);
void func_00592C84(s32, s32);
void func_00593058(s32, s32);
void func_0059351C(s32);
void func_00593538(s32);
void func_0059356C(s32);
void func_00593588(s32, s32);

void func_003D946C(s32 a0) { func_00401BCC(a0); }

void func_003D9488(s32 a0, s32 a1, s32 a2) { func_0039B680(a2, a1, 4); }

void func_003D94A8(s32 a0, s32 a1, s32 a2) { func_0039BB04(a2, a1, 4); }

struct S3D94C8 { f32 unk0; s32 unk4; };
s32 func_003D94C8(S3D94C8 *a0) {
    a0->unk4 = 0;
    a0->unk0 = 0.0f;
    return (s32)a0;
}

struct S3D94DC { f32 unk0; s32 unk4; };
s32 func_003D94DC(S3D94DC *a0, s32 a1, s32 a2, s32 a3, f32 f0) {
    a0->unk0 = f0;
    a0->unk4 = (a1 + (a2 * a3));
    return (s32)a0;
}

struct S3D9520 { u8 pad0[0x4]; s32 unk4; };
s32 func_003D9520(S3D9520 *a0) { return a0->unk4; }

void func_003D95F0(s32 a0, s32 a1, s32 a2, s32 a3) {
    func_003D9664(a0, 1);
    func_003D97CC(a0, 1, a1, a2, 0, a3);
    func_003D9928(a0, 1);
}

struct S3D97AC { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_003D97AC(S3D97AC *a0) {
    a0->unk0 = 0;
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unkC = D_006D83D0;
    return (s32)a0;
}

void func_003D999C(void) { }

struct S3D99A4 { s32 unk0; s32 unk4; };
s32 func_003D99A4(S3D99A4 *a0) {
    a0->unk0 = 0;
    a0->unk4 = 0;
    return (s32)a0;
}

void func_003DA130(void) { }

void func_003DB450(f32 *a0, s32 a1) {
    f32 v0 = func_0039B840(a1);
    *a0 = v0;
    func_00587094(((s32)a0 + 4), a1, (s32)a0, 0);
    func_00588A88(((s32)a0 + 16), a1, (s32)a0, 0);
    func_00588E08(((s32)a0 + 32), a1, (s32)a0, 0);
    func_00589958(((s32)a0 + 44), a1, (s32)a0, 0);
    func_00593588(a1, ((s32)a0 + 60));
    func_00593588(a1, ((s32)a0 + 64));
}

void func_003DB654(s32 a0, s32 a1, s32 a2) { func_0059351C(a2); }

void func_003DB670(s32 a0, s32 a1, s32 a2) { func_0059356C(a2); }

void func_003DB68C(s32 a0, s32 a1, s32 a2) { func_00593538(a2); }

void func_003DB7DC(s32 a0, s32 a1, s32 a2) { func_0039B7A8(a2); }

void func_003DC2D0(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_0039BC2C(a2);
    func_00401FB0(a1, v0);
}

void func_003DCBB0(s32 *a0, s32 a1) { *a0 = a1; }

struct S3DCBEC { s32 unk0; s32 unk4; };
void func_003DCBEC(s32 a0, S3DCBEC *a1) {
    a1->unk0 = 0;
    a1->unk4 = -1;
}

struct S3DCCB4_1 { u8 pad0[0x4]; s32 unk4; };
void func_003DCCB4(S3DCCB4_1 *a0, s32 *a1) { a0->unk4 = *a1; }

struct S3DCE4C { f32 unk0; f32 unk4; };
void func_003DCE4C(S3DCE4C *a0) {
    f32 v0 = a0->unk0;
    f32 v1 = a0->unk4;
    a0->unk4 = v0;
    a0->unk0 = v1;
}

struct S3DCEAC { f32 unk0; f32 unk4; };
void func_003DCEAC(S3DCEAC *a0, s32 a1) {
    f32 v0 = func_0039B840(a1);
    a0->unk0 = v0;
    f32 v1 = func_0039B840(a1);
    a0->unk4 = v1;
}

struct S3DCF3C { f32 unk0; f32 unk4; };
void func_003DCF3C(S3DCF3C *a0, s32 a1) {
    f32 v0 = func_0039B840(a1);
    a0->unk0 = v0;
    f32 v1 = func_0039B840(a1);
    a0->unk4 = v1;
}

struct S3DE354 { s8 unk0; u8 pad1[0x3]; s32 unk4; s32 unk8; f32 unkC; f32 unk10; };
s32 func_003DE354(S3DE354 *a0) {
    a0->unk0 = (a0->unk0 & -2);
    a0->unk0 = (a0->unk0 & -3);
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unkC = 0.0f;
    a0->unk10 = 1.0f;
    return (s32)a0;
}

void func_003DEBEC(s8 *a0) { *a0 = (*a0 & -2); }

s32 func_003DEC00(s32 a0) { return (a0 + 12); }

struct S3E24CC { u8 pad0[0xB0]; s8 unkB0; };
void func_003E24CC(S3E24CC *a0) { a0->unkB0 = 1; }

void func_003E2AC4(s32 a0, s32 a1, s32 a2) { func_003E2A7C(a1, a0, (a2 & 255), a0); }

void func_003E2AEC(s32 a0) { func_003E106C((a0 + 16)); }

void func_003E2B08(s32 a0) { func_003E12C0((a0 + 16)); }

void func_003E2B24(s32 a0) { func_003E1320((a0 + 16)); }

struct S3E2F34 { u8 pad0[0x94]; s32 unk94; };
void func_003E2F34(S3E2F34 *a0, s32 a1) { a0->unk94 = a1; }

struct S3E31E8 { u8 pad0[0x9C]; f32 unk9C; };
void func_003E31E8(S3E31E8 *a0) { a0->unk9C = 1.0f; }

void func_003E3918(s32 a0, s32 a1, s32 a2) { func_003E34A0(a0, a1, a2, 0); }

struct S3E442C { f32 unk0; f32 unk4; };
s32 func_003E442C(S3E442C *a0) {
    a0->unk0 = 0.0f;
    a0->unk4 = 0.0f;
    return (s32)a0;
}

struct S3E4440_1 { f32 unk0; f32 unk4; };
struct S3E4440 { f32 unk0; f32 unk4; };
s32 func_003E4440(S3E4440_1 *a0, S3E4440 *a1) {
    a0->unk0 = a1->unk0;
    a0->unk4 = a1->unk4;
    return (s32)a0;
}

struct S3E44A4 { f32 unk0; f32 unk4; };
void func_003E44A4(S3E44A4 *a0, s32 a1) {
    f32 v0 = func_0039B840(a1);
    a0->unk0 = v0;
    f32 v1 = func_0039B840(a1);
    a0->unk4 = v1;
}

s32 func_003E44E8(s32 *a0) {
    *a0 = 0;
    func_003E442C((S3E442C *)((s32)a0 + 4));
    return (s32)a0;
}

void func_003E4590(s32 a0, s32 a1, s32 a2) { func_003E4518(a1, a2); }

void func_003E45B0(s32 a0, s32 a1, s32 a2, s32 a3) { func_003E4554(a1, a2, a3); }

struct S3E4A78 { u8 pad0[0xC]; f32 unkC; f32 unk10; u8 pad14[0x4]; s8 unk18; s8 unk19; };
void func_003E4A78(S3E4A78 *a0, s32 a1, s32 a2) {
    func_0058D9F8((s32)a0, a1, a2, 1);
    f32 v0 = func_0039B840(a1);
    a0->unkC = v0;
    f32 v1 = func_0039B840(a1);
    a0->unk10 = v1;
    func_00593588(a1, ((s32)a0 + 20));
    s32 v2 = func_0039B860(a1);
    a0->unk18 = v2;
    s32 v3 = func_0039B860(a1);
    a0->unk19 = v3;
    func_00593588(a1, ((s32)a0 + 28));
}

void func_003E4AF4(s32 a0, s32 a1, s32 a2) { func_003E49F0(a1, a2); }

void func_003E4B14(s32 a0, s32 a1, s32 a2, s32 a3) { func_003E4A78((S3E4A78 *)a1, a2, a3); }

struct S3E4B38 { s32 unk0; s32 unk4; s16 unk8; s16 unkA; s32 unkC; };
s32 func_003E4B38(S3E4B38 *a0) {
    a0->unk0 = 0;
    a0->unk8 = 0;
    a0->unkA = 0;
    a0->unk4 = 0;
    a0->unkC = (s32)&D_0065E034;
    return (s32)a0;
}

void func_003E4BE8(s32 a0, s32 a1, s32 a2) { func_003E4B5C(a1, a2); }

void func_003E4C08(s32 a0, s32 a1, s32 a2, s32 a3) { func_003E4B98(a1, a2, a3); }

struct S3E4F10_1 { u8 pad0[0x94]; s32 unk94; };
struct S3E4F10 { u8 pad0[0x40]; s32 unk40; };
s32 func_003E4F10(S3E4F10 *a0, S3E4F10_1 *a1) { return (a1->unk94 + (a0->unk40 << 3)); }

struct S3E4F24_2 { u8 pad0[0x4]; s32 unk4; };
struct S3E4F24_1 { u8 pad0[0x94]; s32 unk94; };
struct S3E4F24 { u8 pad0[0x40]; s32 unk40; };
s32 func_003E4F24(S3E4F24 *a0, S3E4F24_1 *a1) {
    return ((S3E4F24_2 *)(a1->unk94 + (a0->unk40 << 3)))->unk4;
}

void func_003E4F3C(s32 a0, s32 a1) { func_003EAADC(a1, a0, a0); }

struct S3E4F60_2 { u8 pad0[0x4]; s32 unk4; };
struct S3E4F60_1 { u8 pad0[0x94]; s32 unk94; };
struct S3E4F60 { u8 pad0[0x40]; s32 unk40; s32 unk44; };
s32 func_003E4F60(S3E4F60 *a0, S3E4F60_1 *a1) {
    s32 v0 = a0->unk40;
    s32 v1 = a1->unk94;
    s32 v2 = ((S3E4F60_2 *)(v1 + (v0 << 3)))->unk4;
    s32 v3 = a0->unk44;
    s32 v4 = *((s32 *)(v3 + (v2 << 4)));
    return v4;
}

struct S3E4F88 { u8 pad0[0x44]; s32 unk44; };
s32 func_003E4F88(S3E4F88 *a0, s32 a1) { return *((s32 *)(a0->unk44 + (a1 << 4))); }

struct S3E4F9C_1 { u8 pad0[0x4]; s32 unk4; };
struct S3E4F9C { u8 pad0[0x44]; s32 unk44; };
s32 func_003E4F9C(S3E4F9C *a0, s32 a1, s32 a2) {
    return (((S3E4F9C_1 *)(a0->unk44 + (a1 << 4)))->unk4 + (a2 << 5));
}

struct S3E550C { s32 unk0; s32 unk4; s32 unk8; };
s32 func_003E550C(S3E550C *a0) {
    a0->unk0 = 0;
    a0->unk4 = 0;
    a0->unk8 = -1;
    return (s32)a0;
}

struct S3E5D58 { s8 unk0; u8 pad1[0x27]; f32 unk28; };
void func_003E5D58(S3E5D58 *a0, f32 f0) {
    a0->unk28 = f0;
    func_003E6358((s32)a0);
    a0->unk0 = (a0->unk0 | 1);
}

void func_003E5FB8(s8 *a0) {
    *a0 = (*a0 & -2);
    *a0 = (*a0 & -3);
}

struct S3E62CC { s8 unk0; u8 pad1[0x97]; f32 unk98; };
void func_003E62CC(S3E62CC *a0, f32 f0) {
    a0->unk98 = f0;
    a0->unk0 = (a0->unk0 | 8);
}

void func_003E62E0(s8 *a0) { *a0 = (*a0 & -9); }

s32 func_003E62F4(s8 *a0) { return ((*a0 & 8) != 0); }

struct S3E68A8 { u8 pad0[0x8]; s8 unk8; };
void func_003E68A8(S3E68A8 *a0) {
    s8 v0 = a0->unk8;
    a0->unk8 = (v0 | 2);
    func_003E7A74((s32)a0, (v0 | 2));
}

void func_003E9D98(s32 a0) { func_003E8964((a0 + 36)); }

void func_003E9DB4(s32 a0) { func_003E8A88((a0 + 36)); }

void func_003EAF64(s32 a0) { func_003E3A20((a0 + 160)); }

f32 func_005866FC(void) { return 0.0f; }

f32 func_00586704(void) { return 0.0f; }

void func_005874EC(void) { }

void func_00588D30(void) { }

void func_0058B5D0(void) { }

void func_0058B5D8(void) { }

void func_0058DEDC(void) { }

void func_0058F120(void) { }

void func_0059019C(void) { }

void func_00590890(void) { }

void func_00590898(void) { }

void func_005908A0(void) { }

void func_005908A8(void) { }

void func_005908B0(void) { }

void func_005908B8(void) { }

void func_005908C0(void) { }

void func_005908C8(void) { }

void func_005908D0(void) { }

void func_005908D8(void) { }

void func_00592458(s32 a0) { func_005927C4((s32)&D_0065E34C, a0); }

void func_00592564(s32 a0) { func_00592C84((s32)&D_0065E364, a0); }

void func_00592648(s32 a0) { func_00593058((s32)&D_0065E37C, a0); }

void func_005935BC(s32 a0, s32 a1) { func_0039B680(a0, a1, 4); }

void func_00593D38(void) { }

void func_00593D40(void) { }

}
