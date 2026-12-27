/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005AD9E0;
extern u8 D_005AD9FC;
extern u8 D_005ADAB8;
extern s32 D_00616980;
extern u8 D_00635B6C;
extern s32 D_00635C50;
extern s32 D_006927F0;
void func_0001AE3C(s32, s32, s32, s32, s32);
void func_0001C690(s32);
s32 func_0001C714(s32);
void func_0001C7AC(void);
void func_0001C7E8(void);
void func_0001C824(s32);
void func_0001CA38(void);
void func_0001CA40(void);
void func_0001D074(s32, s32);
void func_0001F220(s32, s32, s32);
s32 func_0006D8C4(s32, s32);
s32 func_0006D980(s32, s32);
s32 func_0006D9B8(s32, s32);
s32 func_0006D9F0(s32, s32);
s32 func_0006DA28(s32, s32);
void func_0037470C(s32);
void func_003749B8(s32, s32, s32, s32);
void func_0039B384(s32, s32);
void func_003C3994(s32);

s32 func_0001A764(s32 *a0) {
    *a0 = (s32)&D_00635B6C;
    func_0037470C(((s32)a0 + 112));
    func_003749B8(((s32)a0 + 112), (s32)&D_005AD9E0, 0, (s32)&D_005AD9FC);
    func_0001D074((s32)a0, 0);
    return (s32)a0;
}

struct S1A7D0 { u8 pad0[0x1E4]; s32 unk1E4; };
void func_0001A7D0(S1A7D0 *a0) { a0->unk1E4 = 0; }

s32 func_0001AE34(s32 a0) { return (a0 + 228); }

void func_0001AEEC(s32 a0, s32 a1, s32 a2, s32 a3) {
    func_0001AE3C(a0, (s32)&D_005ADAB8, (a1 & 255), a2, a3);
}

void func_0001B1E8(s32 a0, s32 a1) {
    s32 v0 = func_0006D8C4(D_00635C50, 0);
    func_0039B384(a1, v0);
    s32 v1 = func_0006D980(D_00635C50, 0);
    func_0039B384(a1, v1);
    s32 v2 = func_0006D9B8(D_00635C50, 0);
    func_0039B384(a1, v2);
    s32 v3 = func_0006D9F0(D_00635C50, 0);
    func_0039B384(a1, v3);
    s32 v4 = func_0006DA28(D_00635C50, 0);
    func_0039B384(a1, v4);
}

struct S1BF50 { u8 pad0[0x4]; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; };
s32 func_0001BF50(S1BF50 *a0) {
    return ((((((a0->unk4 + a0->unk8) + a0->unkC) + a0->unk10) + a0->unk14) + a0->unk18) + a0->unk1C);
}

struct S1BF88 { u8 pad0[0x44]; s32 unk44; s32 unk48; s32 unk4C; s32 unk50; s32 unk54; s32 unk58; s32 unk5C; };
void func_0001BF88(S1BF88 *a0) {
    a0->unk44 = 1;
    a0->unk48 = 1;
    a0->unk4C = -1;
    a0->unk50 = 1;
    a0->unk54 = 1;
    a0->unk58 = 2;
    a0->unk5C = 1;
}

void func_0001C408(s32 a0, s32 a1) { func_0001F220(a0, a1, 1); }

s32 func_0001C578(s32 *a0) {
    s32 result = 0;
    func_0001C690(*a0);
    return result;
}

s32 func_0001C5A4(s32 *a0) {
    s32 v0 = func_0001C714(*a0);
    return (v0 & 255);
}

s32 func_0001C5C4(void) {
    s32 result = 0;
    func_0001C7AC();
    return result;
}

s32 func_0001C5EC(void) {
    s32 result = 0;
    func_0001C7E8();
    return result;
}

s32 func_0001C614(s32 *a0) {
    s32 result = 0;
    func_0001C824(*a0);
    return result;
}

s32 func_0001C640(void) {
    s32 result = 0;
    func_0001CA38();
    return result;
}

s32 func_0001C668(void) {
    s32 result = 0;
    func_0001CA40();
    return result;
}

void func_00512340(void) { }

void func_00512348(void) { }

void func_00512350(void) { }

void func_00512358(void) { }

s32 func_00512360(void) { return 0; }

s32 func_00512368(void) { return 1; }

s32 func_00512370(void) { return 1; }

struct S51243C { u8 pad0[0x240]; u8 unk240; };
u8 func_0051243C(S51243C *a0) { return a0->unk240; }

s32 func_005124E0(void) { return D_006927F0; }

struct S51265C { u8 pad0[0x18]; s32 unk18; };
void func_0051265C(S51265C *a0) { func_003C3994(a0->unk18); }

s32 func_00512678(void) { return D_00616980; }

struct S512684 { u8 pad0[0x18]; s32 unk18; };
s32 func_00512684(S512684 *a0) { return a0->unk18; }

}
