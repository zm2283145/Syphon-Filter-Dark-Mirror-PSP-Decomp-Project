/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005B1888;
extern u8 D_005B1980;
extern u8 D_005B1990;
extern s8 D_005FD780;
extern s8 D_005FD781;
extern s8 D_005FEEF0;
extern s8 D_005FEF38;
extern s8 D_005FEF78;
extern s8 D_005FEFA0;
extern s8 D_005FF008;
extern s8 D_005FF070;
extern s8 D_005FF088;
extern s8 D_005FF0A8;
extern s8 D_005FF0D0;
extern s8 D_005FF108;
extern s8 D_005FF1A0;
extern s8 D_005FF210;
extern s8 D_005FF268;
extern s8 D_005FF2A0;
extern s8 D_005FF2A1;
extern s8 D_005FF380;
extern s8 D_005FF3D0;
extern s8 D_005FF520;
extern s8 D_005FF5B1;
extern s8 D_00600A30;
extern s8 D_00600F90;
extern s8 D_00600FE8;
extern s8 D_00601020;
extern s8 D_00601060;
extern s8 D_006010C0;
extern s8 D_006010E0;
extern s8 D_00601110;
extern s8 D_00601188;
extern s8 D_006011D0;
extern s8 D_00601204;
extern s8 D_00601270;
extern s8 D_00601298;
extern s8 D_006012C0;
extern s8 D_006012E0;
extern s8 D_00601300;
extern s8 D_00601418;
extern s8 D_00601530;
extern s8 D_00601618;
extern s8 D_006016B0;
extern s8 D_00601778;
extern s8 D_006017E0;
extern s8 D_00601870;
extern s8 D_00601900;
extern s8 D_00601968;
extern s8 D_006019B0;
extern s8 D_00601A80;
extern s8 D_00601AC8;
extern s8 D_00601B70;
extern s8 D_00601D30;
extern s8 D_00601D98;
extern s8 D_00601F60;
extern s8 D_00601FB8;
extern s8 D_00602000;
extern s8 D_006020E8;
extern s8 D_006020E9;
extern s8 D_006020EA;
extern s8 D_006020EB;
extern s8 D_00602160;
extern s8 D_00602178;
extern s8 D_00602190;
extern s8 D_006021B0;
extern s8 D_006021E8;
extern s8 D_00602240;
extern s8 D_00602278;
extern s8 D_0060DDC8;
extern s8 D_0060DDCE;
extern s8 D_0060DDCF;
extern s32 D_00639C2C;
void func_0005B2DC(s32);
s32 func_00301214(s32);
void func_003095C8(s32, s32, s32);
void func_0040C4E0(s32);

void func_00057644(void) {
    D_005FEFA0 = 1;
    D_005FF070 = 1;
    D_005FF0A8 = 1;
    D_0060DDC8 = 1;
    D_005FF108 = 1;
    D_005FF268 = 1;
    D_005FD780 = 1;
    D_005FD781 = 1;
    D_005FF2A0 = 1;
    D_005FF3D0 = 1;
    D_005FF520 = 1;
    D_00601020 = 1;
    D_00601188 = 1;
    D_006011D0 = 1;
    D_00601FB8 = 1;
    D_006020E8 = 1;
    D_00602190 = 1;
    D_00602278 = 1;
    D_006020EA = 1;
    D_005FEF38 = 1;
    D_005FEF78 = 1;
    D_006020E9 = 1;
    D_005FF008 = 1;
    D_005FF210 = 1;
    D_006020EB = 1;
    D_005FF380 = 1;
    D_005FF5B1 = 1;
    D_00600FE8 = 1;
    D_00601060 = 1;
    D_006010C0 = 1;
    D_006010E0 = 1;
    D_00601110 = 1;
    D_00601968 = 1;
    D_0060DDCE = 1;
    D_0060DDCF = 1;
    D_00601AC8 = 1;
    D_00601B70 = 1;
    D_00601D30 = 1;
    D_00601F60 = 1;
    D_00602178 = 1;
    D_005FF088 = 1;
    D_005FF1A0 = 1;
    D_00600A30 = 1;
    D_00600F90 = 1;
    D_00601204 = 1;
    D_00601270 = 1;
    D_00601298 = 1;
    D_006012C0 = 1;
    D_006012E0 = 1;
    D_00601300 = 1;
    D_00601530 = 1;
    D_00601618 = 1;
    D_006016B0 = 1;
    D_005FF2A1 = 1;
    D_00601778 = 1;
    D_006017E0 = 1;
    D_00601418 = 1;
    D_00601870 = 1;
    D_00601900 = 1;
    D_00601A80 = 1;
    D_00601D98 = 1;
    D_00602000 = 1;
    D_00602160 = 1;
    D_006021B0 = 1;
    D_005FEEF0 = 1;
    D_005FF0D0 = 1;
    D_006019B0 = 1;
    D_006021E8 = 1;
    D_00602240 = 1;
}

void func_000578B4(s32 a0) {
    s32 v0 = func_00301214(a0);
    func_003095C8(v0, (s32)&D_005B1980, (s32)&D_005B1990);
}

struct S59F84 { u8 pad0[0x25C]; s32 unk25C; };
s32 func_00059F84(S59F84 *a0) { return (a0->unk25C != 0); }

void func_0005ACD0(void) { func_0040C4E0(D_00639C2C); }

s32 func_0005B2B4(s32 a0) {
    func_0005B2DC(a0);
    return a0;
}

struct S5B2F0 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
void func_0005B2F0(S5B2F0 *a0, s32 a1, s32 a2) {
    a0->unk0 = 2;
    a0->unk4 = 0;
    a0->unk8 = a1;
    a0->unkC = a2;
}

struct S5B308 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
void func_0005B308(S5B308 *a0, s32 a1, s32 a2) {
    a0->unk0 = 1;
    a0->unk4 = a1;
    a0->unk8 = 0;
    a0->unkC = a2;
}

struct S5B320 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
void func_0005B320(S5B320 *a0, s32 a1) {
    a0->unk0 = 0;
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unkC = a1;
}

s32 func_0005B3D0(void) { return 0x500000; }

s32 func_0051C4FC(void) { return 0; }

s32 func_0051C504(void) { return (s32)&D_005B1888; }

}
