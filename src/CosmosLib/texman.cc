/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00617078;
extern u8 D_006170A4;
extern s32 D_006367FC;
extern u8 D_0067EC30;
extern u8 D_0067EC40;
extern u8 D_00690D10;
void func_004041F8(s32, s32, s32, s32, s32, s32, s32, s32);
void func_00406308(s32, s32, s32, s32, s32, s32);
void func_00406484(s32, s32, s32, s32, s32);
void func_0040F95C(s32);
void func_004F195C(s32);

struct S4041C8 { u8 pad0[0x18]; s32 unk18; };
s32 func_004041C8(S4041C8 *a0) { return (a0->unk18 - 1); }

void func_004041D4(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_004041F8(a0, a1, a2, a3, a4, 0, 0, a5);
}

void func_0040598C(void) { func_0040F95C(((s32)&D_00690D10 + 16)); }

struct S406134 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s8 unk20; };
s32 func_00406134(S406134 *a0, s32 a1) {
    a0->unk0 = (s32)&D_0067EC30;
    D_006367FC = (s32)a0;
    a0->unk0 = (s32)&D_0067EC40;
    a0->unk4 = a1;
    a0->unk10 = 0;
    a0->unkC = 0;
    a0->unk8 = 0;
    a0->unk1C = 0;
    a0->unk18 = 0;
    a0->unk14 = 0;
    a0->unk20 = 1;
    return (s32)a0;
}

struct S4065F8 { u8 pad0[0x4]; s32 unk4; };
void func_004065F8(S4065F8 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_00406308((s32)a0, a1, a0->unk4, a2, a3, a4);
}

struct S406620 { u8 pad0[0x4]; s32 unk4; };
void func_00406620(S406620 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_00406484((s32)a0, a1, a0->unk4, a2, a4);
}

void func_00407B44(void) {
    func_00406134((S406134 *)(s32)&D_00617078, 0);
    func_004F195C((s32)&D_006170A4);
}

struct S595A94 { u8 pad0[0x4C]; s32 unk4C; };
void func_00595A94(S595A94 *a0) { a0->unk4C = (a0->unk4C & -6); }

struct S595AA8 { u8 pad0[0x4C]; s32 unk4C; };
void func_00595AA8(S595AA8 *a0) { a0->unk4C = (a0->unk4C & -11); }

}
