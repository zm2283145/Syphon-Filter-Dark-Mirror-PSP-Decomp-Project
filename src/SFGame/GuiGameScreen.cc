/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005B7420;
extern s32 D_0063A398;
extern s32 D_0069F638;
extern s32 D_0069F640;
void func_0009A434(void);
void func_0009A460(void);
void func_0009A48C(s32, s32);
void func_0009A4C8(s32);
void func_0009A4FC(void);
void func_0009A554(s32);
void func_0009A588(s32);
void func_0009C08C(s32, s32);
void func_0009C0F0(s32, s32, s32, s32);
void func_0009D220(s32);
void func_0009D23C(s32, s32);
void func_0009D28C(s32, s32);
void func_0009D360(void);
void func_0009D3A0(s32, s32, s32);
void func_0009D4C8(s32);
s32 func_002FD80C(s32);
s32 func_00301208(s32);
void func_00305A6C(s32, s32);
void func_0037F4E8(s32);

void func_0009AA94(s32 a0) {
    s32 v0 = func_00301208(a0);
    func_00305A6C(v0, a0);
    func_0037F4E8(D_0063A398);
}

struct S9C300 { u8 pad0[0x4F0]; s32 unk4F0; };
void func_0009C300(S9C300 *a0, s32 a1) { func_0009C0F0((s32)a0, a0->unk4F0, (a1 & 255), 31); }

struct S9C324 { u8 pad0[0x4F0]; s32 unk4F0; };
void func_0009C324(S9C324 *a0) { func_0009C08C((s32)a0, a0->unk4F0); }

struct S9C340 { u8 pad0[0x4F4]; s32 unk4F4; };
void func_0009C340(S9C340 *a0, s32 a1) { func_0009C0F0((s32)a0, a0->unk4F4, (a1 & 255), 38); }

struct S9C364 { u8 pad0[0x4F4]; s32 unk4F4; };
void func_0009C364(S9C364 *a0) { func_0009C08C((s32)a0, a0->unk4F4); }

s32 func_0009C380(void) { return -1; }

struct S9C8E4 { u8 pad0[0x4B4]; s32 unk4B4; };
void func_0009C8E4(S9C8E4 *a0, s32 a1) { a0->unk4B4 = a1; }

s32 func_0009CE80(s32 *a0) {
    s32 result = 0;
    func_0009D220(*a0);
    return result;
}

s32 func_0009CEAC(s32 *a0) {
    s32 result = 0;
    func_0009D23C(*a0, 0);
    return result;
}

struct S9CEDC { s32 unk0; s32 unk4; };
s32 func_0009CEDC(S9CEDC *a0) {
    s32 result = 0;
    func_0009D23C(a0->unk0, a0->unk4);
    return result;
}

s32 func_0009D0D4(s32 *a0) {
    s32 result = 0;
    func_0009D28C(*a0, 1);
    return result;
}

struct S9D104 { s32 unk0; s32 unk4; };
s32 func_0009D104(S9D104 *a0) {
    s32 result = 0;
    func_0009D28C(a0->unk0, a0->unk4);
    return result;
}

struct S9D134 { s32 unk0; s32 unk4; };
s32 func_0009D134(S9D134 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_0009D3A0(v0, a0->unk4, 1);
    return result;
}

struct S9D17C { s32 unk0; s32 unk4; s32 unk8; };
s32 func_0009D17C(S9D17C *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_0009D3A0(v0, a0->unk4, a0->unk8);
    return result;
}

s32 func_0009D1C4(void) {
    s32 result = 0;
    func_0009D360();
    return result;
}

s32 func_0009D1EC(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(*a0);
    func_0009D4C8(v0);
    return result;
}

s32 func_0009D5B8(void) {
    s32 result = 0;
    func_0009A434();
    return result;
}

s32 func_0009D5E0(void) {
    s32 result = 0;
    func_0009A460();
    return result;
}

struct S9D608 { s32 unk0; s32 unk4; };
s32 func_0009D608(S9D608 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_0009A48C(v0, a0->unk4);
    return result;
}

s32 func_0009D64C(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(*a0);
    func_0009A4C8(v0);
    return result;
}

s32 func_0009D680(void) {
    s32 result = 0;
    func_0009A4FC();
    return result;
}

s32 func_0009D6D8(s32 *a0) {
    s32 result = 0;
    func_0009A554(*a0);
    return result;
}

s32 func_0009D704(s32 *a0) {
    s32 result = 0;
    func_0009A588(*a0);
    return result;
}

s32 func_005233C0(void) { return (s32)&D_005B7420; }

s32 func_00523848(void) { return D_0069F638; }

void func_00523988(void) { }

s32 func_00523990(void) { return D_0069F640; }

}
