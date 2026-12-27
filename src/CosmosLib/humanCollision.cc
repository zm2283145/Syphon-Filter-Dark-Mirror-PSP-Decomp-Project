/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0056B39C;
extern s8 D_00613BC4;
extern s8 D_00613BC5;
extern u8 D_0065C4F0;
extern u8 D_00680100;
extern s32 D_006C7528;
extern s32 D_006C7530;
s32 func_002FD800(void);
void func_00346658(s32, s32, s32, s32);
void func_0034758C(s32, s32, s32, s32, s32);
s32 func_0034765C(void);
s32 func_0039BF5C(s32);
void func_003BBF98(s32);
void func_003C8170(s32, s32);
void func_003C8194(s32, s32);
void func_0040D114(s32);
void func_004F359C(s32, s32, s32, s32, s32, s32);
void func_004F3F94(s32);
void func_0051AA34(s32, s32, s32);

void func_00342164(s32 a0) { func_004F3F94(a0); }

f32 func_00342328(f32 f0, f32 f1, f32 f2) { return (f0 + ((f1 - f0) * f2)); }

struct S342338 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
s32 func_00342338(S342338 *a0, f32 f0, f32 f1, f32 f2, f32 f3) {
    a0->unk0 = f0;
    a0->unk4 = f1;
    a0->unk8 = f2;
    a0->unkC = f3;
    return (s32)a0;
}

void func_003423B0(void) { func_004F359C((s32)&D_00680100, 5, 20, (s32)&D_0056B39C, 0, 0); }

s32 func_00342480(s32 a0) { return a0; }

s32 func_00342490(s32 a0) { return (a0 + 4); }

s32 func_003424A0(s32 a0) { return (a0 + 8); }

struct S3424A8 { u8 pad0[0xC]; f32 unkC; };
s32 func_003424A8(S3424A8 *a0) {
    a0->unkC = 1.0f;
    return (s32)a0;
}

struct S3424BC { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
s32 func_003424BC(S3424BC *a0, f32 f0, f32 f1, f32 f2, f32 f3) {
    a0->unk0 = f0;
    a0->unk4 = f1;
    a0->unk8 = f2;
    a0->unkC = f3;
    return (s32)a0;
}

void func_00342564(s32 a0, s32 a1) { func_0051AA34(a0, a1, (a1 + 16)); }

s32 func_003428D4(s32 a0) { return a0; }

void func_00343328(s32 a0) { D_00613BC4 = a0; }

void func_00343334(s32 a0) { D_00613BC5 = a0; }

void func_00343B90(s32 a0, s32 a1) { func_00346658(a0, a1, 11, 16); }

void func_00343BB0(s32 a0, s32 a1) { func_00346658(a0, a1, 10, 15); }

void func_00343BD0(s32 a0, s32 a1) { func_00346658(a0, a1, 9, 14); }

void func_00343BF0(s32 a0, s32 a1) { func_00346658(a0, a1, 12, 17); }

void func_003441B8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_0034758C((a0 + 3940), a1, a2, a3, a4);
}

f32 func_003446C0(f32 f0) { return f0; }

f32 func_003455C4(f32 f0) { return f0; }

struct S3469FC { u8 pad0[0x90]; s32 unk90; u8 pad94[0xC]; s32 unkA0; };
s32 func_003469FC(S3469FC *a0, s32 a1) {
    func_003BBF98((s32)a0);
    a0->unk90 = (s32)&D_0065C4F0;
    a0->unkA0 = a1;
    return (s32)a0;
}

struct S34756C { s8 unk0; u8 pad1[0x3]; f32 unk4; f32 unk8; f32 unkC; f32 unk10; };
s32 func_0034756C(S34756C *a0) {
    a0->unk0 = 0;
    a0->unk4 = 0.0f;
    a0->unk8 = 0.0f;
    a0->unkC = 0.0f;
    a0->unk10 = 0.0f;
    return (s32)a0;
}

struct S3475AC { u8 pad0[0x4]; f32 unk4; f32 unk8; };
void func_003475AC(S3475AC *a0, f32 f0) { a0->unk4 = (a0->unk4 + (f0 - a0->unk8)); }

u8 func_003475C4(u8 *a0) { return *a0; }

void func_003475E4(s8 *a0) { *a0 = 0; }

s32 func_003475EC(void) {
    s32 *v0 = (s32 *)func_0034765C();
    return *v0;
}

void func_0034760C(s32 a0) {
    s32 v0 = D_006C7530;
    s32 *v1 = (s32 *)func_0039BF5C(a0);
    func_003C8170(v0, *v1);
    s32 *v2 = (s32 *)func_002FD800();
    func_003C8194(*v2, D_006C7530);
}

s32 func_00347668(s32 a0) { return a0; }

struct S347F28_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_00347F28(s32 *a0) {
    S347F28_1 *v0 = (S347F28_1 *)func_00347668(*a0);
    return v0->unk24;
}

struct S347F48_1 { u8 pad0[0x28]; u8 unk28; };
s32 func_00347F48(s32 *a0) {
    S347F48_1 *v0 = (S347F48_1 *)func_00347668(*a0);
    return (v0->unk28 & 255);
}

struct S56B454 { u8 pad0[0x4]; f32 unk4; };
s32 func_0056B454(S56B454 *a0, f32 f0) {
    a0->unk4 = f0;
    return (s32)a0;
}

struct S56B460 { u8 pad0[0x8]; f32 unk8; };
s32 func_0056B460(S56B460 *a0, f32 f0) {
    a0->unk8 = f0;
    return (s32)a0;
}

s32 func_0056B4F0(s32 a0) { return (a0 + 16); }

s32 func_0056B4F8(s32 a0) { return a0; }

s32 func_0056B578(s32 a0) { return a0; }

s32 func_0056B724(s32 a0) { return (a0 + 20); }

struct S56B72C_1 { u8 pad0[0x24]; f32 unk24; };
void func_0056B72C(S56B72C_1 *a0, f32 *a1) { a0->unk24 = *a1; }

struct S56B738 { u8 pad0[0xC]; f32 unkC; };
void func_0056B738(S56B738 *a0, f32 f0) { a0->unkC = f0; }

struct S56B7E4 { u8 pad0[0x70]; s32 unk70; };
s32 func_0056B7E4(S56B7E4 *a0) { return (a0->unk70 != 0); }

s32 func_0056B850(s32 a0) { return (a0 + 224); }

s32 func_0056BA2C(s32 a0) { return (a0 + 64); }

s32 func_0056BAE4(s32 a0) { return a0; }

s32 func_0056BAEC(s32 a0) { return (a0 + 16); }

s32 func_0056BAF4(s32 a0) { return (a0 + 16); }

struct S56BAFC { u8 pad0[0x28]; s32 unk28; };
void func_0056BAFC(S56BAFC *a0) { func_0040D114(a0->unk28); }

s32 func_0056BB48(s32 a0) { return (a0 + 80); }

struct S56BBB4 { u8 pad0[0x190]; s32 unk190; };
s32 func_0056BBB4(S56BBB4 *a0) { return ((a0->unk190 ^ 3) == 0); }

struct S56C034 { u8 pad0[0x18]; s32 unk18; };
s32 func_0056C034(S56C034 *a0, s32 a1) { return ((a0->unk18 ^ a1) == 0); }

struct S56C044 { u8 pad0[0x38]; s32 unk38; };
s32 func_0056C044(S56C044 *a0, s32 a1) { return ((a0->unk38 ^ a1) == 0); }

struct S56C108 { u8 pad0[0x118]; s8 unk118; };
s32 func_0056C108(S56C108 *a0) { return ((a0->unk118 & 2) != 0); }

struct S56C118 { u8 pad0[0x1]; u8 unk1; };
u8 func_0056C118(s32 a0, s32 a1) { return ((S56C118 *)((a0 + 1292) + (a1 + a1)))->unk1; }

s32 func_0056C12C(s32 a0) { return (a0 + 1040); }

s32 func_0056C190(s32 a0) { return (a0 + 80); }

s32 func_0056C198(s32 *a0) { return (*a0 != 0); }

s32 func_0056C1FC(s32 a0) { return (a0 + 48); }

struct S56C204 { u8 pad0[0x120]; s32 unk120; };
void func_0056C204(S56C204 *a0, s32 a1) { a0->unk120 = a1; }

struct S56C808 { s8 unk0; s8 unk1; };
s32 func_0056C808(S56C808 *a0) {
    a0->unk0 = 0;
    a0->unk1 = 0;
    return (s32)a0;
}

struct S56CB70 { u8 pad0[0x18]; s32 unk18; };
s32 func_0056CB70(S56CB70 *a0) { return a0->unk18; }

s32 func_0056CFF4(s32 a0) { return (a0 + 144); }

s32 func_0056D174(void) { return D_006C7528; }

}
