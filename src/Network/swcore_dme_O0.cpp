/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00672F4C;
void func_0049C3DC(s32, s32);

struct S49F978 { s32 unk0; s32 unk4; s32 unk8; u8 padC[0x48]; s32 unk54; };
s32 func_0049F978(S49F978 *a0) {
    a0->unk54 = (s32)&D_00672F4C;
    a0->unk0 = 1;
    a0->unk4 = 2;
    a0->unk8 = 1;
    func_0049C3DC(((s32)a0 + 12), 72);
    return (s32)a0;
}

void func_0049FA30(s32 *a0, s32 a1) { *a0 = a1; }

s32 func_0049FA50(s32 *a0) { return *a0; }

struct S49FA68 { u8 pad0[0x4]; s32 unk4; };
void func_0049FA68(S49FA68 *a0, s32 a1) { a0->unk4 = a1; }

struct S49FA88 { u8 pad0[0x4]; s32 unk4; };
s32 func_0049FA88(S49FA88 *a0) { return a0->unk4; }

struct S49FAA0 { u8 pad0[0x8]; s32 unk8; };
void func_0049FAA0(S49FAA0 *a0, s32 a1) { a0->unk8 = a1; }

struct S49FAC0 { u8 pad0[0x8]; s32 unk8; };
s32 func_0049FAC0(S49FAC0 *a0) { return a0->unk8; }

}
