/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_006349FC;
extern u8 D_0066BEA4;
extern u8 D_0066C25C;
extern u8 D_0066C2D4;
extern u8 D_0066C314;
extern u8 D_0066C3A4;
extern u8 D_0066C44C;
extern u8 D_0066C484;
extern u8 D_0066C4A4;
extern u8 D_0066C4CC;
extern u8 D_0066C4F4;
extern u8 D_0066C8AC;
extern u8 D_0066C924;
extern u8 D_0066C964;
extern u8 D_0066C9F4;
extern u8 D_0066CA9C;
extern u8 D_0066CAD4;
extern u8 D_0066CAF4;
extern u8 D_0066CB1C;
extern u8 D_006729C8;
extern u8 D_0067EEE0;
extern u8 D_0067EEF0;
void func_00401A64(s32, s32, s32);
void func_00485CF8(s32);
void func_004967E0(void);

void func_00496894(s32 a0) { func_004967E0(); }

s32 func_004974B8(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) == 0); }

s32 func_004974E4(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) != 0); }

s32 func_00497510(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) != 0); }

s32 func_0049753C(s32 *a0) {
    *a0 = (s32)&D_006729C8;
    return (s32)a0;
}

void func_004975B4(s32 a0, s32 a1, s32 a2, s32 a3) { }

void func_004975D0(s32 a0, s32 a1, s32 a2, s32 a3) { }

void func_004975EC(s32 a0, s32 a1, s32 a2, s32 a3) { }

void func_00497608(s32 a0, s32 a1, s32 a2, s32 a3) { }

void func_00497624(s32 a0, s32 a1, s32 a2, s32 a3) { }

s32 func_004988D8(s32 a0) { return (a0 + 212); }

struct S4988F0 { u8 pad0[0xE8]; s32 unkE8; };
s32 func_004988F0(S4988F0 *a0) { return a0->unkE8; }

struct S498908 { u8 pad0[0xEC]; s32 unkEC; };
s32 func_00498908(S498908 *a0) { return a0->unkEC; }

struct S498920 { u8 pad0[0xF0]; s32 unkF0; };
s32 func_00498920(S498920 *a0) { return a0->unkF0; }

struct S498938 { u8 pad0[0xF4]; s32 unkF4; };
s32 func_00498938(S498938 *a0) { return a0->unkF4; }

struct S498950 { u8 pad0[0xF8]; s32 unkF8; };
s32 func_00498950(S498950 *a0) { return a0->unkF8; }

struct S498968 { u8 pad0[0xFC]; s32 unkFC; };
s32 func_00498968(S498968 *a0) { return a0->unkFC; }

struct S498980 { u8 pad0[0x100]; s32 unk100; };
s32 func_00498980(S498980 *a0) { return a0->unk100; }

struct S498998 { u8 pad0[0x104]; s32 unk104; };
s32 func_00498998(S498998 *a0) { return a0->unk104; }

struct S4989B0 { u8 pad0[0x108]; s32 unk108; };
s32 func_004989B0(S4989B0 *a0) { return a0->unk108; }

struct S498F14 { u8 pad0[0x110]; s32 unk110; };
s32 func_00498F14(S498F14 *a0) { return a0->unk110; }

void func_004994E8(s32 a0, s32 a1, s32 a2, s32 a3) { }

s32 func_00499504(s32 a0) { return (a0 + 136); }

struct S49951C { u8 pad0[0x84]; s32 unk84; };
s32 func_0049951C(S49951C *a0) { return a0->unk84; }

s32 func_00499744(s32 a0, s32 a1, s32 a2) { return 0; }

struct S499788 { u8 pad0[0xE8]; s32 unkE8; };
void func_00499788(S499788 *a0, s32 a1) { a0->unkE8 = a1; }

struct S499AFC { u8 pad0[0x1A0]; s32 unk1A0; };
void func_00499AFC(S499AFC *a0) { a0->unk1A0 = 100; }

s32 func_00499B7C(s32 a0) { return (a0 + 420); }

void func_00499B94(s32 a0, s32 a1) { func_00401A64((a0 + 488), a1, 16); }

void func_00499BC8(s32 a0, s32 a1) { func_00401A64((a0 + 504), a1, 24); }

s32 func_00499BFC(s32 a0) { return (a0 + 488); }

s32 func_00499C14(s32 a0) { return (a0 + 504); }

s32 func_005A7B28(s32 *a0) {
    *a0 = (s32)&D_0067EEF0;
    return (s32)a0;
}

s32 func_005A7B4C(s32 *a0) {
    *a0 = (s32)&D_0067EEE0;
    D_006349FC = (s32)a0;
    return (s32)a0;
}

void func_005A7C88(s32 a0) { }

s32 func_005A7C98(s32 a0) { return 0x200000; }

struct S5A7CAC { u8 pad0[0x19C]; u8 unk19C; };
u8 func_005A7CAC(S5A7CAC *a0) { return a0->unk19C; }

struct S5A7CC4 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_005A7CC4(S5A7CC4 *a0) {
    a0->unk8 = 0;
    a0->unk4 = 0;
    a0->unk0 = 0;
    return (s32)a0;
}

struct S5A8224 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_005A8224(S5A8224 *a0) {
    a0->unk8 = 0;
    a0->unk4 = 0;
    a0->unk0 = 0;
    return (s32)a0;
}

s32 func_005A82A0(s32 *a0) { return (*a0 == 0); }

s32 func_005A82BC(s32 *a0) { return *a0; }

s32 func_005A8704(s32 *a0) { return *a0; }

struct S5A8754_1 { s32 unk0; s32 unk4; };
struct S5A8754 { s32 unk0; s32 unk4; };
s32 func_005A8754(S5A8754_1 *a0, S5A8754 *a1) {
    a0->unk0 = a1->unk0;
    a0->unk4 = a1->unk4;
    return (s32)a0;
}

struct S5A878C { s32 unk0; s32 unk4; };
s32 func_005A878C(S5A878C *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_005A87C0(s32 *a0) { return *a0; }

struct S5A8810 { s32 unk0; s32 unk4; };
s32 func_005A8810(S5A8810 *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_005A8844(s32 *a0, s32 *a1) {
    *a0 = *a1;
    return (s32)a0;
}

s32 func_005A886C(s32 *a0, s32 *a1) {
    *a0 = *a1;
    return (s32)a0;
}

struct S5A8894 { u8 pad0[0x8]; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; };
s32 func_005A8894(S5A8894 *a0) {
    func_00485CF8((s32)a0);
    a0->unk8 = (s32)&D_0066BEA4;
    a0->unkC = (s32)&D_0066C25C;
    a0->unk10 = (s32)&D_0066C2D4;
    a0->unk14 = (s32)&D_0066C314;
    a0->unk18 = (s32)&D_0066C3A4;
    a0->unk1C = (s32)&D_0066C44C;
    a0->unk20 = (s32)&D_0066C484;
    a0->unk24 = (s32)&D_0066C4A4;
    a0->unk28 = (s32)&D_0066C4CC;
    return (s32)a0;
}

struct S5A894C { u8 pad0[0x8]; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; };
s32 func_005A894C(S5A894C *a0) {
    func_00485CF8((s32)a0);
    a0->unk8 = (s32)&D_0066C4F4;
    a0->unkC = (s32)&D_0066C8AC;
    a0->unk10 = (s32)&D_0066C924;
    a0->unk14 = (s32)&D_0066C964;
    a0->unk18 = (s32)&D_0066C9F4;
    a0->unk1C = (s32)&D_0066CA9C;
    a0->unk20 = (s32)&D_0066CAD4;
    a0->unk24 = (s32)&D_0066CAF4;
    a0->unk28 = (s32)&D_0066CB1C;
    return (s32)a0;
}

}
