/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00697EB0;
extern s32 D_00697EB8;
void func_0007A6A8(s32);
void func_0007D95C(s32, s32);
void func_0007DAF0(s32, s32);
void func_0007DC94(s32);
void func_0007DC9C(s32);
void func_0007DCA4(s32, s32);
void func_0007DEF8(s32, s32, s32);
void func_0007E0CC(s32, s32, s32, s32);
void func_0007E324(s32, s32, s32, s32);
void func_0007E488(s32, s32);
void func_0007E584(s32, s32, s32);
void func_0007E6A0(s32, s32);
void func_0007E7B4(s32, s32);
void func_0007E8C8(s32, s32, s32);
void func_0007E9A0(s32, s32, s32);
void func_0007EA40(s32);
void func_0007EAF4(s32);
void func_0007EB10(s32);
void func_0007EB2C(s32, s32, s32);
s32 func_002FD80C(s32);
void func_00444874(s32);

void func_0007B644(s32 a0, s32 a1) { func_00444874(a1); }

void func_0007D474(void) { }

struct S7D4B8 { s32 unk0; s32 unk4; };
s32 func_0007D4B8(S7D4B8 *a0) {
    s32 result = 0;
    func_0007D95C(a0->unk0, a0->unk4);
    return result;
}

struct S7D4E8 { s32 unk0; s32 unk4; };
s32 func_0007D4E8(S7D4E8 *a0) {
    s32 result = 0;
    func_0007DAF0(a0->unk0, ((a0->unk4 != 0) & 255));
    return result;
}

s32 func_0007D520(s32 *a0) {
    s32 result = 0;
    func_0007DC94(*a0);
    return result;
}

s32 func_0007D54C(s32 *a0) {
    s32 result = 0;
    func_0007DC9C(*a0);
    return result;
}

struct S7D578 { s32 unk0; s32 unk4; };
s32 func_0007D578(S7D578 *a0) {
    s32 result = 0;
    func_0007DCA4(a0->unk0, a0->unk4);
    return result;
}

struct S7D5A8 { s32 unk0; s32 unk4; };
s32 func_0007D5A8(S7D5A8 *a0) {
    s32 result = 0;
    func_0007E488(a0->unk0, a0->unk4);
    return result;
}

struct S7D5D8 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_0007D5D8(S7D5D8 *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = a0->unk4;
    s32 v2 = func_002FD80C(a0->unk8);
    func_0007DEF8(v0, v1, v2);
    return result;
}

struct S7D62C { s32 unk0; s32 unk4; s32 unk8; };
s32 func_0007D62C(S7D62C *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = a0->unk4;
    s32 v2 = func_002FD80C(a0->unk8);
    func_0007E584(v0, v1, v2);
    return result;
}

struct S7D680 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_0007D680(S7D680 *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = a0->unk4;
    s32 v2 = func_002FD80C(a0->unk8);
    s32 v3 = func_002FD80C(a0->unkC);
    func_0007E0CC(v0, v1, v2, v3);
    return result;
}

struct S7D6F0 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_0007D6F0(S7D6F0 *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = a0->unk4;
    s32 v2 = func_002FD80C(a0->unk8);
    s32 v3 = func_002FD80C(a0->unkC);
    func_0007E324(v0, v1, v2, v3);
    return result;
}

struct S7D760 { s32 unk0; s32 unk4; };
s32 func_0007D760(S7D760 *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    func_0007E6A0(v0, v1);
    return result;
}

struct S7D7A4 { s32 unk0; s32 unk4; };
s32 func_0007D7A4(S7D7A4 *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    func_0007E7B4(v0, v1);
    return result;
}

struct S7D7E8 { s32 unk0; s32 unk4; };
s32 func_0007D7E8(S7D7E8 *a0) {
    s32 result = 0;
    func_0007E8C8(a0->unk0, a0->unk4, 0);
    return result;
}

struct S7D81C { s32 unk0; s32 unk4; s32 unk8; };
s32 func_0007D81C(S7D81C *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    s32 v1 = func_002FD80C(a0->unk4);
    func_0007E9A0(v0, v1, a0->unk8);
    return result;
}

s32 func_0007D870(void) {
    s32 result = 0;
    func_0007EA40(0);
    return result;
}

s32 func_0007D89C(s32 *a0) {
    s32 result = 0;
    func_0007EB10(*a0);
    return result;
}

s32 func_0007D8C8(s32 *a0) {
    s32 result = 0;
    func_0007EAF4(*a0);
    return result;
}

s32 func_0007D8F4(s32 *a0) {
    s32 result = 0;
    func_0007EB2C(*a0, 0, 0);
    return result;
}

struct S7D928 { s32 unk0; s32 unk4; };
s32 func_0007D928(S7D928 *a0) {
    s32 result = 0;
    func_0007EB2C(a0->unk0, a0->unk4, 0);
    return result;
}

s32 func_0052048C(s32 a0) {
    func_0007A6A8((a0 + 32));
    return a0;
}

s32 func_005204B8(void) { return 1; }

struct S5204C0 { u8 pad0[0x10]; s32 unk10; s32 unk14; };
s32 func_005204C0(S5204C0 *a0) {
    a0->unk14 = -2;
    a0->unk10 = 0;
    return (s32)a0;
}

void func_00520690(void) { }

s32 func_00520698(void) { return D_00697EB0; }

s32 func_005208F8(void) { return D_00697EB8; }

void func_005209DC(void) { }

void func_005209E4(void) { }

}
