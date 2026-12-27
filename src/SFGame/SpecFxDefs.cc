/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s8 *D_006166C0;
extern u8 D_006519F0;
extern s32 D_006C1468;
extern s32 D_006C1470;
extern u8 D_006C17A0;
void func_00241128(s32, s32, s32, s32, s32);
void func_002413C8(s32, s32);
void func_002440F0(void);
void func_002441B8(void);
void func_0024427C(void);
void func_00244370(void);
void func_0024446C(void);
void func_00244788(s32, s32, s32);
s32 func_00244D10(s32);
void func_002F7538(s32, s32, s32);
void func_002F7F28(s32, s32, s32);
void func_002FB798(s32);
s32 func_002FD80C(s32);
void func_003A5C30(s32);
void func_003B6750(s32, s32, s32, s32, s32);

void func_002412F0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) { func_00241128(a0, a1, a2, a3, a4); }

void func_0024130C(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_003B6750((s32)&D_006C17A0, a1, a2, a3, a4);
}

void func_002415B4(s32 a0, s32 a1) {
    s32 *v0 = (s32 *)func_00244D10(a0);
    func_002413C8(*v0, a1);
}

void func_002416E0(void) { }

struct S243168 { u8 pad0[0x10]; s32 unk10; u8 pad14[0x30]; s32 unk44; s32 unk48; u8 pad4C[0x14]; f32 unk60; f32 unk64; f32 unk68; s32 unk6C; };
s32 func_00243168(S243168 *a0, s32 a1, f32 f0, f32 f1, f32 f2) {
    func_002F7538((s32)a0, 0, -1);
    a0->unk10 = (s32)&D_006519F0;
    a0->unk6C = a1;
    a0->unk60 = f0;
    a0->unk64 = f1;
    a0->unk68 = f2;
    a0->unk48 = 0;
    s32 *v0 = (s32 *)func_00244D10(a1);
    a0->unk44 = *v0;
    return (s32)a0;
}

struct S24366C { u8 pad0[0x18]; f32 unk18; };
void func_0024366C(S24366C *a0) {
    func_002FB798((s32)a0);
    a0->unk18 = 1024.0f;
}

void func_0024369C(s32 a0, s32 a1) { func_002F7F28(a0, a1, 1); }

struct S243A34_1 { u8 pad0[0x24]; s32 unk24; s32 unk28; };
void func_00243A34(S243A34_1 *a0) {
    func_003A5C30(((s32)a0 + 36));
    s8 *v0 = D_006166C0;
    D_006166C0 = (s8 *)((s32)v0 + 1);
    a0->unk28 = *v0;
    func_00244788(*v0, a0->unk24, 0);
}

s32 func_00243D10(void) {
    s32 result = 0;
    func_002440F0();
    return result;
}

s32 func_00243D38(void) {
    s32 result = 0;
    func_002441B8();
    return result;
}

s32 func_00243D60(void) {
    s32 result = 0;
    func_0024427C();
    return result;
}

s32 func_00243D88(void) {
    s32 result = 0;
    func_00244370();
    return result;
}

s32 func_00243DB0(void) {
    s32 result = 0;
    func_0024446C();
    return result;
}

struct S244054 { s32 unk0; s32 unk4; };
s32 func_00244054(S244054 *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    func_00244788(v0, v1, 1);
    return result;
}

struct S54C12C { u8 pad0[0xC]; s32 unkC; };
s32 func_0054C12C(S54C12C *a0) { return a0->unkC; }

struct S54C364 { u8 pad0[0x60]; s32 unk60; };
s32 func_0054C364(S54C364 *a0) { return (((a0->unk60 == 0) & 255) == 0); }

s32 func_0054C378(void) { return 0; }

s32 func_0054C494(void) { return D_006C1468; }

s32 func_0054C5D4(void) { return D_006C1470; }

struct S54C6C0 { s32 unk0; s8 unk4; };
s32 func_0054C6C0(S54C6C0 *a0) {
    a0->unk0 = -1;
    a0->unk4 = 0;
    return (s32)a0;
}

}
