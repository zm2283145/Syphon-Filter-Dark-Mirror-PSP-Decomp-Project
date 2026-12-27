/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005F8CD8;
extern s32 D_00631C18;
void func_004C1F64(s32, s32, s32);
void func_004C2BF8(s32);
void func_004D2ABC(s32, s32);
s32 func_004D7428(s32);
void func_004FF18C(s32, s32, s32);

struct S4D5438_1 { f32 unk0; u8 pad4[0x4]; s32 unk8; s32 unkC; };
struct S4D5438 { u8 pad0[0xE0]; f32 unkE0; };
void func_004D5438(S4D5438 *a0, S4D5438_1 *a1) {
    f32 v0 = a0->unkE0;
    a1->unk8 = 0;
    a1->unk0 = v0;
    s32 v1 = D_00631C18;
    D_00631C18 = (v1 + 1);
    a1->unkC = v1;
}

s32 func_004D7368(void) { return 1; }

s32 func_004D7370(void) { return 0; }

void func_004D7378(s32 a0) { func_004C2BF8(a0); }

struct S4D73E0 { u8 pad0[0x1B8]; s32 unk1B8; };
void func_004D73E0(S4D73E0 *a0) {
    func_004C1F64(((s32)a0 + 56), (s32)&D_005F8CD8, 64);
    func_004FF18C(((s32)a0 + 180), 0, 256);
    a0->unk1B8 = 0;
}

struct S4D751C { u8 pad0[0x1B4]; s32 unk1B4; };
void func_004D751C(S4D751C *a0) {
    s32 v0 = func_004D7428((s32)a0);
    a0->unk1B4 = v0;
    func_004D2ABC(v0, (s32)a0);
}

void func_005AABE8(void) { }

void func_005AABF0(void) { }

void func_005AABF8(void) { }

}
