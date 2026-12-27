/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005C141C;
extern s32 D_00635AA8;
extern u8 D_00677604;
extern u8 D_00690900;
extern u8 D_00692CC8;
void func_0004B1E8(s32);
void func_0004B360(s32);
void func_000F767C(s32, s32, s32, s32, s32);
void func_00110E94(s32);
void func_00110EA8(s32);
s32 func_00111450(s32);
void func_00123794(s32, s32, s32);
void func_00128BE4(s32, s32);
void func_00134F4C(s32);
void func_001352B0(s32);
void func_001358B0(s32);
void func_00135E30(s32);
void func_0013602C(s32);
void func_0013BC2C(s32);
void func_0016E4A4(s32, s32);
void func_00178EDC(s32, s32);
void func_002413C8(s32, s32);
s32 func_002ECC0C(s32);
void func_0031D330(s32);
void func_0031D364(s32);
void func_0036AA54(s32);
void func_0039BD78(s32, s32);
void func_0039FB00(s32, s32);
s32 func_003A154C(s32);
void func_0052F128(s32);

struct S10E540_1 { u8 pad0[0xD]; s8 unkD; };
struct S10E540 { u8 pad0[0x810]; S10E540_1 *unk810; };
s32 func_0010E540(S10E540 *a0) { return (a0->unk810->unkD & 1); }

struct S10E550_1 { u8 pad0[0x10C]; s8 unk10C; };
struct S10E550 { u8 pad0[0x7D4]; S10E550_1 *unk7D4; };
void func_0010E550(S10E550 *a0, s32 a1) {
    a0->unk7D4->unk10C = ((a0->unk7D4->unk10C & -5) | ((((a1 & 255) & 255) & 1) << 2));
}

void func_0010FAD4(s32 a0) {
    s32 v0 = func_00111450(a0);
    func_00128BE4(a0, v0);
}

s32 func_001106D0(void) { return 1; }

void func_00110948(void) { }

struct S110950_1 { u8 pad0[0xA4]; s32 unkA4; };
struct S110950 { u8 pad0[0xA]; s16 unkA; };
void func_00110950(S110950 *a0, s32 a1) {
    a0->unkA = a1;
    S110950_1 *v0 = (S110950_1 *)func_003A154C((s32)a0);
    func_0039FB00(v0->unkA4, (s32)a0);
}

struct S110DCC { u8 pad0[0x820]; s32 unk820; };
void func_00110DCC(S110DCC *a0, s32 a1) {
    s32 v0 = func_002ECC0C(a1);
    a0->unk820 = v0;
    func_0016E4A4((v0 + 48), (s32)a0);
    func_00178EDC(a0->unk820, (s32)a0);
}

struct S110E10 { u8 pad0[0x820]; s32 unk820; };
s32 func_00110E10(S110E10 *a0) { return a0->unk820; }

void func_00110E30(void) { }

struct S1111F4_1 { u8 pad0[0xC]; s32 unkC; };
struct S1111F4 { u8 pad0[0x80C]; S1111F4_1 *unk80C; };
s32 func_001111F4(S1111F4 *a0) { return ((a0->unk80C->unkC + 1) != 0); }

struct S111270 { u8 pad0[0x810]; s32 unk810; };
void func_00111270(S111270 *a0) { func_00134F4C(a0->unk810); }

struct S11128C { u8 pad0[0x810]; s32 unk810; };
void func_0011128C(S11128C *a0) { func_001352B0(a0->unk810); }

struct S1112A8 { u8 pad0[0x810]; s32 unk810; };
void func_001112A8(S1112A8 *a0) { func_001358B0(a0->unk810); }

struct S1112C4 { u8 pad0[0x810]; s32 unk810; };
void func_001112C4(S1112C4 *a0) { func_00135E30(a0->unk810); }

struct S1112E0 { u8 pad0[0x810]; s32 unk810; };
void func_001112E0(S1112E0 *a0) { func_0013BC2C(a0->unk810); }

struct S1112FC { u8 pad0[0x810]; s32 unk810; };
void func_001112FC(S1112FC *a0) { func_0013602C(a0->unk810); }

void func_00111740(s32 a0) { func_0031D330(a0); }

void func_0011175C(s32 a0) { func_0031D364(a0); }

void func_00112220(s32 a0) { func_00110E94(a0); }

void func_0011223C(s32 a0) { func_00110EA8(a0); }

struct S112324 { u8 pad0[0x7D4]; s32 unk7D4; };
s32 func_00112324(S112324 *a0) { return a0->unk7D4; }

struct S11232C { u8 pad0[0x7D4]; s32 unk7D4; };
s32 func_0011232C(S11232C *a0) { return a0->unk7D4; }

void func_001123A4(s32 a0, s32 a1, s32 a2) { func_002413C8(a1, a2); }

void func_001126CC(void) { func_0004B1E8((s32)&D_00690900); }

void func_001126EC(void) { func_0004B360((s32)&D_00690900); }

void func_00112B98(s32 a0) { func_000F767C(D_00635AA8, a0, 0, 0, 0); }

struct S112C50 { u8 pad0[0x7D0]; s32 unk7D0; };
s32 func_00112C50(S112C50 *a0) { return a0->unk7D0; }

s32 func_0052E6E4(void) { return 1; }

s32 func_0052E6EC(void) { return 1; }

s32 func_0052E6F4(void) { return 0; }

void func_0052F72C(void) { }

s32 func_0052FEFC(void) { return 1; }

void func_0052FF04(void) { }

struct S52FF0C { u8 pad0[0x49D]; s8 unk49D; };
s32 func_0052FF0C(S52FF0C *a0) { return ((a0->unk49D & 16) != 0); }

struct S530020 { u8 pad0[0x564]; f32 unk564; };
void func_00530020(S530020 *a0, f32 f0) { a0->unk564 = f0; }

s32 func_005300C8(s32 a0) { return (a0 + 1760); }

void func_00530250(s32 a0) { func_0052F128((a0 + 1112)); }

s32 func_005302CC(s32 a0) { return (a0 + 1136); }

s32 func_005302D4(s32 a0) { return (a0 + 1136); }

s32 func_005302DC(s32 a0) { return a0; }

s32 func_005302E4(s32 a0) { return (a0 + 176); }

s32 func_005302EC(s32 a0) { return (a0 + 176); }

s32 func_005302F4(s32 a0) { return (a0 + 80); }

s32 func_005302FC(s32 a0) { return (a0 + 80); }

struct S530304 { u8 pad0[0x494]; s32 unk494; };
s32 func_00530304(S530304 *a0) { return a0->unk494; }

struct S53030C { u8 pad0[0x494]; s32 unk494; };
s32 func_0053030C(S53030C *a0) { return a0->unk494; }

struct S53093C { u8 pad0[0x3D4]; s32 unk3D4; };
s32 func_0053093C(S53093C *a0, s32 a1) { return ((a0->unk3D4 ^ a1) == 0); }

struct S530F14 { u8 pad0[0x20]; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; };
s32 func_00530F14(S530F14 *a0, s32 a1, s32 a2) {
    func_0039BD78((s32)a0, (s32)&D_00692CC8);
    a0->unk20 = (s32)&D_00677604;
    a0->unk24 = a1;
    a0->unk28 = -1;
    a0->unk2C = a2;
    return (s32)a0;
}

struct S53100C { u8 pad0[0x8]; u8 unk8; };
u8 func_0053100C(S53100C *a0) { return a0->unk8; }

void func_00531100(s32 a0) { func_0036AA54((a0 + 1752)); }

s32 func_005315E4(void) { return 0; }

s32 func_005315EC(void) { return 0; }

s32 func_005315F4(void) { return 0; }

s32 func_005315FC(void) { return 0; }

f32 func_00531604(void) { return 0.0f; }

void func_0053160C(void) { }

s32 func_00531614(s32 a0, s32 a1) { return a1; }

void func_0053161C(void) { }

void func_00531624(void) { }

s32 func_0053162C(void) { return 0; }

struct S5318A0 { u8 pad0[0x7DD]; u8 unk7DD; };
u8 func_005318A0(S5318A0 *a0) { return a0->unk7DD; }

struct S5318D8 { u8 pad0[0x7BC]; f32 unk7BC; };
void func_005318D8(S5318D8 *a0, f32 f0) { a0->unk7BC = f0; }

s32 func_005318E0(void) { return 0; }

s32 func_005318E8(void) { return 0; }

s32 func_005318F0(void) { return 0; }

s32 func_005318F8(void) { return 0; }

s32 func_00531900(void) { return 0; }

s32 func_00531908(void) { return 0; }

s32 func_00531910(void) { return 0; }

s32 func_00531918(void) { return 0; }

void func_00531920(void) { }

void func_00531928(void) { }

void func_00531930(void) { }

void func_00531938(void) { }

void func_00531940(void) { }

void func_00531948(void) { }

void func_00531950(void) { }

void func_00531958(void) { }

s32 func_00531960(void) { return (s32)&D_005C141C; }

void func_0053196C(void) { }

void func_00531974(void) { }

s32 func_00531A44(s32 a0) { return a0; }

struct S531A4C { u8 pad0[0x32]; u16 unk32; };
s32 func_00531A4C(S531A4C *a0) { return ((a0->unk32 ^ 128) != 0); }

struct S531A5C { u8 pad0[0x3D4]; s32 unk3D4; };
s32 func_00531A5C(S531A5C *a0) { return ((a0->unk3D4 ^ 2) == 0); }

s32 func_00531A6C(void) { return 1; }

struct S531A74 { u8 pad0[0x49F]; s8 unk49F; };
s32 func_00531A74(S531A74 *a0) { return ((a0->unk49F & 4) != 0); }

struct S531A84 { u8 pad0[0x824]; s32 unk824; };
void func_00531A84(S531A84 *a0, s32 a1) { a0->unk824 = a1; }

void func_00531A8C(s32 a0, s32 a1) { func_00123794(a0, a1, 0); }

void func_00531AA8(s32 a0, s32 a1) { func_00123794(a0, a1, 1); }

struct S531AC4 { s32 unk0; s32 unk4; };
s32 func_00531AC4(S531AC4 *a0) {
    a0->unk4 = -2;
    a0->unk0 = 0;
    return (s32)a0;
}

}
