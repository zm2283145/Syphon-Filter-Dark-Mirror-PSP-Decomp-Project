/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0060F8E4;
extern s32 D_0063D3C8;
extern u8 D_0065308C;
extern u8 D_0065309C;
extern u8 D_0067B68C;
extern u8 D_0067B6AC;
extern u8 D_006C5B80;
void func_004F195C(s32);

void func_00255558(void) { }

void func_00255560(void) { }

void func_00255568(void) { }

void func_00255570(void) { }

void func_00255578(void) { }

struct S255580 { s32 unk0; s32 unk4; s32 unk8; s16 unkC; s16 unkE; u8 pad10[0x4]; s32 unk14; };
s32 func_00255580(S255580 *a0) {
    a0->unk14 = (s32)&D_0067B68C;
    a0->unk0 = 0;
    a0->unk4 = -1;
    a0->unk8 = 0;
    a0->unkC = -1;
    a0->unkE = -1;
    return (s32)a0;
}

struct S255678 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
s32 func_00255678(S255678 *a0) {
    a0->unk0 = (s32)&D_0067B6AC;
    D_0063D3C8 = (s32)a0;
    a0->unk0 = (s32)&D_0065308C;
    a0->unkC = 0;
    a0->unk8 = 0;
    a0->unk4 = 0;
    a0->unk10 = 0;
    return (s32)a0;
}

struct S2561B8 { u8 pad0[0x8]; s32 unk8; s16 unkC; s16 unkE; u8 pad10[0x4]; s32 unk14; };
s32 func_002561B8(S2561B8 *a0) {
    func_00255580((S255580 *)(s32)a0);
    a0->unk14 = (s32)&D_0065309C;
    a0->unk8 = 0x3A98;
    a0->unkE = 0;
    a0->unkC = 0;
    return (s32)a0;
}

void func_00256744(void) {
    func_00255678((S255678 *)(s32)&D_006C5B80);
    func_004F195C((s32)&D_0060F8E4);
}

void func_0054E078(void) { }

void func_0054E080(void) { }

}
