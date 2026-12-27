/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00634D68;
extern u8 D_00649FC0;
extern u8 D_00692CC4;
extern s32 D_006B05E8;
extern s32 D_006B05F4;
s32 func_00018188(void);
s32 func_0005CDE4(void);
s32 func_001797DC(void);
s32 func_0017B318(s32, s32);
void func_0017B73C(s32);
void func_0017D1D4(s32);
void func_0017D7C0(s32);
void func_0017F04C(s32, s32);
s32 func_0017FE74(void);
s32 func_0018075C(void);
void func_002FB668(s32);
s32 func_002FD800(s32);
s32 func_002FD80C(s32);
void func_002FD814(s32);
f32 func_0039B840(s32);
s32 func_0039B860(s32);
void func_0039BD78(s32, s32);
void func_003C8170(s32, s32);
void func_003C8194(s32, s32);
void func_003CAFA0(s32, s32, s32);

s32 func_00179788(void) {
    s32 *v0 = (s32 *)func_001797DC();
    return *v0;
}

s32 func_001797E8(s32 a0) { return a0; }

struct S1797F0_1 { u8 pad0[0x8]; s32 unk8; };
struct S1797F0 { u8 pad0[0x20]; s32 unk20; s32 unk24; };
s32 func_001797F0(S1797F0 *a0, S1797F0_1 *a1) {
    func_0039BD78((s32)a0, (s32)&D_00692CC4);
    a0->unk20 = (s32)&D_00649FC0;
    a0->unk24 = a1->unk8;
    return (s32)a0;
}

struct S17A0AC { u8 pad0[0x8]; f32 unk8; u8 padC[0x4]; f32 unk10; s8 unk14; };
void func_0017A0AC(S17A0AC *a0, s32 a1) {
    f32 v0 = func_0039B840(a1);
    a0->unk10 = v0;
    f32 v1 = func_0039B840(a1);
    a0->unk8 = v1;
    s32 v2 = func_0039B860(a1);
    a0->unk14 = v2;
}

struct S17A7A0 { u8 pad0[0x4]; f32 unk4; u8 pad8[0x8]; s8 unk10; };
void func_0017A7A0(S17A7A0 *a0, s32 a1) {
    f32 v0 = func_0039B840(a1);
    a0->unk4 = v0;
    s32 v1 = func_0039B860(a1);
    a0->unk10 = v1;
}

struct S17B254 { u8 pad0[0x48]; s32 unk48; };
s32 func_0017B254(S17B254 *a0) { return a0->unk48; }

struct S17B25C { u8 pad0[0x48]; s32 unk48; };
s32 func_0017B25C(S17B25C *a0) { return a0->unk48; }

s32 func_0017B2EC(s32 a0, s32 a1) {
    s32 v0 = func_0017B318(a0, 1);
    return (a1 < v0);
}

s32 func_0017FDB4(void) {
    s32 *v0 = (s32 *)func_0017FE74();
    return *v0;
}

void func_0017FDD4(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

void func_0017FDFC(s32 a0) {
    s32 v0 = D_006B05E8;
    s32 *v1 = (s32 *)func_002FD800(a0);
    func_003C8170(v0, *v1);
    s32 v2 = D_006B05E8;
    s32 *v3 = (s32 *)func_001797DC();
    func_003C8194(v2, *v3);
    s32 v4 = D_006B05E8;
    s32 *v5 = (s32 *)func_0005CDE4();
    func_003C8194(v4, *v5);
    s32 v6 = D_006B05E8;
    s32 *v7 = (s32 *)func_00018188();
    func_003C8194(v6, *v7);
}

s32 func_0017FE80(s32 a0) { return a0; }

void func_00180468(s32 a0) { func_002FB668(a0); }

s32 func_001806C4(void) {
    s32 *v0 = (s32 *)func_0018075C();
    return *v0;
}

void func_001806E4(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

void func_0018070C(s32 a0) {
    s32 v0 = D_006B05F4;
    s32 *v1 = (s32 *)func_002FD800(a0);
    func_003C8170(v0, *v1);
    s32 v2 = D_006B05F4;
    s32 *v3 = (s32 *)func_001797DC();
    func_003C8194(v2, *v3);
}

s32 func_00180768(s32 a0) { return a0; }

struct S180770_1 { u8 pad0[0x44]; s32 unk44; };
void func_00180770(s32 *a0) {
    S180770_1 *v0 = (S180770_1 *)func_0017FE80(*a0);
    func_002FD814(v0->unk44);
}

struct S180968_1 { u8 pad0[0x174]; f32 unk174; };
s32 func_00180968(s32 *a0) {
    S180968_1 *v0 = (S180968_1 *)func_0017FE80(*a0);
    return (s32)v0->unk174;
}

struct S180A20 { s32 unk0; s32 unk4; };
s32 func_00180A20(S180A20 *a0) {
    s32 result = 0;
    s32 v0 = func_0017FE80(a0->unk0);
    s32 v1 = func_002FD80C(a0->unk4);
    func_0017F04C(v0, v1);
    return result;
}

s32 func_00180B0C(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_0017FE80(*a0);
    func_0017D7C0(v0);
    return result;
}

s32 func_00180B40(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_0017FE80(*a0);
    func_0017D1D4(v0);
    return result;
}

struct S180E28_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_00180E28(s32 *a0) {
    S180E28_1 *v0 = (S180E28_1 *)func_001797E8(*a0);
    return v0->unk24;
}

struct S180E48_1 { u8 pad0[0x28]; s32 unk28; };
s32 func_00180E48(s32 *a0) {
    S180E48_1 *v0 = (S180E48_1 *)func_001797E8(*a0);
    return v0->unk28;
}

struct S53A378 { s32 unk0; s32 unk4; };
s32 func_0053A378(S53A378 *a0) {
    a0->unk4 = -2;
    a0->unk0 = 0;
    return (s32)a0;
}

void func_0053B350(void) { }

f32 func_0053B358(void) { return 1.0f; }

f32 func_0053B364(void) { return 1.0f; }

s32 func_0053B370(void) { return 0; }

void func_0053B378(void) { }

void func_0053B380(void) { }

void func_0053B388(void) { }

s32 func_0053B398(void) { return 1; }

struct S53BA38 { u8 pad0[0x183]; s8 unk183; };
s8 func_0053BA38(S53BA38 *a0) { return a0->unk183; }

struct S53BA40 { u8 pad0[0x183]; s8 unk183; };
void func_0053BA40(S53BA40 *a0, s32 a1) { a0->unk183 = a1; }

void func_0053BCA8(s32 a0) { func_0017B73C(a0); }

}
