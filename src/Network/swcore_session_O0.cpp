/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_004A22D0;
extern u8 D_005EFEE0;
extern u8 D_006304EF;
void func_0049C0A0(s32, s32, s32, s32);
void func_004A1A34(s32, s32, s32);
void func_004FF0B8(s32, s32, s32);

s32 func_004A1594(s32 a0) { return (a0 + 280); }

void func_004A15AC(s32 a0, s32 a1) { func_004FF0B8(a1, (a0 + 280), 17); }

struct S4A15E0 { u8 pad0[0xFC]; s32 unkFC; };
void func_004A15E0(S4A15E0 *a0, s32 a1) { a0->unkFC = a1; }

struct S4A16D4 { u8 pad0[0x12C]; s32 unk12C; };
void func_004A16D4(S4A16D4 *a0, s32 a1) { a0->unk12C = a1; }

struct S4A16F4 { u8 pad0[0x12C]; s32 unk12C; };
s32 func_004A16F4(S4A16F4 *a0) { return a0->unk12C; }

void func_004A18AC(s32 a0) {
    func_0049C0A0(a0, (s32)&D_005EFEE0, 1269, (s32)&D_006304EF);
    func_004A1A34(a0, (s32)&D_004A22D0, 1);
}

}
