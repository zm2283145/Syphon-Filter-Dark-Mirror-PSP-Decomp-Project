/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005E4D5C;
extern s32 D_00616960;
extern s32 D_00616964;
extern s32 D_0065DD44;
extern u8 D_00681360;
extern u8 D_006CFCD8;
s32 func_003C3358(s32, s32);
void func_003C33C4(s32);
s32 func_003C3424(s32, s32, s32);
void func_003C3488(s32, s32);
s32 func_003C34E4(s32);
void func_003C3594(s32);
void func_003C39D0(s32);
void func_003C3A80(s32, s32);
void func_004FCA20(s32, s32, s32);
s32 func_004FDD70(s32);

s32 func_003C334C(void) { return D_0065DD44; }

struct S3C3550 { s32 unk0; u8 pad4[0x4]; s32 unk8; };
void func_003C3550(S3C3550 *a0) {
    s32 v0 = func_003C34E4(a0->unk8);
    a0->unk0 = *((s32 *)((v0 << 2) + (s32)&D_006CFCD8));
    *((s32 *)((v0 << 2) + (s32)&D_006CFCD8)) = (s32)a0;
}

struct S3C384C { u8 pad0[0x4]; s32 unk4; };
void func_003C384C(S3C384C *a0) {
    a0->unk4 = D_00616964;
    D_00616964 = (s32)a0;
    D_00616960 = (D_00616960 + 1);
}

void func_003C3870(s32 a0, s32 a1) { func_003C3594(a1); }

s32 func_003C3994(s32 *a0) {
    func_004FCA20((s32)&D_00681360, (s32)&D_005E4D5C, *a0);
    return (s32)&D_00681360;
}

void func_003C3A24(s8 *a0, s32 a1) {
    s32 v0 = func_004FDD70(a1);
    *a0 = (v0 != 0);
}

void func_003C3A54(s32 *a0, s32 a1) {
    s32 v0 = func_004FDD70(a1);
    *a0 = v0;
}

struct S3C3B4C { s32 unk0; s32 unk4; };
s32 func_003C3B4C(S3C3B4C *a0) {
    s32 v0 = func_003C3358(a0->unk0, a0->unk4);
    return (v0 & 255);
}

void func_003C3B70(s32 *a0) { func_003C33C4(*a0); }

struct S3C3B8C { s32 unk0; s32 unk4; s32 unk8; };
s32 func_003C3B8C(S3C3B8C *a0) {
    s32 v0 = func_003C3424(a0->unk0, a0->unk4, a0->unk8);
    return (v0 & 255);
}

struct S3C3BB4 { s32 unk0; s32 unk4; };
void func_003C3BB4(S3C3BB4 *a0) { func_003C3488(a0->unk0, a0->unk4); }

struct S58009C { u8 pad0[0x4]; s32 unk4; };
void func_0058009C(S58009C *a0, s32 a1, s32 a2) { func_003C3A80((a1 + a0->unk4), a2); }

struct S5800C0 { u8 pad0[0x4]; s32 unk4; };
void func_005800C0(S5800C0 *a0, s32 a1) { func_003C39D0((a1 + a0->unk4)); }

}
