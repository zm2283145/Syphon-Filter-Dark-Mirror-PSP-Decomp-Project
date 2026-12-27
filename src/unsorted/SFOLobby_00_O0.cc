/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00616530;
extern s32 D_006349FC;
extern s32 D_00642048;
extern u8 D_0067EE7C;
s32 func_00549004(s32, s32, s32, s32);
void func_0059D250(s32, s32, s32);
void func_0059E3FC(s32);

void func_00488168(s32 a0, s32 a1) { }

void func_0048817C(s32 a0, s32 a1) { }

void func_00488190(s32 a0, s32 a1) { }

void func_004881A4(s32 a0, s32 a1) { }

void func_004881B8(s32 a0, s32 a1) { }

void func_004881CC(s32 a0, s32 a1) { }

void func_004881E0(s32 a0, s32 a1) { }

void func_004881F4(s32 a0, s32 a1) { }

void func_00488208(s32 a0, s32 a1) { }

void func_0048821C(s32 a0, s32 a1) { }

void func_00488230(s32 a0, s32 a1) { }

void func_00488244(s32 a0, s32 a1) { }

void func_00488258(s32 a0, s32 a1) { }

void func_0048826C(s32 a0, s32 a1) { }

void func_00488280(s32 a0, s32 a1) { }

void func_00488294(s32 a0, s32 a1) { }

void func_004882A8(s32 a0, s32 a1) { }

void func_004882BC(s32 a0, s32 a1) { }

void func_004882D0(s32 a0, s32 a1) { }

void func_004882E4(s32 a0, s32 a1) { }

void func_004882F8(s32 a0, s32 a1) { }

void func_0048830C(s32 a0, s32 a1) { }

void func_00488320(s32 a0, s32 a1) { }

void func_00488334(s32 a0, s32 a1) { }

void func_00488348(s32 a0, s32 a1) { }

void func_0048835C(s32 a0, s32 a1) { }

void func_00488370(s32 a0, s32 a1) { }

void func_00488384(s32 a0, s32 a1) { }

void func_00488398(s32 a0, s32 a1) { }

void func_004883AC(s32 a0, s32 a1) { }

void func_004883C0(s32 a0, s32 a1) { }

void func_004883D4(s32 a0, s32 a1) { }

void func_004883E8(s32 a0, s32 a1) { }

void func_004883FC(s32 a0, s32 a1) { }

void func_00488410(s32 a0, s32 a1) { }

void func_00488424(s32 a0, s32 a1) { }

void func_00488438(s32 a0, s32 a1) { }

void func_0048844C(s32 a0, s32 a1) { }

void func_00488460(s32 a0, s32 a1) { }

void func_00488474(s32 a0, s32 a1) { }

void func_00488488(s32 a0, s32 a1) { }

void func_0048849C(s32 a0, s32 a1) { }

void func_004884B0(s32 a0, s32 a1) { }

void func_004884C4(s32 a0, s32 a1) { }

void func_004884D8(s32 a0, s32 a1) { }

void func_004884EC(s32 a0, s32 a1) { }

void func_00488500(s32 a0, s32 a1) { }

void func_00488514(s32 a0, s32 a1) { }

void func_00488528(s32 a0, s32 a1) { }

void func_0048853C(s32 a0, s32 a1) { }

void func_00488550(s32 a0, s32 a1) { }

void func_00488564(s32 a0, s32 a1) { }

void func_00488578(s32 a0, s32 a1) { }

void func_0048858C(s32 a0, s32 a1) { }

void func_004885A0(s32 a0, s32 a1) { }

void func_004885B4(s32 a0, s32 a1) { }

void func_004885C8(s32 a0, s32 a1) { }

void func_004885DC(s32 a0, s32 a1) { }

void func_004885F0(s32 a0, s32 a1) { }

void func_00488604(s32 a0, s32 a1) { }

void func_00488618(s32 a0, s32 a1) { }

s32 func_0059CD2C(s32 a0) {
    D_00616530 = (D_00616530 + 1);
    return a0;
}

s32 func_0059CDAC(s32 *a0) {
    *a0 = (s32)&D_0067EE7C;
    D_00642048 = (s32)a0;
    return (s32)a0;
}

s32 func_0059D1E8(s32 a0) { return a0; }

s32 func_0059D2A0(s32 a0, s32 a1) { return a0; }

s32 func_0059D2B8(s32 a0, s32 a1) { return a0; }

s32 func_0059D310(s32 *a0) { return (*a0 + 4); }

s32 func_0059D32C(s32 *a0) { return (*a0 + 8); }

s32 func_0059D348(s32 *a0) { return (*a0 + 12); }

s32 func_0059D364(s32 a0) { return (a0 + 8); }

s32 func_0059D37C(s32 a0) { return (a0 + 12); }

s32 func_0059D394(s32 a0) { return a0; }

struct S59D604_1 { s32 unk0; s32 unk4; };
void func_0059D604(S59D604_1 *a0, s32 *a1) {
    s32 v0 = func_00549004(*a1, (a0->unk0 + 4), (a0->unk0 + 8), (a0->unk0 + 12));
    func_0059E3FC((v0 + 16));
    func_0059D250((s32)a0, v0, 1);
    a0->unk4 = (a0->unk4 - 1);
}

struct S59D740 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_0059D740(S59D740 *a0) {
    a0->unk8 = 0;
    a0->unk4 = 0;
    a0->unk0 = 0;
    return (s32)a0;
}

struct S59D850 { u8 pad0[0x8]; s32 unk8; };
s32 func_0059D850(S59D850 *a0) { return a0->unk8; }

struct S59DBC8 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_0059DBC8(S59DBC8 *a0) {
    a0->unk8 = 0;
    a0->unk4 = 0;
    a0->unk0 = 0;
    return (s32)a0;
}

struct S59DCD8 { u8 pad0[0x8]; s32 unk8; };
s32 func_0059DCD8(S59DCD8 *a0) { return a0->unk8; }

s32 func_0059E050(s32 *a0) { return *a0; }

struct S59E0A0 { s32 unk0; s32 unk4; };
s32 func_0059E0A0(S59E0A0 *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_0059E0D4(s32 *a0) { return *a0; }

struct S59E124 { s32 unk0; s32 unk4; };
s32 func_0059E124(S59E124 *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_0059E25C(s32 a0) { return a0; }

s32 func_0059E2A0(s32 *a0) {
    *a0 = 0;
    return (s32)a0;
}

s32 func_0059E2BC(s32 *a0, s32 a1) {
    *a0 = a1;
    return (s32)a0;
}

s32 func_0059E2E0(s32 *a0, s32 *a1) {
    *a0 = *a1;
    return (s32)a0;
}

s32 func_0059E308(s32 *a0) { return (*a0 + 16); }

s32 func_0059E380(s32 *a0, s32 *a1) {
    *a0 = *a1;
    return (s32)a0;
}

s32 func_0059E3A8(s32 *a0, s32 *a1) {
    *a0 = *a1;
    return (s32)a0;
}

s32 func_0059E3D0(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) == 0); }

s32 func_005A1650(void) { return D_006349FC; }

s32 func_005A1660(void) { return (D_006349FC != 0); }

}
