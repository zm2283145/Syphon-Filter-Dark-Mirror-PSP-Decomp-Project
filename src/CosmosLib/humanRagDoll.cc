/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00614CB4;
extern s32 D_00614CB8;
void func_0036B15C(s32, s32, s32);
void func_00396674(s32, s32, s32);
void func_0040B838(s32);

f32 func_0036A4EC(f32 f0) { return (f0 * 0.017453292f); }

struct S36A8E0 { s32 unk0; s32 unk4; };
s32 func_0036A8E0(S36A8E0 *a0, s32 a1) {
    a0->unk0 = a1;
    a0->unk4 = 0;
    return (s32)a0;
}

void func_0036B4A4(s32 a0, s32 a1, s32 a2) {
    func_0036B15C(a0, a1, (a2 & 255));
    func_00396674(a1, (a0 + 3888), a1);
}

void func_0036C294(f32 f0) {
    D_00614CB4 = (s32)(((f0 * 4.0f) + 1.0f) + 0.5f);
    D_00614CB8 = (s32)((f0 + 3.0f) + 0.5f);
}

void func_00371770(void) { }

void func_00371778(void) { }

void func_005704CC(s32 a0) { func_0040B838(a0); }

s32 func_005704E8(s32 a0) { return (a0 + 392); }

struct S5704F0 { u8 pad0[0x10]; s32 unk10; s32 unk14; };
void func_005704F0(S5704F0 *a0, s32 a1, s32 a2) {
    a0->unk10 = a1;
    a0->unk14 = a2;
}

void func_005704FC(void) { }

struct S5707E4 { u8 pad0[0x28]; s32 unk28; };
s32 func_005707E4(S5707E4 *a0) { return a0->unk28; }

s32 func_00573098(s32 *a0) { return *a0; }

s32 func_00573310(s32 *a0, s32 a1) { return (*a0 + (a1 * 24)); }

struct S573328 { u8 pad0[0x6]; u16 unk6; };
u16 func_00573328(S573328 *a0) { return a0->unk6; }

s32 func_00573330(s32 *a0, s32 a1) { return (*a0 + (a1 * 24)); }

struct S573348 { u8 pad0[0x6]; u16 unk6; };
u16 func_00573348(S573348 *a0) { return a0->unk6; }

s32 func_0057360C(s32 *a0, s32 a1) { return (*a0 + (a1 * 80)); }

struct S573624 { u8 pad0[0x6]; u16 unk6; };
u16 func_00573624(S573624 *a0) { return a0->unk6; }

struct S5738A0 { u8 pad0[0x6]; u16 unk6; };
u16 func_005738A0(S5738A0 *a0) { return a0->unk6; }

s32 func_00573B5C(s32 *a0, s32 a1) { return (*a0 + (a1 * 80)); }

struct S573B74 { u8 pad0[0x6]; u16 unk6; };
u16 func_00573B74(S573B74 *a0) { return a0->unk6; }

s32 func_00573E4C(s32 *a0, s32 a1) { return (*a0 + (a1 * 112)); }

struct S573E64 { u8 pad0[0x6]; u16 unk6; };
u16 func_00573E64(S573E64 *a0) { return a0->unk6; }

struct S5740E0 { u8 pad0[0x6]; u16 unk6; };
u16 func_005740E0(S5740E0 *a0) { return a0->unk6; }

s32 func_005740E8(s32 *a0, s32 a1) { return (*a0 + (a1 * 96)); }

struct S574100 { u8 pad0[0x6]; u16 unk6; };
u16 func_00574100(S574100 *a0) { return a0->unk6; }

s32 func_00574344(s32 *a0, s32 a1) { return (*a0 + (a1 * 224)); }

struct S57435C { u8 pad0[0x6]; u16 unk6; };
u16 func_0057435C(S57435C *a0) { return a0->unk6; }

}
