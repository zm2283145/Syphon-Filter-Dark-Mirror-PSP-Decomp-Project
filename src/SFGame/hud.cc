/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_006A00F8;
extern s32 D_006A014C;
extern s32 D_006A0154;
extern s32 D_006A015C;
void func_000F4430(s32);
void func_000F44F0(s32);
void func_000F4984(s32);
void func_000F571C(s32, s32);
void func_000F5724(s32, s32);
f32 func_000F62C0(s32);
void func_000F81B8(s32, s32, s32, f32, f32, f32);
void func_000F8EA4(s32, f32);
void func_000F9A90(s32, s32);
void func_000FA244(s32, s32);
void func_000FA320(s32);
void func_000FA3BC(void);
void func_000FA3DC(s32);
void func_000FA410(s32);
void func_000FA440(s32);
void func_00103350(s32, s32);
s32 func_002FD80C(s32);
s32 func_00378230(s32);
void func_00379B3C(s32, f32);
void func_00379C64(s32, s32, f32);
s32 func_0037DDB0(s32, s32);

struct SF327C { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_000F327C(SF327C *a0, s32 a1, s32 a2, s32 a3) {
    a0->unk0 = a3;
    a0->unk4 = a1;
    s32 v0 = func_00378230(a1);
    s32 v1 = func_0037DDB0(v0, a2);
    a0->unk8 = v1;
    a0->unkC = 0;
    return (s32)a0;
}

struct SF3D20 { u8 pad0[0xC]; s32 unkC; };
s32 func_000F3D20(SF3D20 *a0) { return (a0->unkC != 0); }

struct SF42D0 { u8 pad0[0x6C]; s32 unk6C; };
void func_000F42D0(SF42D0 *a0) { func_00378230(a0->unk6C); }

struct SF456C { u8 pad0[0x38]; s8 unk38; };
void func_000F456C(SF456C *a0) {
    a0->unk38 = 0;
    func_000F44F0((s32)a0);
}

struct SF4588 { u8 pad0[0x38]; s8 unk38; };
void func_000F4588(SF4588 *a0) {
    a0->unk38 = 1;
    func_000F4430((s32)a0);
}

void func_000F4870(s32 a0) { func_000F4984(a0); }

void func_000F497C(void) { }

struct SF4B90 { u8 pad0[0xD0]; s32 unkD0; };
void func_000F4B90(SF4B90 *a0, s32 a1) { func_00103350(a0->unkD0, (a1 & 255)); }

void func_000F56DC(s32 a0, s32 a1) {
    func_000F571C(a0, (a1 & 255));
    func_000F5724(a0, (a1 & 255));
}

struct SF59A0 { u8 pad0[0xAC]; s32 unkAC; };
void func_000F59A0(SF59A0 *a0) { func_00379B3C(a0->unkAC, 0.0f); }

void func_000F59C0(s32 *a0) {
    D_006A00F8 = *a0;
    func_000F9A90((s32)a0, *a0);
}

struct SF6438 { u8 pad0[0x138]; s32 unk138; u8 pad13C[0x8]; f32 unk144; };
void func_000F6438(SF6438 *a0, s32 a1, f32 f0, f32 f1) {
    func_000F81B8(a0->unk138, a1, a0->unk138, (f0 + a0->unk144), f0, f1);
}

struct SF66E0 { u8 pad0[0x140]; s32 unk140; };
void func_000F66E0(SF66E0 *a0) {
    s32 v0 = a0->unk140;
    f32 v1 = func_000F62C0((s32)a0);
    func_000F8EA4(v0, v1);
}

struct SF8158 { s8 unk0; u8 pad1[0x13]; f32 unk14; f32 unk18; u8 pad1C[0x8]; s32 unk24; s32 unk28; };
void func_000F8158(SF8158 *a0) {
    a0->unk18 = 0.0f;
    a0->unk14 = 0.0f;
    a0->unk0 = 0;
    func_00379C64(a0->unk24, 0, 0.5f);
    func_00379C64(a0->unk28, 0, 0.5f);
}

s32 func_000F9E10(s32 *a0) {
    s32 result = 0;
    func_000FA244(*a0, 0);
    return result;
}

struct SF9E40 { s32 unk0; s32 unk4; };
s32 func_000F9E40(SF9E40 *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    func_000FA244(v0, v1);
    return result;
}

s32 func_000F9E84(s32 *a0) {
    s32 result = 0;
    func_000FA320(*a0);
    return result;
}

s32 func_000F9F40(void) {
    s32 result = 0;
    func_000FA3BC();
    return result;
}

s32 func_000F9F68(s32 *a0) {
    s32 result = 0;
    func_000FA3DC(*a0);
    return result;
}

s32 func_000F9F94(s32 *a0) {
    s32 result = 0;
    func_000FA410(((*a0 != 0) & 255));
    return result;
}

s32 func_000F9FC8(s32 *a0) {
    s32 result = 0;
    func_000FA440(*a0);
    return result;
}

s32 func_0052D230(void) { return 1; }

s32 func_0052D5C4(void) { return D_006A014C; }

s32 func_0052D760(void) { return D_006A0154; }

s32 func_0052D91C(void) { return D_006A015C; }

void func_0052DA00(void) { }

s32 func_0052DA08(void) { return 0; }

void func_0052DA10(void) { }

void func_0052DA18(void) { }

void func_0052DA20(void) { }

struct S52DA28 { u8 pad0[0x4]; s32 unk4; };
s32 func_0052DA28(S52DA28 *a0) { return a0->unk4; }

struct S52DA30 { u8 pad0[0x4]; s32 unk4; };
void func_0052DA30(S52DA30 *a0, s32 a1) { a0->unk4 = a1; }

struct S52DA38 { u8 pad0[0xC]; s32 unkC; };
s32 func_0052DA38(S52DA38 *a0) { return a0->unkC; }

struct S52DA40 { u8 pad0[0xC]; s32 unkC; };
void func_0052DA40(S52DA40 *a0, s32 a1) { a0->unkC = a1; }

void func_0052DA48(void) { }

void func_0052DA50(void) { }

void func_0052DA58(void) { }

void func_0052DA60(void) { }

}
