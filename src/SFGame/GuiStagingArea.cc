/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005BE140;
extern u8 D_005BE418;
extern u8 D_005BE52C;
extern s32 D_00634DD0;
extern u8 D_00644134;
extern u8 D_0064424C;
extern u8 D_0064426C;
extern u8 D_0064429C;
extern u8 D_006442D4;
void func_00058E78(s32, s32, s32, s32, s32, s32, s32, s32);
void func_000CD4BC(s32, s32, s32, s32, s32);
void func_0030E9B0(s32);
void func_0030EEB4(s32);
void func_003AE74C(s32);
void func_0049753C(s32);

struct SDB6A8 { s32 unk0; u8 pad4[0x54]; s32 unk58; s32 unk5C; s32 unk60; u8 pad64[0x30]; s32 unk94; u8 pad98[0x30]; s8 unkC8; u8 padC9[0xD]; s8 unkD6; u8 padD7[0xD]; s8 unkE4; };
s32 func_000DB6A8(SDB6A8 *a0) {
    func_0030E9B0((s32)a0);
    func_000CD4BC(((s32)a0 + 76), (s32)a0, 5, 2, 0);
    func_0049753C(((s32)a0 + 92));
    a0->unk0 = (s32)&D_00644134;
    a0->unk58 = (s32)&D_0064424C;
    a0->unk5C = (s32)&D_0064426C;
    a0->unk60 = (s32)&D_0064429C;
    a0->unk94 = 0;
    func_003AE74C(((s32)a0 + 160));
    func_003AE74C(((s32)a0 + 168));
    func_003AE74C(((s32)a0 + 176));
    func_003AE74C(((s32)a0 + 184));
    a0->unkC8 = 1;
    func_003AE74C(((s32)a0 + 204));
    a0->unkD6 = 0;
    func_003AE74C(((s32)a0 + 216));
    func_003AE74C(((s32)a0 + 304));
    func_003AE74C(((s32)a0 + 312));
    func_003AE74C(((s32)a0 + 320));
    a0->unkE4 = 0;
    return (s32)a0;
}

void func_000DB880(s32 a0) { func_0030EEB4(a0); }

void func_000DC574(s32 a0) {
    func_00058E78(D_00634DD0, (s32)&D_005BE52C, (s32)&D_005BE418, a0, 64, 1, 1, 0);
}

struct SDC63C { u8 pad0[0xC]; s32 unkC; s32 unk10; };
s32 func_000DC63C(SDC63C *a0, s32 a1) {
    func_000CD4BC((s32)a0, a1, 1, 2, 0);
    a0->unkC = (s32)&D_006442D4;
    a0->unk10 = a1;
    return (s32)a0;
}

s32 func_00529F00(void) { return (s32)&D_005BE140; }

}
