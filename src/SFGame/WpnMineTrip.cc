/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0065724C;
void func_00297C98(s32);

void func_002A1D3C(void) { }

s32 func_002A1D44(void) { return 1; }

void func_002A1D4C(void) { }

struct S2A3158 { u8 pad0[0x74]; s32 unk74; u8 pad78[0x2]; u16 unk7A; };
s32 func_002A3158(S2A3158 *a0) { return (a0->unk74 + ((s32)((f32)a0->unk7A * 0.5f) << 4)); }

struct S2A3488 { u8 pad0[0xC]; s32 unkC; u8 pad10[0x8]; s8 unk18; };
s32 func_002A3488(S2A3488 *a0) {
    func_00297C98((s32)a0);
    a0->unkC = (s32)&D_0065724C;
    a0->unk18 = 0;
    return (s32)a0;
}

struct S2A36F0 { u8 pad0[0x18]; s8 unk18; };
void func_002A36F0(S2A36F0 *a0) { a0->unk18 = 0; }

}
