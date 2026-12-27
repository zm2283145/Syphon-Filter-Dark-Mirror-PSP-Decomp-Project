/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00635C5C;
extern u8 D_00648B3C;
extern u8 D_00678474;
void func_00162128(s32);

struct S162068 { s32 unk0; s32 unk4; s16 unk8; s16 unkA; s16 unkC; s16 unkE; s16 unk10; s16 unk12; s16 unk14; s16 unk16; s16 unk18; s16 unk1A; s16 unk1C; s16 unk1E; s8 unk20; u8 pad21[0x2]; s8 unk23; s8 unk24; s8 unk25; s8 unk26; s8 unk27; s8 unk28; s8 unk29; s8 unk2A; u8 pad2B[0x1]; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; s32 unk3C; s32 unk40; u8 pad44[0x40]; s32 unk84; };
s32 func_00162068(S162068 *a0) {
    a0->unk0 = (s32)&D_00678474;
    D_00635C5C = (s32)a0;
    a0->unk0 = (s32)&D_00648B3C;
    a0->unk8 = 0;
    a0->unkA = 0;
    a0->unk4 = 0;
    a0->unkC = 0;
    a0->unkE = 0;
    a0->unk10 = 0;
    a0->unk12 = 0;
    a0->unk14 = 0;
    a0->unk16 = 0;
    a0->unk18 = 0;
    a0->unk1A = 0;
    a0->unk1C = 0;
    a0->unk1E = 0;
    a0->unk20 = 0;
    a0->unk23 = 0;
    a0->unk24 = 0;
    a0->unk25 = 0;
    a0->unk26 = 0;
    a0->unk27 = 0;
    a0->unk28 = 0;
    a0->unk29 = 0;
    a0->unk2A = 0;
    a0->unk2C = 0;
    a0->unk30 = 0;
    a0->unk34 = 0;
    a0->unk38 = 0;
    a0->unk3C = 0;
    a0->unk40 = 0;
    a0->unk84 = 0;
    func_00162128((s32)a0);
    return (s32)a0;
}

struct S162568 { s16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; s16 unkC; s16 unkE; s16 unk10; s16 unk12; s8 unk14; u8 pad15[0x2]; s8 unk17; s8 unk18; s8 unk19; s8 unk1A; s8 unk1B; s8 unk1C; s8 unk1D; s8 unk1E; u8 pad1F[0x1]; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; };
void func_00162568(s32 a0, S162568 *a1) {
    a1->unk0 = 0;
    a1->unk2 = 0;
    a1->unk4 = 0;
    a1->unk6 = 0;
    a1->unk8 = 0;
    a1->unkA = 0;
    a1->unkC = 0;
    a1->unkE = 0;
    a1->unk10 = 0;
    a1->unk12 = 0;
    a1->unk14 = 0;
    a1->unk17 = 0;
    a1->unk18 = 0;
    a1->unk19 = 0;
    a1->unk1A = 0;
    a1->unk1B = 0;
    a1->unk1C = 0;
    a1->unk1D = 0;
    a1->unk1E = 0;
    a1->unk20 = 0;
    a1->unk24 = 0;
    a1->unk28 = 0;
    a1->unk2C = 0;
    a1->unk30 = 0;
    a1->unk34 = 0;
}

s32 func_00162810(s32 a0) { return (a0 + 68); }

s32 func_005364E0(s32 a0) { return (a0 + 12); }

}
