/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00634D68;
extern s32 D_0069CE44;
extern s32 D_0069CE60;
extern s32 D_0069CE6C;
void func_000820D0(s32, s32);
void func_00082158(s32, s32);
void func_00082540(s32);
void func_00082570(s32, s32);
void func_000825A0(s32);
void func_000825D0(s32, s32);
s32 func_00082C98(void);
s32 func_00082D90(void);
s32 func_00082E78(void);
s32 func_00082F58(void);
void func_00151C38(s32);
s32 func_0018B7F0(s32);
void func_002FB668(s32);
void func_002FB6B8(s32);
s32 func_002FD800(s32);
s32 func_002FD80C(s32);
void func_003C8170(s32, s32);
void func_003C8194(s32, s32);
void func_003CAFA0(s32, s32, s32);
s32 func_003CF8A4(s32);

void func_00081380(s32 a0) { func_002FB6B8(a0); }

void func_0008139C(s32 a0) { func_002FB668(a0); }

struct S82098 { u8 pad0[0xC8]; s8 unkC8; };
void func_00082098(S82098 *a0) { a0->unkC8 = (a0->unkC8 | 1); }

struct S820A8 { u8 pad0[0xC8]; s8 unkC8; };
void func_000820A8(S820A8 *a0) { a0->unkC8 = (a0->unkC8 & -2); }

struct S820BC { u8 pad0[0xA4]; f32 unkA4; };
void func_000820BC(S820BC *a0, f32 f0) { a0->unkA4 = (f0 * f0); }

struct S820C8 { u8 pad0[0xAC]; s32 unkAC; };
void func_000820C8(S820C8 *a0) { a0->unkAC = 0; }

struct S8252C { u8 pad0[0x24]; s8 unk24; };
void func_0008252C(S8252C *a0) { a0->unk24 = (a0->unk24 & -2); }

s32 func_00082BEC(void) {
    s32 *v0 = (s32 *)func_00082C98();
    return *v0;
}

void func_00082C0C(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

void func_00082C34(s32 a0) {
    s32 v0 = D_0069CE44;
    s32 *v1 = (s32 *)func_002FD800(a0);
    func_003C8170(v0, *v1);
    s32 v2 = D_0069CE44;
    s32 *v3 = (s32 *)func_00082E78();
    func_003C8194(v2, *v3);
    s32 v4 = D_0069CE44;
    s32 *v5 = (s32 *)func_00082F58();
    func_003C8194(v4, *v5);
}

s32 func_00082CA4(s32 a0) { return a0; }

struct S82CAC { u8 pad0[0x24]; s32 unk24; };
s32 func_00082CAC(S82CAC *a0) { return a0->unk24; }

s32 func_00082D60(void) { return 1; }

s32 func_00082D68(void) {
    s32 *v0 = (s32 *)func_00082D90();
    return *v0;
}

void func_00082D88(void) { }

s32 func_00082D9C(s32 a0) { return a0; }

s32 func_00082E24(void) {
    s32 *v0 = (s32 *)func_00082E78();
    return *v0;
}

void func_00082E44(void) {
    s32 v0 = D_0069CE60;
    s32 *v1 = (s32 *)func_00082D90();
    func_003C8170(v0, *v1);
}

s32 func_00082F04(void) {
    s32 *v0 = (s32 *)func_00082F58();
    return *v0;
}

void func_00082F24(void) {
    s32 v0 = D_0069CE6C;
    s32 *v1 = (s32 *)func_00082D90();
    func_003C8170(v0, *v1);
}

s32 func_00082FF0(void) { return 1; }

void func_00082FF8(s32 *a0) {
    s32 v0 = func_00082D9C(*a0);
    s32 v1 = func_00082CAC((S82CAC *)v0);
    func_00151C38(v1);
}

struct S830B4 { s32 unk0; s32 unk4; };
s32 func_000830B4(S830B4 *a0) {
    s32 result = 0;
    s32 v0 = func_00082CA4(a0->unk0);
    s32 v1 = func_002FD80C(a0->unk4);
    func_00082570(v0, v1);
    return result;
}

struct S83104 { s32 unk0; s32 unk4; };
s32 func_00083104(S83104 *a0) {
    s32 result = 0;
    s32 v0 = func_00082CA4(a0->unk0);
    s32 v1 = func_002FD80C(a0->unk4);
    func_000825D0(v0, v1);
    return result;
}

s32 func_00083154(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_00082CA4(*a0);
    func_00082540(v0);
    return result;
}

s32 func_00083188(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_00082CA4(*a0);
    func_000825A0(v0);
    return result;
}

s32 func_000831BC(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_00082CA4(*a0);
    func_00082098((S82098 *)v0);
    return result;
}

s32 func_000831F0(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_00082CA4(*a0);
    func_000820A8((S820A8 *)v0);
    return result;
}

struct S832BC_1 { u8 pad0[0xC8]; s8 unkC8; };
s32 func_000832BC(s32 *a0) {
    s32 result = 0;
    S832BC_1 *v0 = (S832BC_1 *)func_00082CA4(*a0);
    v0->unkC8 = (v0->unkC8 & -65);
    return result;
}

s32 func_000832F8(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_00082CA4(*a0);
    func_000820C8((S820C8 *)v0);
    return result;
}

struct S8332C { s32 unk0; s32 unk4; };
s32 func_0008332C(S8332C *a0) {
    s32 result = 0;
    s32 v0 = func_00082CA4(a0->unk0);
    s32 v1 = func_0018B7F0(a0->unk4);
    func_000820D0(v0, v1);
    return result;
}

struct S8337C { s32 unk0; s32 unk4; };
s32 func_0008337C(S8337C *a0) {
    s32 result = 0;
    s32 v0 = func_00082CA4(a0->unk0);
    s32 v1 = func_003CF8A4(a0->unk4);
    func_00082158(v0, v1);
    return result;
}

}
