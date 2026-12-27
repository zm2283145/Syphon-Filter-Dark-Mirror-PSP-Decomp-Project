/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00616688;
extern s32 D_006CEEBC;
extern u8 D_006CEEC8;

s32 func_003A0770(void) { return (s32)&D_006CEEC8; }

s32 func_003A1540(void) { return D_00616688; }

struct S3A2CD4_2 { u8 pad0[0x28]; s32 unk28; };
struct S3A2CD4_1 { u8 pad0[0x24]; s32 unk24; };
struct S3A2CD4 { u8 pad0[0x18]; s32 unk18; s32 unk1C; };
void func_003A2CD4(S3A2CD4 *a0) {
    s32 v0 = a0->unk18;
    S3A2CD4_1 *v1 = (S3A2CD4_1 *)func_003A1540();
    v1->unk24 = v0;
    s32 v2 = a0->unk1C;
    S3A2CD4_2 *v3 = (S3A2CD4_2 *)func_003A1540();
    v3->unk28 = v2;
}

struct S3A2D14_1 { u8 pad0[0x2C]; s32 unk2C; };
struct S3A2D14 { u8 pad0[0x18]; s32 unk18; };
void func_003A2D14(S3A2D14 *a0) {
    s32 v0 = a0->unk18;
    S3A2D14_1 *v1 = (S3A2D14_1 *)func_003A1540();
    v1->unk2C = v0;
}

s32 func_00579778(void) { return D_006CEEBC; }

}
