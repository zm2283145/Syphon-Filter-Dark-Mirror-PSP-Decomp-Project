/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_00355AD8(void);
void func_00355C70(void);
void func_003585B4(s32, s32, s32, s32);
void func_003588A4(s32, s32, s32, s32);
void func_003965C0(s32, s32, s32);
void func_004F3F94(s32);
void func_0051AA34(s32, s32, s32);

void func_003543AC(s32 a0) { func_004F3F94(a0); }

struct S354740 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
s32 func_00354740(S354740 *a0, f32 f0, f32 f1, f32 f2, f32 f3) {
    a0->unk0 = f0;
    a0->unk4 = f1;
    a0->unk8 = f2;
    a0->unkC = f3;
    return (s32)a0;
}

void func_00354828(s32 a0, s32 a1) { func_0051AA34(a0, a1, (a1 + 16)); }

s32 func_00354E10(s32 a0) { return a0; }

s32 func_00354E18(s32 a0) { return (a0 + 16); }

s32 func_00354E20(s32 a0) { return (a0 + 32); }

s32 func_00354EA0(s32 a0, s32 a1) {
    func_003965C0(a0, a0, a1);
    return a0;
}

struct S355DE4 { s32 unk0; s32 unk4; s8 unk8; u8 pad9[0x3]; s32 unkC; };
s32 func_00355DE4(S355DE4 *a0) {
    a0->unk0 = 0;
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unkC = 0;
    return (s32)a0;
}

void func_003564A0(void) { func_00355AD8(); }

void func_003564BC(void) { func_00355C70(); }

void func_003589B0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_003585B4(a0, a1, a3, (a4 & 255));
    func_003588A4(a0, a2, a3, (a4 & 255));
}

struct S359234 { u8 pad0[0x5EC]; s32 unk5EC; s32 unk5F0; };
void func_00359234(S359234 *a0) { a0->unk5EC = a0->unk5F0; }

void func_00359544(s32 *a0, s32 a1) { *a0 = a1; }

struct S359738 { u8 pad0[0x8]; s8 unk8; };
void func_00359738(S359738 *a0, s32 a1) { a0->unk8 = a1; }

struct S359740 { u8 pad0[0x8]; u8 unk8; };
u8 func_00359740(S359740 *a0) { return a0->unk8; }

f32 func_00359FC8(f32 f0) { return f0; }

s32 func_0056E1C0(s32 *a0) { return *a0; }

s32 func_0056E1C8(s32 a0) { return (a0 + 192); }

s32 func_0056E204(s32 a0) { return (a0 + 16); }

s32 func_0056E368(s32 *a0) { return *a0; }

struct S56E370 { s32 unk0; u8 pad4[0x2]; u16 unk6; };
s32 func_0056E370(S56E370 *a0) { return (a0->unk0 + (a0->unk6 * 464)); }

s32 func_0056E390(s32 *a0, s32 a1) { return (*a0 + (a1 * 464)); }

struct S56E3AC { u8 pad0[0x6]; u16 unk6; };
u16 func_0056E3AC(S56E3AC *a0) { return a0->unk6; }

s32 func_0056E3B4(s32 *a0, s32 *a1) { return ((((*a0 ^ *a1) == 0) & 255) == 0); }

s32 func_0056E3D0(s32 *a0) { return *a0; }

s32 func_0056E3D8(s32 *a0) {
    *a0 = (*a0 + 464);
    return (s32)a0;
}

s32 func_0056E4F8(s32 a0, s32 a1) { return (a0 + (a1 << 7)); }

s32 func_0056E780(s32 a0) { return (a0 + 80); }

s32 func_0056E828(s32 a0) { return (a0 + 48); }

s32 func_0056E830(s32 a0) { return (a0 + 56); }

struct S56E838 { s32 unk0; s32 unk4; };
s32 func_0056E838(S56E838 *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_0056E864(s32 *a0, s32 a1) { return (*a0 + (a1 << 8)); }

s32 func_0056E874(s32 *a0) { return *a0; }

s32 func_0056E87C(s32 *a0) { return (*a0 + 0x1500); }

s32 func_0056E888(s32 a0) { return (a0 + 32); }

s32 func_0056E890(s32 a0) { return (a0 + 64); }

s32 func_0056E898(s32 a0) { return (a0 + 96); }

struct S56F984 { u8 pad0[0x40]; s32 unk40; };
s32 func_0056F984(S56F984 *a0) { return a0->unk40; }

struct S56F98C { u8 pad0[0x48]; s32 unk48; };
s32 func_0056F98C(S56F98C *a0) { return a0->unk48; }

struct S56F994 { u8 pad0[0x50]; s32 unk50; };
s32 func_0056F994(S56F994 *a0) { return a0->unk50; }

struct S56F99C { u8 pad0[0x5A]; u8 unk5A; };
u8 func_0056F99C(S56F99C *a0) { return a0->unk5A; }

struct S56F9A4 { u8 pad0[0x5B]; u8 unk5B; };
u8 func_0056F9A4(S56F9A4 *a0) { return a0->unk5B; }

}
