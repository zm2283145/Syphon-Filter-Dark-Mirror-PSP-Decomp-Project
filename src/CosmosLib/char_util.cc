/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_006C68C0_t { s32 unk0; s16 unk4; s16 unk6; };
struct D_006DAD90_t { u8 pad0[0x3C]; s32 unk3C; s8 unk40; s8 unk41; s16 unk42; s16 unk44; u8 pad46[0x2]; s16 unk48; s16 unk4A; s32 unk4C; s32 unk50; s32 unk54; s32 unk58; s32 unk5C; s8 unk60; };
extern u8 D_00617984;
extern u8 D_00617990;
extern u8 D_00659B8C;
extern D_006C68C0_t D_006C68C0;
extern D_006DAD90_t D_006DAD90;
void func_003B55E8(s32);
void func_004F195C(s32);

void func_0041B1A4(void) {
    func_003B55E8((s32)&D_006DAD90);
    D_006DAD90.unk3C = (s32)&D_00659B8C;
    D_006DAD90.unk40 = 0;
    D_006DAD90.unk41 = 0;
    D_006DAD90.unk42 = 1;
    D_006DAD90.unk44 = 0;
    D_006DAD90.unk48 = 0;
    D_006DAD90.unk4A = 0;
    D_006DAD90.unk4C = 0;
    D_006DAD90.unk50 = 0;
    D_006DAD90.unk54 = 0;
    D_006DAD90.unk58 = 0;
    D_006DAD90.unk5C = 0;
    D_006DAD90.unk60 = 0;
    func_004F195C((s32)&D_00617984);
    D_006C68C0.unk4 = 0;
    D_006C68C0.unk6 = 0;
    D_006C68C0.unk0 = 0;
    func_004F195C((s32)&D_00617990);
}

}
