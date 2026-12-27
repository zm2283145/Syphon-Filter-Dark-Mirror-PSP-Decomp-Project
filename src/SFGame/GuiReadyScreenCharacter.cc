/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005BD8B0;
extern u8 D_00643AB0;
void func_0030E9B0(s32);
void func_0030EEB4(s32);
void func_0030F0A0(s32);

struct SD4D74 { s32 unk0; u8 pad4[0x48]; s32 unk4C; };
s32 func_000D4D74(SD4D74 *a0) {
    func_0030E9B0((s32)a0);
    a0->unk0 = (s32)&D_00643AB0;
    a0->unk4C = 0;
    return (s32)a0;
}

void func_000D4E08(s32 a0) { func_0030EEB4(a0); }

void func_000D4E50(s32 a0) { func_0030F0A0(a0); }

s32 func_00529994(void) { return (s32)&D_005BD8B0; }

}
