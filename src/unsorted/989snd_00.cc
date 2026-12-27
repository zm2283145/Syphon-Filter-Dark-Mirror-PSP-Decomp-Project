/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. */
#include "common.h"
#include "vcall.h"

extern "C" {


struct S3EF8F8 { u8 pad0[0x1D4]; s32 unk1D4; s32 unk1D8; s32 unk1DC; s32 unk1E0; s32 unk1E4; s32 unk1E8; };
void func_003EF8F8(S3EF8F8 *a0) {
    a0->unk1E8 = 0;
    a0->unk1DC = 0;
    a0->unk1E0 = 0;
    a0->unk1E4 = 0;
    a0->unk1D4 = 0;
    a0->unk1D8 = 0;
}

struct S3EF914 { u8 pad0[0x1EC]; s32 unk1EC; u8 pad1F0[0x8]; s32 unk1F8; };
s32 func_003EF914(S3EF914 *a0, s32 a1, s32 a2) {
    a0->unk1EC = a1;
    a0->unk1F8 = a2;
    return 0;
}

struct S3EF924 { u8 pad0[0x1F0]; s32 unk1F0; u8 pad1F4[0x8]; s32 unk1FC; };
s32 func_003EF924(S3EF924 *a0, s32 a1, s32 a2) {
    a0->unk1F0 = a1;
    a0->unk1FC = a2;
    return 0;
}

struct S3EF934 { u8 pad0[0x1F4]; s32 unk1F4; u8 pad1F8[0x8]; s32 unk200; };
s32 func_003EF934(S3EF934 *a0, s32 a1, s32 a2) {
    a0->unk1F4 = a1;
    a0->unk200 = a2;
    return 0;
}

struct S3EF944 { u8 pad0[0x204]; s32 unk204; };
s32 func_003EF944(S3EF944 *a0) { return a0->unk204; }

}
