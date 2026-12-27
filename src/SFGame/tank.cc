/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00634D68;
extern s32 D_006C5BA0;
extern s32 D_006C5BA8;
s32 func_0017FE80(s32);
s32 func_0025786C(s32);
void func_00257D00(s32, s32, s32);
void func_00257DE8(s32, s32, s32);
void func_00258014(s32);
void func_00258094(s32);
s32 func_00258388(void);
s32 func_0026D980(s32);
void func_002FCEC0(s32, s32, s32);
void func_002FD814(s32);
void func_003CAFA0(s32, s32, s32);

struct S257A58_1 { u8 pad0[0x100]; f32 unk100; };
struct S257A58 { s32 unk0; s32 unk4; u8 pad8[0x1C]; f32 unk24; s8 unk28; };
s32 func_00257A58(S257A58 *a0, s32 a1, S257A58_1 *a2) {
    a0->unk4 = (s32)a2;
    a0->unk0 = a1;
    f32 v0 = a2->unk100;
    a0->unk28 = 0;
    a0->unk24 = v0;
    return (s32)a0;
}

struct S257CF8 { u8 pad0[0x50]; s32 unk50; };
void func_00257CF8(S257CF8 *a0, s32 a1) { a0->unk50 = a1; }

struct S257ED0 { u8 pad0[0x44]; s32 unk44; };
void func_00257ED0(S257ED0 *a0, s32 a1) { func_002FCEC0(a0->unk44, a1, 0); }

struct S258080_1 { u8 pad0[0x1C]; f32 unk1C; };
struct S258080 { u8 pad0[0x44]; S258080_1 *unk44; };
s32 func_00258080(S258080 *a0) { return (s32)a0->unk44->unk1C; }

s32 func_0025830C(void) {
    s32 *v0 = (s32 *)func_00258388();
    return *v0;
}

void func_0025832C(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

s32 func_00258394(s32 a0) { return a0; }

s32 func_0025839C(s32 a0) { return a0; }

void func_002586D4(s32 *a0) {
    s32 v0 = func_0017FE80(*a0);
    s32 v1 = func_0025786C(v0);
    func_0025839C(v1);
}

struct S2587E0 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_002587E0(S2587E0 *a0) {
    s32 result = 0;
    s32 v0 = func_00258394(a0->unk0);
    s32 v1 = func_0017FE80(a0->unk4);
    s32 v2 = func_0017FE80(a0->unk8);
    func_00257D00(v0, v1, v2);
    return result;
}

struct S258848 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_00258848(S258848 *a0) {
    s32 result = 0;
    s32 v0 = func_00258394(a0->unk0);
    s32 v1 = func_0017FE80(a0->unk4);
    s32 v2 = func_0017FE80(a0->unk8);
    func_00257DE8(v0, v1, v2);
    return result;
}

struct S2588B0 { s32 unk0; s32 unk4; };
s32 func_002588B0(S2588B0 *a0) {
    s32 result = 0;
    s32 v0 = func_00258394(a0->unk0);
    s32 v1 = func_0026D980(a0->unk4);
    func_00257CF8((S257CF8 *)v0, v1);
    return result;
}

struct S258948 { s32 unk0; s32 unk4; };
s32 func_00258948(S258948 *a0) {
    s32 result = 0;
    s32 v0 = func_00258394(a0->unk0);
    func_00257ED0((S257ED0 *)v0, a0->unk4);
    return result;
}

s32 func_0025898C(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_00258394(*a0);
    func_00258014(v0);
    return result;
}

s32 func_002589C0(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_00258394(*a0);
    func_00258094(v0);
    return result;
}

struct S2589F4_1 { u8 pad0[0x44]; s32 unk44; };
void func_002589F4(s32 *a0) {
    S2589F4_1 *v0 = (S2589F4_1 *)func_00258394(*a0);
    func_002FD814(v0->unk44);
}

void func_00258A18(s32 *a0) {
    s32 v0 = func_00258394(*a0);
    func_00258080((S258080 *)v0);
}

s32 func_0054E2F0(void) { return D_006C5BA0; }

s32 func_0054E3D4(void) { return D_006C5BA8; }

}
