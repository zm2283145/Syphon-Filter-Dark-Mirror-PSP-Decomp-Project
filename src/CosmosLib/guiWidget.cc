/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_006138B4;
extern u8 D_006C7290;
s32 func_0030E6EC(s32);
s32 func_0030F70C(s32);
void func_0031067C(s32, s32, s32, s32, s32);
void func_003106EC(s32, s32, s32, s32);

struct S30E75C { s32 unk0; s32 unk4; s32 unk8; };
void func_0030E75C(S30E75C *a0) {
    s32 v0 = func_0030E6EC(a0->unk0);
    a0->unk8 = *((s32 *)((v0 << 2) + (s32)&D_006C7290));
    *((s32 *)((v0 << 2) + (s32)&D_006C7290)) = (s32)a0;
    a0->unk4 = D_006138B4;
    D_006138B4 = (s32)a0;
}

void func_0030F304(s32 a0) { func_003106EC(a0, 0, 0, 0); }

void func_0030F328(s32 a0) { func_003106EC(a0, 1, 0, 0); }

struct S30F34C { u8 pad0[0xC]; u16 unkC; };
void func_0030F34C(S30F34C *a0) { a0->unkC = (a0->unkC | 4); }

struct S30F35C { u8 pad0[0xC]; u16 unkC; };
void func_0030F35C(S30F35C *a0) { a0->unkC = (a0->unkC & -5); }

void func_0030F534(s32 a0) { func_003106EC(a0, 2, 0, 0); }

struct S30FB7C { u8 pad0[0x8]; s32 unk8; u8 padC[0x4]; s32 unk10; };
void func_0030FB7C(s32 a0, s32 a1, s32 a2) {
    S30FB7C *v0 = (S30FB7C *)func_0030F70C(a0);
    v0->unk8 = 2;
    v0->unk10 = a2;
}

struct S30FBAC { u8 pad0[0x8]; s32 unk8; u8 padC[0x4]; s8 unk10; };
void func_0030FBAC(s32 a0, s32 a1, s32 a2) {
    S30FBAC *v0 = (S30FBAC *)func_0030F70C(a0);
    v0->unk8 = 3;
    v0->unk10 = a2;
}

struct S30FBDC { u8 pad0[0x8]; s32 unk8; u8 padC[0x4]; s32 unk10; };
void func_0030FBDC(s32 a0, s32 a1, s32 a2) {
    S30FBDC *v0 = (S30FBDC *)func_0030F70C(a0);
    v0->unk8 = 4;
    v0->unk10 = a2;
}

struct S30FC0C { u8 pad0[0x8]; s32 unk8; u8 padC[0x4]; f32 unk10; };
void func_0030FC0C(s32 a0, f32 f0) {
    S30FC0C *v0 = (S30FC0C *)func_0030F70C(a0);
    v0->unk8 = 5;
    v0->unk10 = f0;
}

struct S311B54 { u8 pad0[0x2C]; f32 unk2C; f32 unk30; };
void func_00311B54(S311B54 *a0, f32 f0, f32 f1) {
    a0->unk2C = f0;
    a0->unk30 = f1;
    func_0031067C((s32)a0, (s32)a0, 20, (s32)f0, (s32)f1);
}

struct S311B8C { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
s32 func_00311B8C(S311B8C *a0) {
    a0->unk0 = 0;
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unkC = 0;
    a0->unk10 = 0;
    return (s32)a0;
}

}
