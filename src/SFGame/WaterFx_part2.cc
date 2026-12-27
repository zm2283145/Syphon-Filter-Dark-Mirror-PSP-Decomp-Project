/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct S27AEC8_3;
struct D_00690D10_t { u8 pad0[0x11C0]; S27AEC8_3 *unk11C0; };
extern f32 D_00610D3C;
extern D_00690D10_t D_00690D10;
s32 func_00244D10(s32);
void func_0027B02C(s32, s32, f32, f32);

struct S27AEC8_6 { u8 pad0[0x22]; u16 unk22; };
struct S27AEC8_5 { u8 pad0[0x54]; S27AEC8_6 *unk54; };
struct S27AEC8_4 { S27AEC8_5 *unk0; };
struct S27AEC8_3 { u8 pad0[0x10]; s32 unk10; };
struct S27AEC8 { f32 unk0; s32 unk4; s32 unk8; s32 unkC; u8 pad10[0xC]; s32 unk1C; s32 unk20; };
s32 func_0027AEC8(S27AEC8 *a0) {
    f32 v0 = D_00610D3C;
    a0->unkC = 0;
    a0->unk0 = v0;
    a0->unk8 = 0;
    a0->unk4 = 0;
    s32 *v1 = (s32 *)func_00244D10(80);
    s32 v2 = *v1;
    a0->unk1C = v2;
    u16 v3 = ((S27AEC8_4 *)(D_00690D10.unk11C0->unk10 + (v2 << 2)))->unk0->unk54->unk22;
    a0->unk20 = v3;
    func_0027B02C((s32)a0, v3, 0.0f, 0.0f);
    return (s32)a0;
}

}
