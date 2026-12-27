/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00201B70;
extern u8 D_00201BA4;
extern u8 D_005D393C;
extern u8 D_005D3948;
extern u8 D_005D3964;
extern f32 D_0060D5D8;
extern s32 D_0060D5DC;
extern u8 D_0060D5E4;
extern f32 D_0060D5E8;
extern f32 D_0060D5EC;
extern f32 D_0060D5F0;
extern f32 D_0060D5F4;
extern s32 D_0060D5F8;
extern s32 D_0060D5FC;
extern u8 D_00616A18;
extern u8 D_00616A20;
extern u8 D_00616A2C;
extern u8 D_0064E038;
void func_0006633C(s32);
void func_0010E010(s32, s32);
void func_00201BD8(s32);
void func_00201CB4(s32);
void func_00203D58(s32, s32, s32);
void func_002073BC(s32);
void func_0031A238(s32);
s32 func_003C8464(s32, s32, s32);
s32 func_003C86C4(s32, s32, s32, s32, s32);
void func_00547A0C(s32);

struct S2002B4 { u8 pad0[0x10]; s32 unk10; u8 pad14[0x114]; s32 unk128; u8 pad12C[0x144]; s32 unk270; s32 unk274; f32 unk278; f32 unk27C; s32 unk280; s32 unk284; s32 unk288; s8 unk28C; u8 pad28D[0x3]; s32 unk290; s8 unk294; s8 unk295; s8 unk296; s8 unk297; s8 unk298; };
s32 func_002002B4(S2002B4 *a0) {
    func_0006633C((s32)a0);
    a0->unk10 = (s32)&D_0064E038;
    func_002073BC(((s32)a0 + 64));
    a0->unk270 = 0;
    a0->unk290 = 0;
    a0->unk294 = 0;
    func_00547A0C(((s32)a0 + 672));
    a0->unk284 = 0;
    a0->unk280 = 0;
    a0->unk278 = 0.0f;
    a0->unk27C = 0.0f;
    a0->unk28C = 0;
    a0->unk288 = -1;
    a0->unk274 = 0;
    a0->unk295 = 0;
    a0->unk296 = 0;
    a0->unk297 = 1;
    a0->unk128 = (s32)a0;
    a0->unk298 = 0;
    return (s32)a0;
}

void func_002009B4(void) { }

void func_00200D4C(void) { }

struct S200E14 { u8 pad0[0x28]; s32 unk28; u8 pad2C[0x244]; s32 unk270; };
void func_00200E14(S200E14 *a0) { func_00203D58(((s32)a0 + 64), a0->unk270, a0->unk28); }

struct S200E38 { u8 pad0[0x28]; s32 unk28; };
void func_00200E38(S200E38 *a0, s32 a1) { func_0010E010(a0->unk28, (a1 & 255)); }

struct S200E58 { u8 pad0[0x28]; s32 unk28; };
void func_00200E58(S200E58 *a0) { func_0031A238(a0->unk28); }

s32 func_00201B70(s32 *a0) {
    s32 result = 0;
    func_00201BD8(((*a0 != 0) & 255));
    return result;
}

s32 func_00201BA4(s32 *a0) {
    s32 result = 0;
    func_00201CB4(((*a0 != 0) & 255));
    return result;
}

void func_00202AD8(void) {
    D_0060D5F4 = 36.0f;
    D_0060D5D8 = 32.0f;
    s32 v0 = func_003C8464((s32)&D_005D393C, (s32)&D_0060D5E4, (s32)&D_00616A20);
    D_0060D5DC = v0;
    D_0060D5E8 = 0.06981317f;
    D_0060D5EC = 0.16000001f;
    D_0060D5F0 = 9.0f;
    s32 v1 = func_003C86C4((s32)&D_00201B70, (s32)&D_00616A2C, (s32)&D_005D3948, 1, (s32)&D_00616A18);
    D_0060D5F8 = v1;
    s32 v2 = func_003C86C4((s32)&D_00201BA4, (s32)&D_00616A2C, (s32)&D_005D3964, 1, (s32)&D_00616A18);
    D_0060D5FC = v2;
}

}
