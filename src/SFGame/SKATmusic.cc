/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00650F08;
void func_0023F2B4(s32, s32, s32, s32, s32, s32, f32);
void func_003F54E4(s32);
void func_003F5B3C(s32, s32);
void func_004083C8(void);

void func_0023D4B0(s32 a0) { func_003F5B3C(a0, 0); }

struct S23D828 { u8 pad0[0x3F8]; f32 unk3F8; };
void func_0023D828(S23D828 *a0) {
    a0->unk3F8 = 0.0f;
    func_0023F2B4((s32)a0, 5, 0, 1, 3, 0, 0.0f);
}

void func_0023DE90(void) { }

void func_0023DEBC(void) { }

void func_0023DEC4(void) { func_004083C8(); }

void func_0023DEE0(s32 a0, s32 a1, s32 *a2, s32 *a3, s8 *a4) {
    *a2 = 716;
    *a3 = 0;
    *a4 = 0;
}

void func_0023DFCC(void) { }

struct S23E2B4 { u8 pad0[0x3F2]; s8 unk3F2; };
void func_0023E2B4(S23E2B4 *a0) { a0->unk3F2 = 1; }

struct S23E530 { u8 pad0[0x224]; s32 unk224; u8 pad228[0x118]; s32 unk340; u8 pad344[0x10]; s8 unk354; u8 pad355[0x1]; s16 unk356; s32 unk358; s32 unk35C; s8 unk360; s8 unk361; u8 pad362[0x2]; s32 unk364; s32 unk368; f32 unk36C; s16 unk370; u8 pad372[0x2]; s32 unk374; s16 unk378; u8 pad37A[0x2]; s32 unk37C; s8 unk380; s8 unk381; u8 pad382[0x2]; s32 unk384; s32 unk388; s32 unk38C; s32 unk390; s32 unk394; s32 unk398; s32 unk39C; s32 unk3A0; s32 unk3A4; s32 unk3A8; s32 unk3AC; s32 unk3B0; s32 unk3B4; s32 unk3B8; s32 unk3BC; s32 unk3C0; s32 unk3C4; s32 unk3C8; s32 unk3CC; s32 unk3D0; s32 unk3D4; s32 unk3D8; s32 unk3DC; s32 unk3E0; s32 unk3E4; f32 unk3E8; f32 unk3EC; s8 unk3F0; s8 unk3F1; s8 unk3F2; u8 pad3F3[0x1]; f32 unk3F4; f32 unk3F8; f32 unk3FC; f32 unk400; f32 unk404; s32 unk408; f32 unk40C; f32 unk410; f32 unk414; f32 unk418; f32 unk41C; f32 unk420; f32 unk424; f32 unk428; s32 unk42C; s32 unk430; };
s32 func_0023E530(S23E530 *a0) {
    func_003F54E4((s32)a0);
    a0->unk224 = (s32)&D_00650F08;
    a0->unk340 = -1;
    a0->unk356 = 7;
    a0->unk370 = 7;
    a0->unk374 = 0;
    a0->unk378 = 7;
    a0->unk37C = 0;
    a0->unk380 = 0;
    a0->unk381 = 1;
    a0->unk358 = 0;
    a0->unk42C = 3;
    a0->unk35C = 2;
    a0->unk354 = 0;
    a0->unk388 = 0;
    a0->unk360 = 1;
    a0->unk361 = 0;
    a0->unk364 = 0;
    a0->unk368 = -1;
    a0->unk36C = 0.0f;
    a0->unk384 = 0;
    a0->unk38C = 0;
    a0->unk390 = 0;
    a0->unk394 = 0;
    a0->unk398 = 0;
    a0->unk3A0 = 0;
    a0->unk3A4 = 0;
    a0->unk3A8 = -1;
    a0->unk3AC = -1;
    a0->unk39C = 0;
    a0->unk3B0 = 0;
    a0->unk3B4 = 0;
    a0->unk3B8 = 0;
    a0->unk3BC = 0;
    a0->unk3C0 = 0;
    a0->unk3C4 = 0;
    a0->unk3C8 = 0;
    a0->unk3CC = 0;
    a0->unk3D0 = 0;
    a0->unk3D4 = 0;
    a0->unk3D8 = 0;
    a0->unk3DC = 0;
    a0->unk3E0 = 0;
    a0->unk3E4 = 0;
    a0->unk3F0 = 0;
    a0->unk3E8 = 0.0f;
    a0->unk3EC = 0.0f;
    a0->unk3F1 = 0;
    a0->unk3F2 = 0;
    a0->unk430 = 9;
    a0->unk3F4 = 0.0f;
    a0->unk3F8 = 0.0f;
    a0->unk3FC = 90000.0f;
    a0->unk400 = 90000.0f;
    a0->unk404 = 90000.0f;
    a0->unk408 = 0;
    a0->unk40C = 16.0f;
    a0->unk410 = 25.0f;
    a0->unk414 = 55.0f;
    a0->unk418 = 55.0f;
    a0->unk41C = 100.0f;
    a0->unk420 = 100.0f;
    a0->unk424 = 30.0f;
    a0->unk428 = 30.0f;
    return (s32)a0;
}

}
