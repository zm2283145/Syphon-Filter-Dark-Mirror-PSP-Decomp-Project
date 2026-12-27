/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005DBFE0;
extern s32 D_006C5D78;
extern s32 D_006C5D7C;
void func_0029140C(s32);
void func_004FC988(s32, s32, s32, s32, s32);

struct S2C0C24 { u8 pad0[0x10]; s32 unk10; s32 unk14; };
void func_002C0C24(S2C0C24 *a0, s32 a1) {
    func_004FC988(a1, 16, (s32)&D_005DBFE0, a0->unk10, a0->unk14);
}

void func_002C1330(s32 a0) { func_0029140C(a0); }

struct S553324 { u8 pad0[0x74]; s32 unk74; };
s32 func_00553324(S553324 *a0) { return a0->unk74; }

s32 func_0055332C(void) { return 6; }

s32 func_005533EC(void) { return D_006C5D78; }

s32 func_005535BC(void) { return D_006C5D7C; }

s32 func_00553698(void) { return 0; }

s32 func_005536A0(void) { return 1; }

s32 func_00553770(void) { return 0; }

s32 func_00553778(void) { return 1; }

s32 func_00553848(void) { return 0; }

s32 func_00553850(void) { return 1; }

s32 func_00553920(void) { return 0; }

s32 func_00553928(void) { return 1; }

s32 func_005539F8(void) { return 0; }

s32 func_00553A00(void) { return 1; }

}
