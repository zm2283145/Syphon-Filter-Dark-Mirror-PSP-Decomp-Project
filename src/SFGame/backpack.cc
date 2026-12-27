/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00634A00;
extern s32 D_00634D68;
extern u8 D_006359DC;
extern s32 D_00692278;
extern s32 D_00692280;
extern s32 D_00692290;
extern s32 D_006922A0;
extern s32 D_006922B0;
extern s32 D_006922BC;
extern s32 D_006922C4;
void func_0000EAAC(void);
void func_000105DC(f32);
void func_00010670(s32, s32, s32, s32);
void func_00010AD4(s32);
void func_00011094(s32, s32);
void func_00012508(s32, s32);
void func_00012594(s32, s32, s32);
void func_00013080(s32, s32);
void func_00013100(s32, s32);
void func_00013198(s32, s32);
s32 func_000132EC(void);
s32 func_00013390(void);
s32 func_0001368C(void);
s32 func_00013990(void);
s32 func_00013DF8(void);
s32 func_0017FE80(s32);
s32 func_001D4A34(s32);
s32 func_002FD800(s32);
s32 func_002FD80C(s32);
void func_002FD814(s32);
void func_00376430(s32, s32);
void func_003A5D38(s32);
void func_003C8170(s32, s32);
void func_003C8194(s32, s32);
void func_003CAFA0(s32, s32, s32);

void func_0000E148(void) { func_0000EAAC(); }

struct S121BC { u8 pad0[0x10C]; s8 unk10C; };
void func_000121BC(S121BC *a0, s32 a1) { a0->unk10C = a1; }

struct S122D8 { u8 pad0[0x138]; f32 unk138; };
void func_000122D8(S122D8 *a0) {
    a0->unk138 = 0.0f;
    func_000105DC(0.0f);
}

s32 func_0001322C(void) {
    s32 *v0 = (s32 *)func_000132EC();
    return *v0;
}

void func_0001324C(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

void func_00013274(s32 a0) {
    s32 v0 = D_00692278;
    s32 *v1 = (s32 *)func_002FD800(a0);
    func_003C8170(v0, *v1);
    s32 v2 = D_00692278;
    s32 *v3 = (s32 *)func_00013390();
    func_003C8194(v2, *v3);
    s32 v4 = D_00692278;
    s32 *v5 = (s32 *)func_0001368C();
    func_003C8194(v4, *v5);
    s32 v6 = D_00692278;
    s32 *v7 = (s32 *)func_00013990();
    func_003C8194(v6, *v7);
}

s32 func_000132F8(s32 a0) { return a0; }

s32 func_00013300(s32 a0) { return a0; }

void func_00013308(void) { }

s32 func_0001333C(void) {
    s32 *v0 = (s32 *)func_00013390();
    return *v0;
}

s32 func_00013638(void) {
    s32 *v0 = (s32 *)func_0001368C();
    return *v0;
}

s32 func_00013698(s32 a0) { return a0; }

s32 func_0001393C(void) {
    s32 *v0 = (s32 *)func_00013990();
    return *v0;
}

s32 func_0001399C(s32 a0) { return a0; }

struct S139A4 { s32 unk0; s8 unk4; u8 pad5[0x3]; s32 unk8; f32 unkC; s8 unk10; u8 pad11[0x3]; s32 unk14; s8 unk18; };
s32 func_000139A4(S139A4 *a0) {
    a0->unk4 = 0;
    a0->unk8 = (s32)&D_006359DC;
    a0->unk0 = 19;
    func_00376430(D_00634A00, (s32)a0);
    a0->unk10 = 0;
    a0->unkC = 0.0f;
    a0->unk14 = 0;
    a0->unk18 = 0;
    return (s32)a0;
}

s32 func_00013DAC(void) {
    s32 *v0 = (s32 *)func_00013DF8();
    return *v0;
}

void func_00013DCC(s32 a0) {
    s32 *v0 = (s32 *)func_001D4A34(a0);
    func_003C8194(*v0, D_006922BC);
}

s32 func_00013E04(s32 a0) { return a0; }

struct S13EE4_1 { u8 pad0[0x28]; s32 unk28; };
s32 func_00013EE4(s32 *a0) {
    S13EE4_1 *v0 = (S13EE4_1 *)func_00013698(*a0);
    return v0->unk28;
}

struct S13F04_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_00013F04(s32 *a0) {
    S13F04_1 *v0 = (S13F04_1 *)func_00013698(*a0);
    return v0->unk24;
}

struct S13F24_1 { u8 pad0[0x2C]; s32 unk2C; };
void func_00013F24(s32 *a0) {
    S13F24_1 *v0 = (S13F24_1 *)func_00013698(*a0);
    func_002FD814(v0->unk2C);
}

struct S13FB4_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_00013FB4(s32 *a0) {
    S13FB4_1 *v0 = (S13FB4_1 *)func_0001399C(*a0);
    return v0->unk24;
}

struct S13FD4_1 { u8 pad0[0x28]; s32 unk28; };
s32 func_00013FD4(s32 *a0) {
    S13FD4_1 *v0 = (S13FD4_1 *)func_0001399C(*a0);
    return v0->unk28;
}

struct S13FF4_1 { u8 pad0[0x2C]; s32 unk2C; };
void func_00013FF4(s32 *a0) {
    S13FF4_1 *v0 = (S13FF4_1 *)func_0001399C(*a0);
    func_002FD814(v0->unk2C);
}

struct S141C0 { s32 unk0; s32 unk4; };
s32 func_000141C0(S141C0 *a0) {
    s32 result = 0;
    s32 v0 = func_000132F8(a0->unk0);
    func_000121BC((S121BC *)v0, ((a0->unk4 != 0) & 255));
    return result;
}

struct S1420C { s32 unk0; s32 unk4; };
s32 func_0001420C(S1420C *a0) {
    s32 result = 0;
    s32 v0 = func_000132F8(a0->unk0);
    func_00010670(v0, a0->unk4, 24, 24);
    return result;
}

struct S14258 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_00014258(S14258 *a0) {
    s32 result = 0;
    s32 v0 = func_000132F8(a0->unk0);
    func_00010670(v0, a0->unk4, a0->unk8, 24);
    return result;
}

struct S142A4 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_000142A4(S142A4 *a0) {
    s32 result = 0;
    s32 v0 = func_000132F8(a0->unk0);
    func_00010670(v0, a0->unk4, a0->unk8, a0->unkC);
    return result;
}

struct S143C4_1 { u8 pad0[0x124]; s32 unk124; };
struct S143C4 { s32 unk0; s32 unk4; };
s32 func_000143C4(S143C4 *a0) {
    s32 result = 0;
    S143C4_1 *v0 = (S143C4_1 *)func_000132F8(a0->unk0);
    s32 v1 = func_0017FE80(a0->unk4);
    v0->unk124 = v1;
    return result;
}

struct S1440C { s32 unk0; s32 unk4; };
s32 func_0001440C(S1440C *a0) {
    s32 result = 0;
    s32 v0 = func_000132F8(a0->unk0);
    func_00013080(v0, a0->unk4);
    return result;
}

struct S14450 { s32 unk0; s32 unk4; };
s32 func_00014450(S14450 *a0) {
    s32 result = 0;
    s32 v0 = func_000132F8(a0->unk0);
    func_00013100(v0, a0->unk4);
    return result;
}

struct S14494 { s32 unk0; s32 unk4; };
s32 func_00014494(S14494 *a0) {
    s32 result = 0;
    s32 v0 = func_000132F8(a0->unk0);
    func_00013198(v0, ((a0->unk4 != 0) & 255));
    return result;
}

s32 func_000144E0(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_000132F8(*a0);
    func_00010AD4(v0);
    return result;
}

struct S14514 { s32 unk0; s32 unk4; };
s32 func_00014514(S14514 *a0) {
    s32 result = 0;
    s32 v0 = func_000132F8(a0->unk0);
    s32 v1 = func_002FD80C(a0->unk4);
    func_00011094(v0, v1);
    return result;
}

struct S14564 { s32 unk0; s32 unk4; };
s32 func_00014564(S14564 *a0) {
    s32 result = 0;
    s32 v0 = func_000132F8(a0->unk0);
    func_00012594(v0, a0->unk4, 1);
    return result;
}

struct S145AC { s32 unk0; s32 unk4; s32 unk8; };
s32 func_000145AC(S145AC *a0) {
    s32 result = 0;
    s32 v0 = func_000132F8(a0->unk0);
    func_00012594(v0, a0->unk4, a0->unk8);
    return result;
}

struct S145F4 { s32 unk0; s32 unk4; };
s32 func_000145F4(S145F4 *a0) {
    s32 result = 0;
    s32 v0 = func_000132F8(a0->unk0);
    func_00012508(v0, a0->unk4);
    return result;
}

s32 func_00511228(void) { return D_00692280; }

s32 func_00511358(void) { return D_00692290; }

s32 func_005114A0(void) { return D_006922A0; }

s32 func_005116E4(void) { return D_006922B0; }

struct S511A74 { u8 pad0[0x24]; s32 unk24; };
void func_00511A74(S511A74 *a0) { func_003A5D38(a0->unk24); }

s32 func_00511A90(void) { return D_006922C4; }

}
