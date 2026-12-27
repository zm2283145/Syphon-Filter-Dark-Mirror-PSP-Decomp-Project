/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 *D_006D04C0;
extern s32 *D_006D04C4;
extern s32 D_006D04C8;
s32 func_003C89B4(s32);
void func_003C8A24(s32);
void func_004173E0(s32, s32);

void func_003C7EF4(s32 a0) { func_003C8A24(a0); }

void func_003C7F10(void) { }

struct S3C8024 { s32 unk0; u8 pad4[0xC]; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; u8 pad28[0x4]; s8 unk2C; s8 unk2D; u8 pad2E[0x2]; s32 unk30; u8 pad34[0x4]; s8 unk38; s8 unk39; };
s32 func_003C8024(S3C8024 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v0 = func_003C89B4(a1);
    a0->unk0 = v0;
    a0->unk18 = a2;
    a0->unk2C = (a3 != 0);
    a0->unk10 = a3;
    a0->unk14 = 0;
    a0->unk20 = -1;
    a0->unk24 = 0;
    a0->unk1C = 0;
    a0->unk2D = 0;
    a0->unk30 = 0;
    a0->unk38 = 0;
    a0->unk39 = 0;
    return (s32)a0;
}

struct S3C80A0 { s32 unk0; u8 pad4[0xC]; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; s8 unk2C; s8 unk2D; u8 pad2E[0x2]; s32 unk30; u8 pad34[0x4]; s8 unk38; s8 unk39; };
s32 func_003C80A0(S3C80A0 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v0 = func_003C89B4(a1);
    a0->unk0 = v0;
    a0->unk10 = 0;
    a0->unk14 = a2;
    a0->unk18 = 0;
    a0->unk2C = 1;
    a0->unk20 = -1;
    a0->unk24 = 0;
    a0->unk1C = 0;
    a0->unk28 = 0;
    a0->unk2D = a3;
    a0->unk30 = 0;
    a0->unk38 = 0;
    a0->unk39 = 0;
    return (s32)a0;
}

void func_003C814C(s32 a0) { func_003C8A24(a0); }

void func_003C8168(void) { }

struct S3C8170_2 { u8 pad0[0x28]; s32 unk28; };
struct S3C8170_1 { S3C8170_2 *unk0; };
void func_003C8170(s32 a0, s32 a1) {
    ((S3C8170_1 *)(*D_006D04C0 + ((a0 - 1000) << 2)))->unk0->unk28 = a1;
}

void func_003C8A48(s32 a0) { func_004173E0(D_006D04C8, a0); }

s32 func_003C8A6C(s32 a0) { return *((s32 *)(*D_006D04C4 + ((a0 - 10) << 2))); }

}
