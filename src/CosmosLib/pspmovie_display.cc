/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_005AB20C(s32, s32, s32);
void func_005AB224(s32, s32, s32);

struct S3C48E0 { u8 pad0[0x4]; s32 unk4; u8 pad8[0xC]; s32 unk14; u8 pad18[0x4]; s32 unk1C; s32 unk20; };
s32 func_003C48E0(S3C48E0 *a0) {
    func_005AB224(a0->unk4, 1, 0);
    s32 v0 = a0->unk14;
    a0->unk1C = (a0->unk1C + 1);
    a0->unk14 = ((v0 + 1) % a0->unk20);
    func_005AB20C(a0->unk4, 1, ((v0 + 1) % a0->unk20));
    return 0;
}

struct S3C4948 { u8 pad0[0x1C]; s32 unk1C; s32 unk20; };
s32 func_003C4948(S3C4948 *a0) { return (a0->unk20 - a0->unk1C); }

struct S3C4958 { u8 pad0[0x1C]; s32 unk1C; };
s32 func_003C4958(S3C4958 *a0) { return a0->unk1C; }

struct S3C4960 { u8 pad0[0x24]; s32 unk24; };
s32 func_003C4960(S3C4960 *a0, s32 a1) {
    a0->unk24 = a1;
    return 0;
}

struct S3C496C { u8 pad0[0x24]; s32 unk24; };
s32 func_003C496C(S3C496C *a0) { return a0->unk24; }

}
