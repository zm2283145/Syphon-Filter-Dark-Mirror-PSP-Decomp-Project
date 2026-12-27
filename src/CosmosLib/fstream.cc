/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005DD860;
extern s8 D_00612A98;
extern s32 D_006A0214;
void func_002F39E0(s32);
void func_002F3DF8(s32, s32, s32, s32, s32);
void func_002F52C0(s32, s32, s32, s32, s32);
void func_002F550C(s32);

void func_002F32D4(void) { D_006A0214 = (s32)&D_005DD860; }

struct S2F3338 { s32 unk0; s32 unk4; s32 unk8; s8 unkC; };
s32 func_002F3338(S2F3338 *a0) {
    a0->unk0 = 0;
    a0->unk8 = 0;
    a0->unk4 = 0;
    a0->unkC = 0;
    return (s32)a0;
}

struct S2F34BC { u8 pad0[0x4]; s32 unk4; };
s32 func_002F34BC(S2F34BC *a0) {
    func_002F39E0((s32)a0);
    a0->unk4 = 0;
    return (s32)a0;
}

struct S2F36FC { u8 pad0[0x4]; s32 unk4; };
s32 func_002F36FC(S2F36FC *a0) {
    a0->unk4 = 5;
    return 1;
}

struct S2F370C { u8 pad0[0x4]; s32 unk4; };
s32 func_002F370C(S2F370C *a0) {
    a0->unk4 = 2;
    return 1;
}

struct S2F383C { u8 pad0[0x4]; s32 unk4; };
s32 func_002F383C(S2F383C *a0) {
    a0->unk4 = 0;
    return 1;
}

struct S2F3A00 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s8 unk14; };
s32 func_002F3A00(S2F3A00 *a0) {
    a0->unk8 = 0;
    a0->unk4 = 0;
    a0->unk0 = 0;
    a0->unkC = 0;
    a0->unk10 = 0;
    a0->unk14 = 0;
    return (s32)a0;
}

void func_002F3DD4(s32 a0, s32 a1, s32 a2) { func_002F3DF8(a0, a1, 0, 0, a2); }

struct S2F48A8 { u8 pad0[0x14]; s8 unk14; };
void func_002F48A8(S2F48A8 *a0) { a0->unk14 = 1; }

struct S2F48B4 { u8 pad0[0xC]; s32 unkC; };
void func_002F48B4(S2F48B4 *a0, s32 a1) {
    a0->unkC = a1;
    D_00612A98 = 1;
}

struct S2F505C { u8 pad0[0x8]; s32 unk8; };
void func_002F505C(S2F505C *a0, s32 a1, s32 a2) { a0->unk8 = a2; }

void func_002F5064(s32 a0) { func_002F550C((a0 + 160)); }

void func_002F54EC(s32 a0, s32 a1, s32 a2, s32 a3) { func_002F52C0(a0, a1, a2, a2, a3); }

s32 func_005635C8(s32 a0) { return ((a0 + 1) != 0); }

s32 func_005635D4(s32 a0) { return a0; }

}
