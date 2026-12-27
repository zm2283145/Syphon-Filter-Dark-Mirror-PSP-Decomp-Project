/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005C28BC;
extern s8 *D_006166C0;
extern s32 D_0063566C;
extern s32 D_006A0290;
extern s32 D_006A0298;
extern s32 D_006A02A0;
extern s32 D_006A02A8;
extern s32 D_006A02B0;
extern s32 D_006A02B8;
extern s32 D_006A02C0;
void func_0012D9C4(s32);
void func_0012DA24(s32, s32, s32);
void func_0012DA7C(s32);
void func_0012DB4C(s32, s32);
void func_0012DC18(s32);
void func_0012DC70(s32, s32);
s32 func_0027E63C(s32, s32);
s32 func_00281C00(s32, s32);
void func_002E0830(s32, s32, s32, s32, s32, s32, f32, f32);
s32 func_002FD80C(s32);
void func_0031E8C0(s32);
void func_0038401C(s32, s32, s32, s32);
void func_00384068(s32, s32);

struct S12B524_2 { u8 pad0[0xA8]; s32 unkA8; };
struct S12B524_1 { u8 pad0[0x11C]; s32 unk11C; };
struct S12B524 { u8 pad0[0x7D4]; S12B524_1 *unk7D4; };
s32 func_0012B524(S12B524 *a0) {
    s32 v0 = func_00281C00((s32)a0->unk7D4, a0->unk7D4->unk11C);
    S12B524_2 *v1 = (S12B524_2 *)func_0027E63C(D_0063566C, v0);
    return v1->unkA8;
}

s32 func_0012BCA8(void) { return 0; }

struct S12BDF0 { u8 pad0[0x5B4]; s32 unk5B4; };
s32 func_0012BDF0(S12BDF0 *a0) { return ((a0->unk5B4 ^ 4) == 0); }

void func_0012CAD0(s32 a0) { func_0031E8C0(a0); }

struct S12CC9C_1 { u8 pad0[0x10C]; s8 unk10C; };
struct S12CC9C { u8 pad0[0x7D4]; S12CC9C_1 *unk7D4; };
s32 func_0012CC9C(S12CC9C *a0) { return ((a0->unk7D4->unk10C & 4) != 0); }

struct S12CF80_1 { u8 pad0[0x194]; s32 unk194; };
struct S12CF80 { u8 pad0[0x260]; s32 unk260; };
void func_0012CF80(S12CF80 *a0, S12CF80_1 *a1, s32 a2) {
    func_0038401C(a0->unk260, a2, a1->unk194, a1->unk194);
}

struct S12CFA8 { u8 pad0[0x260]; s32 unk260; };
void func_0012CFA8(S12CFA8 *a0) { func_00384068(a0->unk260, 0); }

void func_0012D680(s32 *a0) {
    s32 v0 = func_002FD80C(*a0);
    func_0012D9C4(v0);
}

struct S12D6A4 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_0012D6A4(S12D6A4 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_0012DA24(v0, a0->unk4, ((a0->unk8 != 0) & 255));
    return result;
}

s32 func_0012D6F4(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(*a0);
    func_0012DA7C(v0);
    return result;
}

struct S12D728 { s32 unk0; s32 unk4; };
s32 func_0012D728(S12D728 *a0) {
    s32 result = 0;
    func_0012DB4C(a0->unk0, a0->unk4);
    return result;
}

s32 func_0012D758(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(*a0);
    func_0012DC18(v0);
    return result;
}

struct S12D78C { s32 unk0; s32 unk4; };
s32 func_0012D78C(S12D78C *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_0012DC70(v0, ((a0->unk4 != 0) & 255));
    return result;
}

void func_0012D988(s32 a0) { func_002E0830(a0, 39, (s32)&D_005C28BC, 0, 0, 0, -1.0f, -1.0f); }

s32 func_0053318C(void) { return 0; }

s32 func_00533194(void) { return 0; }

void func_0053319C(void) { }

s32 func_005331A4(void) { return 0; }

void func_005331AC(void) { }

s32 func_005331B4(void) { return 1; }

s32 func_005331BC(void) { return 1; }

void func_005331C4(void) { }

s32 func_00533204(void) { return 0; }

s32 func_0053320C(void) { return 0; }

s32 func_00533214(void) { return 0; }

s32 func_0053321C(void) { return 0; }

void func_00533224(void) { }

s32 func_0053322C(void) { return 1; }

s32 func_00533234(void) { return 1; }

s32 func_0053323C(void) { return 0; }

s32 func_00533244(void) { return 0; }

s32 func_0053324C(void) { return 0; }

s32 func_00533254(void) { return 0; }

s32 func_0053325C(void) { return 0; }

s32 func_00533264(void) { return 0; }

s32 func_0053326C(void) { return 0; }

s32 func_00533274(void) { return 0; }

s32 func_0053327C(void) { return 0; }

s32 func_00533284(void) { return 0; }

s32 func_0053328C(void) { return 0; }

s32 func_00533294(void) { return 0; }

void func_0053329C(void) { }

s32 func_005332A4(void) { return 0; }

s32 func_005332AC(void) { return 0; }

s32 func_005332B4(void) { return 0; }

void func_005332BC(void) { }

s32 func_005332C4(void) { return 0; }

void func_005332CC(void) { }

void func_005332D4(void) { }

s32 func_005332DC(void) { return 0; }

s32 func_005332E4(void) { return 0; }

void func_005332EC(void) { }

void func_005332F4(void) { }

s32 func_005332FC(void) { return 0; }

s32 func_00533304(void) { return 0; }

s32 func_0053330C(void) { return 0; }

void func_00533314(void) { }

void func_0053331C(void) { }

s32 func_00533324(void) { return 0; }

s32 func_0053332C(void) { return 0; }

void func_00533334(void) { }

void func_0053333C(s32 a0, s8 *a1) { *a1 = 0; }

s32 func_00533370(void) { return 0; }

f32 func_00533378(void) { return 0.0f; }

struct S5333DC { u8 pad0[0x10]; s32 unk10; };
s32 func_005333DC(S5333DC *a0) { return a0->unk10; }

s32 func_005334C8(void) { return D_006A0290; }

struct S5335AC { u8 pad0[0x24]; s8 unk24; s8 unk25; };
void func_005335AC(S5335AC *a0) {
    s8 v0 = a0->unk24;
    s8 *v1 = D_006166C0;
    D_006166C0 = (s8 *)((s32)v1 + 1);
    *v1 = v0;
    s8 *v2 = D_006166C0;
    s8 v3 = a0->unk25;
    D_006166C0 = (s8 *)((s32)v2 + 1);
    *v2 = v3;
}

s32 func_005335DC(void) { return D_006A0298; }

struct S5336C0 { u8 pad0[0x24]; s8 unk24; s8 unk25; };
void func_005336C0(S5336C0 *a0) {
    s8 v0 = a0->unk25;
    s8 *v1 = D_006166C0;
    D_006166C0 = (s8 *)((s32)v1 + 1);
    *v1 = v0;
    s8 *v2 = D_006166C0;
    s8 v3 = a0->unk24;
    D_006166C0 = (s8 *)((s32)v2 + 1);
    *v2 = v3;
}

s32 func_005336F0(void) { return D_006A02A0; }

s32 func_005337F8(void) { return D_006A02A8; }

s32 func_00533B7C(void) { return D_006A02B0; }

s32 func_00533CE4(void) { return D_006A02B8; }

s32 func_00533F14(void) { return D_006A02C0; }

}
