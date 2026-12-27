/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_00635C50_t { u8 pad0[0x3F8]; s32 unk3F8; };
extern D_00635C50_t *D_00635C50;
extern s32 D_00697E3C;
extern s32 D_00697E50;
extern s32 D_00697E58;
extern s32 D_00697E60;
void func_0006F358(s32);
void func_0006F3B0(s32);
void func_0006F418(s32);
void func_0006F4FC(s32);
void func_0006F5E0(s32);
void func_0006F678(s32);
void func_0006F69C(s32);
void func_0006F7A4(s32);
void func_0006F838(s32);
void func_0006F928(s32);
void func_0006FA48(s32);
void func_0006FAB0(s32);
void func_0006FB4C(s32);
void func_0006FBE4(s32);
void func_0006FC7C(s32);
void func_0006FEFC(s32);
void func_00070040(s32);
void func_000701B0(s32);
void func_000702B0(s32);
void func_0007032C(s32);
void func_00070394(s32);
void func_000707F4(void);
s32 func_0007373C(void);
void func_000737AC(s32);
void func_00076ED0(void);
s32 func_00076F2C(void);
s32 func_00076F88(void);
void func_0007709C(void);
void func_000770F8(void);
void func_00077154(void);
void func_0007720C(void);
void func_00077268(void);
void func_00077324(s32);
void func_00077380(s32);
void func_000773DC(s32);
void func_00077438(s32);
void func_00077440(s32);
void func_00077448(s32);
void func_00077450(s32, s32);
void func_00077458(s32);
void func_000774FC(s32);
void func_00077590(s32);
void func_000775EC(s32);
void func_0007764C(s32);
void func_000776D8(s32);
s32 func_00077738(s32);
void func_0007778C(s32);
void func_00077858(s32, s32);
void func_00077860(s32, s32);
void func_00077918(s32);
void func_000779F4(s32);
s32 func_00151C30(s32);
s32 func_001D4A40(s32);
s32 func_002FD80C(s32);
void func_003A029C(s32, s32);
s32 func_003A154C(s32);
void func_003A5D38(s32);
void func_00401A64(s32, s32, s32);

s32 func_000736E8(void) {
    s32 *v0 = (s32 *)func_0007373C();
    return *v0;
}

s32 func_00073748(s32 a0) { return a0; }

struct S73750 { u8 pad0[0x30]; s8 unk30; u8 pad31[0xF]; s8 unk40; };
s32 func_00073750(S73750 *a0) {
    a0->unk30 = 0;
    a0->unk40 = 0;
    func_000737AC((s32)a0);
    return (s32)a0;
}

struct S73994 { u8 pad0[0x8]; s8 unk8; };
void func_00073994(S73994 *a0, s32 a1) { a0->unk8 = a1; }

struct S7399C { u8 pad0[0x9]; s8 unk9; };
void func_0007399C(S7399C *a0, s32 a1) { a0->unk9 = a1; }

void func_00073C74(s32 a0, s32 a1) { func_00401A64((a0 + 48), a1, 16); }

void func_00073C94(s32 a0, s32 a1) { func_00401A64((a0 + 64), a1, 24); }

struct S73CB4 { u8 pad0[0x58]; s32 unk58; };
void func_00073CB4(S73CB4 *a0, s32 a1) { a0->unk58 = a1; }

s32 func_00073CF4(s32 a0) { return (a0 + 48); }

s32 func_00073CFC(s32 a0) { return (a0 + 64); }

struct S73D04 { u8 pad0[0x58]; s32 unk58; };
s32 func_00073D04(S73D04 *a0) { return a0->unk58; }

struct S73D0C { u8 pad0[0x5C]; s32 unk5C; };
s32 func_00073D0C(S73D0C *a0) { return a0->unk5C; }

struct S73D14 { u8 pad0[0x60]; s32 unk60; };
s32 func_00073D14(S73D14 *a0) { return a0->unk60; }

struct S740FC { u8 pad0[0x16]; s8 unk16; };
void func_000740FC(S740FC *a0) {
    a0->unk16 = 0;
    func_000707F4();
}

s32 func_00074458(void) { return 1; }

s32 func_00074D8C(void) { return D_00635C50->unk3F8; }

void func_00074FE0(s32 a0) { func_0006F358(a0); }

void func_00075060(s32 a0) { func_0006F3B0(a0); }

void func_000750E0(s32 a0) { func_0006F418(a0); }

void func_00075160(s32 a0) { func_0006F4FC(a0); }

void func_000751E0(s32 a0) { func_0006F5E0(a0); }

void func_00075260(s32 a0) { func_0006F678(a0); }

void func_0007527C(s32 a0) { func_0006F69C(a0); }

void func_000753C0(s32 a0) { func_0006F7A4(a0); }

void func_00075440(s32 a0) { func_0006F838(a0); }

void func_000754C0(s32 a0) { func_0006F928(a0); }

void func_00075540(s32 a0) { func_0006FA48(a0); }

void func_000755C0(s32 a0) { func_0006FAB0(a0); }

void func_00075630(s32 a0) { func_0006FB4C(a0); }

void func_000756B0(s32 a0) { func_0006FBE4(a0); }

void func_00075730(s32 a0) { func_0006FC7C(a0); }

void func_000757B0(s32 a0) { func_0006FEFC(a0); }

void func_00075830(s32 a0) { func_00070040(a0); }

void func_000758B0(s32 a0) { func_000701B0(a0); }

void func_00075930(s32 a0) { func_000702B0(a0); }

void func_0007594C(s32 a0) { func_0007032C(a0); }

void func_000759CC(s32 a0) { func_00070394(a0); }

void func_0007677C(void) { func_00076ED0(); }

s32 func_00076798(void) {
    s32 v0 = func_00076F2C();
    return (v0 & 255);
}

s32 func_000767B8(void) {
    s32 v0 = func_00076F88();
    return (v0 & 255);
}

void func_00076818(void) { func_0007709C(); }

void func_00076834(void) { func_000770F8(); }

void func_00076850(void) { func_00077154(); }

void func_0007688C(void) { func_0007720C(); }

void func_000768A8(void) { func_00077268(); }

s32 func_000768F4(s32 *a0) {
    s32 result = 0;
    func_00077324(*a0);
    return result;
}

s32 func_00076920(s32 *a0) {
    s32 result = 0;
    func_00077380(((*a0 != 0) & 255));
    return result;
}

s32 func_00076954(s32 *a0) {
    s32 result = 0;
    func_000773DC(((*a0 != 0) & 255));
    return result;
}

s32 func_00076988(s32 *a0) {
    s32 result = 0;
    func_00077438(*a0);
    return result;
}

s32 func_000769B4(s32 *a0) {
    s32 result = 0;
    func_00077440(*a0);
    return result;
}

s32 func_000769E0(s32 *a0) {
    s32 result = 0;
    func_00077448(*a0);
    return result;
}

struct S76A0C { s32 unk0; s32 unk4; };
s32 func_00076A0C(S76A0C *a0) {
    s32 result = 0;
    func_00077450(a0->unk0, a0->unk4);
    return result;
}

void func_00076A3C(s32 *a0) { func_00077458(*a0); }

void func_00076A58(s32 *a0) { func_000774FC(*a0); }

s32 func_00076AA4(s32 *a0) {
    s32 result = 0;
    func_00077590(*a0);
    return result;
}

void func_00076AD0(s32 *a0) {
    s32 v0 = func_001D4A40(*a0);
    func_000775EC(v0);
}

void func_00076AF4(s32 *a0) { func_0007764C(*a0); }

void func_00076B10(s32 *a0) {
    s32 v0 = func_001D4A40(*a0);
    func_000776D8(v0);
}

s32 func_00076BD0(s32 *a0) {
    s32 v0 = func_002FD80C(*a0);
    s32 v1 = func_00077738(v0);
    return (v1 & 255);
}

s32 func_00076BF8(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(*a0);
    func_0007778C(v0);
    return result;
}

struct S76C2C { s32 unk0; s32 unk4; };
s32 func_00076C2C(S76C2C *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    s32 v1 = func_00151C30(a0->unk4);
    func_00077858(v0, v1);
    return result;
}

struct S76E10 { s32 unk0; s32 unk4; };
s32 func_00076E10(S76E10 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_00077860(v0, a0->unk4);
    return result;
}

void func_00076E54(s32 *a0) {
    s32 v0 = func_002FD80C(*a0);
    func_00077918(v0);
}

void func_00076EAC(s32 *a0) {
    s32 v0 = func_002FD80C(*a0);
    func_000779F4(v0);
}

struct S77AA0_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_00077AA0(s32 *a0) {
    S77AA0_1 *v0 = (S77AA0_1 *)func_00073748(*a0);
    return v0->unk24;
}

s32 func_0051F580(void) { return D_00697E3C; }

struct S51F65C { u8 pad0[0xA4]; s32 unkA4; };
void func_0051F65C(s32 a0) {
    S51F65C *v0 = (S51F65C *)func_003A154C(a0);
    func_003A029C(v0->unkA4, 250);
}

struct S51F684 { u8 pad0[0x24]; s32 unk24; };
void func_0051F684(S51F684 *a0) { func_003A5D38(a0->unk24); }

s32 func_0051F6A0(void) { return D_00697E50; }

struct S51F7D8 { u8 pad0[0x24]; s32 unk24; };
void func_0051F7D8(S51F7D8 *a0) { func_003A5D38(a0->unk24); }

s32 func_0051F7F4(void) { return D_00697E58; }

s32 func_0051FA60(void) { return D_00697E60; }

}
