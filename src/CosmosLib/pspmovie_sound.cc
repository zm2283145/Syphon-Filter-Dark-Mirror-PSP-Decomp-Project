/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_003C66AC(s32, s32, s32);
void func_005AB20C(s32, s32);
void func_005AB224(s32, s32, s32);
void func_005AB2BC(s32, s32);

struct S3C645C { s32 unk0; u8 pad4[0x10]; s32 unk14; u8 pad18[0x4]; s32 unk1C; s32 unk20; };
s32 func_003C645C(S3C645C *a0) {
    func_005AB224(a0->unk0, 1, 0);
    a0->unk1C = (a0->unk1C + 1);
    func_005AB20C(a0->unk0, 1);
    a0->unk14 = ((a0->unk14 + 1) % a0->unk20);
    return 0;
}

struct S3C64C4 { u8 pad0[0x1C]; s32 unk1C; s32 unk20; };
s32 func_003C64C4(S3C64C4 *a0) { return (a0->unk20 - a0->unk1C); }

struct S3C64D4 { u8 pad0[0x1C]; s32 unk1C; };
s32 func_003C64D4(S3C64D4 *a0) { return a0->unk1C; }

struct S3C64DC { u8 pad0[0x4]; s32 unk4; };
s32 func_003C64DC(S3C64DC *a0) {
    func_005AB2BC(a0->unk4, 3);
    return 0;
}

struct S3C6580 { u8 pad0[0x4]; s32 unk4; };
void func_003C6580(S3C6580 *a0) { func_005AB2BC(a0->unk4, 1); }

struct S3C67F8 { u8 pad0[0x8]; s32 unk8; u8 padC[0xC]; s32 unk18; };
s32 func_003C67F8(S3C67F8 *a0) {
    func_003C66AC((s32)a0, *((s32 *)(a0->unk8 + (a0->unk18 << 2))), a0->unk8);
    return 0;
}

}
