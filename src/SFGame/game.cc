/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005B0BFC;
extern u8 D_005B0D6C;
extern u8 D_005B0D80;
extern u8 D_005B0D90;
extern u8 D_005B0D9C;
extern u8 D_005B0DAC;
extern u8 D_005B0DBC;
extern u8 D_005B0DC8;
extern u8 D_005B0DD8;
extern u8 D_005B0DEC;
extern u8 D_005FEBB4;
extern s32 D_00616A20;
extern s32 D_006170CC;
extern s32 D_006349F0;
extern s32 D_0063566C;
extern s32 D_00635AA8;
extern u8 D_0067F1B4;
extern u8 D_00690900;
extern s32 D_00693848;
extern u8 D_0069384C;
extern s32 D_00693850;
extern s32 D_00693858;
void func_0004AFCC(s32, s32, s32);
void func_0004D478(s32);
void func_0004D48C(void);
void func_0004D5CC(void);
void func_0004D5EC(void);
void func_0004D614(void);
void func_0004D63C(s32);
void func_0004D728(s32, s32);
s32 func_0004D754(void);
void func_0004D770(s32);
void func_0004D7DC(void);
void func_0004D800(void);
void func_0004D808(s32, s32, s32, s32, s32);
void func_0004DB4C(s32, s32, s32, s32);
void func_0004DC4C(s32, s32, s32, s32);
void func_0004DE08(s32, s32);
void func_0004DF54(s32);
void func_000F651C(s32, s32);
void func_0016BF48(s32);
void func_00280054(s32, s32, s32);
s32 func_002FD80C(s32);
void func_003C8374(s32, s32, s32, s32);
void func_00401A64(s32, s32, s32);
void func_00408380(void);
void func_004FC988(s32, s32, s32, s32, s32);

s32 func_00048DE0(void) {
    func_004FC988((s32)&D_0067F1B4, 127, (s32)&D_005B0BFC, (s32)&D_005FEBB4, ((s32)&D_00690900 + 632));
    return (s32)&D_0067F1B4;
}

s32 func_00048E30(void) {
    func_00408380();
    return D_006170CC;
}

struct S4AF64 { u8 pad0[0x238]; s32 unk238; };
s32 func_0004AF64(s32 a0, s32 a1) { return ((S4AF64 *)(a0 + (a1 << 2)))->unk238; }

struct S4AF74 { u8 pad0[0x238]; s32 unk238; };
void func_0004AF74(s32 a0, s32 a1, s32 a2) { ((S4AF74 *)(a0 + (a1 << 2)))->unk238 = a2; }

void func_0004AF84(s32 a0, s32 a1) {
    func_00401A64((a0 + 632), a1, 128);
    func_0004AFCC(a0, (a0 + 632), (a0 + 760));
}

s32 func_0004B044(s32 a0, s32 a1) {
    func_00280054(D_0063566C, a1, D_006349F0);
    return 1;
}

void func_0004C05C(s32 a0, s32 a1) { func_00401A64((a0 + 44), a1, 128); }

s32 func_0004C07C(s32 a0) { return (a0 + 44); }

struct S4CA7C { u8 pad0[0x3DC]; f32 unk3DC; f32 unk3E0; f32 unk3E4; f32 unk3E8; f32 unk3EC; f32 unk3F0; f32 unk3F4; f32 unk3F8; f32 unk3FC; };
void func_0004CA7C(S4CA7C *a0) {
    a0->unk3E0 = 1.0f;
    a0->unk3DC = 1.0f;
    a0->unk3E4 = 1.0f;
    a0->unk3E8 = 1.0f;
    a0->unk3EC = 1.0f;
    a0->unk3F0 = 1.0f;
    a0->unk3F4 = 1.0f;
    a0->unk3F8 = 1.0f;
    a0->unk3FC = 1.0f;
}

void func_0004CBF8(s32 a0) {
    func_003C8374(D_00693848, (s32)&D_005B0D6C, (a0 + 4), D_00616A20);
    func_003C8374(D_00693848, (s32)&D_005B0D80, a0, D_00616A20);
    func_003C8374(D_00693848, (s32)&D_005B0D90, (a0 + 8), D_00616A20);
    func_003C8374(D_00693848, (s32)&D_005B0D9C, (a0 + 12), D_00616A20);
    func_003C8374(D_00693848, (s32)&D_005B0DAC, (a0 + 16), D_00616A20);
    func_003C8374(D_00693848, (s32)&D_005B0DBC, (a0 + 20), D_00616A20);
    func_003C8374(D_00693848, (s32)&D_005B0DC8, (a0 + 24), D_00616A20);
    func_003C8374(D_00693848, (s32)&D_005B0DD8, (a0 + 28), D_00616A20);
    func_003C8374(D_00693848, (s32)&D_005B0DEC, (a0 + 32), D_00616A20);
}

s32 func_0004CD08(void) { return (s32)&D_0069384C; }

s32 func_0004CD14(s32 a0) { return a0; }

s32 func_0004CE40(s32 *a0) {
    s32 result = 0;
    func_0004D478(((*a0 != 0) & 255));
    return result;
}

s32 func_0004CE74(void) {
    s32 result = 0;
    func_0004D48C();
    return result;
}

void func_0004CF8C(void) { func_0004D5CC(); }

s32 func_0004CFA8(void) {
    s32 result = 0;
    func_0004D5EC();
    return result;
}

s32 func_0004CFD0(void) {
    s32 result = 0;
    func_0004D614();
    return result;
}

s32 func_0004CFF8(s32 *a0) {
    s32 result = 0;
    func_0004D63C(*a0);
    return result;
}

struct S4D024 { s32 unk0; s32 unk4; };
s32 func_0004D024(S4D024 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    s32 v1 = func_002FD80C(a0->unk4);
    func_0004D728(v0, v1);
    return result;
}

s32 func_0004D074(void) {
    s32 v0 = func_0004D754();
    return (v0 & 255);
}

void func_0004D094(void) { func_0004D770(-1); }

void func_0004D0B0(s32 *a0) { func_0004D770(*a0); }

s32 func_0004D0CC(void) {
    s32 result = 0;
    func_0004D7DC();
    return result;
}

s32 func_0004D0F4(void) {
    s32 result = 0;
    func_0004D800();
    return result;
}

struct S4D11C { s32 unk0; s32 unk4; s32 unk8; };
s32 func_0004D11C(S4D11C *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = a0->unk4;
    s32 v2 = func_002FD80C(a0->unk8);
    func_0004D808(v0, v1, v2, 0, 0);
    return result;
}

struct S4D178 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
s32 func_0004D178(S4D178 *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = a0->unk4;
    s32 v2 = func_002FD80C(a0->unk8);
    func_0004D808(v0, v1, v2, a0->unkC, a0->unk10);
    return result;
}

struct S4D1E0 { s32 unk0; s32 unk4; };
s32 func_0004D1E0(S4D1E0 *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    func_0004DB4C(v0, v1, 0, 0);
    return result;
}

struct S4D22C { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_0004D22C(S4D22C *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    func_0004DB4C(v0, v1, a0->unk8, a0->unkC);
    return result;
}

struct S4D2FC { s32 unk0; s32 unk4; };
s32 func_0004D2FC(S4D2FC *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    func_0004DC4C(v0, v1, 0, 0);
    return result;
}

struct S4D348 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_0004D348(S4D348 *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    func_0004DC4C(v0, v1, a0->unk8, a0->unkC);
    return result;
}

struct S4D3A0 { s32 unk0; s32 unk4; };
s32 func_0004D3A0(S4D3A0 *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    func_0004DE08(v0, v1);
    return result;
}

s32 func_0004D3E4(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_0004CD14(*a0);
    func_0004DF54(v0);
    return result;
}

void func_0004D5A8(s32 a0) { func_000F651C(D_00635AA8, a0); }

s32 func_00518388(void) { return 1; }

void func_00518390(void) { }

void func_00518664(void) { }

s32 func_0051866C(s32 a0) { return a0; }

s32 func_00518674(void) { return 1; }

void func_0051867C(void) { }

void func_00519B90(void) { }

s32 func_00519BF4(void) { return 10; }

void func_00519BFC(s32 a0) { func_0016BF48(a0); }

s32 func_00519C74(void) { return 11; }

void func_00519C7C(s32 a0) { func_0016BF48(a0); }

s32 func_00519CF4(void) { return 12; }

void func_00519CFC(s32 a0) { func_0016BF48(a0); }

s32 func_00519D74(void) { return 8; }

void func_00519D7C(s32 a0) { func_0016BF48(a0); }

s32 func_00519DF4(void) { return 7; }

void func_00519DFC(s32 a0) { func_0016BF48(a0); }

s32 func_00519F6C(void) { return D_00693850; }

s32 func_0051A5F0(void) { return D_00693858; }

}
