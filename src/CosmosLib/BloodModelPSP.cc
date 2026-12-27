/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00617964;
extern u8 D_0067ED98;
void func_003F9868(s32);
void func_004177FC(s32);

struct S4177C0 { s32 unk0; u8 pad4[0x10]; s32 unk14; };
s32 func_004177C0(S4177C0 *a0) {
    a0->unk14 = (s32)&D_0067ED98;
    a0->unk0 = 0;
    func_004177FC((s32)a0);
    return (s32)a0;
}

void func_00418BF8(s32 a0) {
    func_003F9868(a0);
    D_00617964 = a0;
}

void func_00418C24(void) { D_00617964 = 0; }

void func_005986C8(void) { }

struct S5986D0 { u8 pad0[0x1C]; s32 unk1C; };
s32 func_005986D0(S5986D0 *a0) { return (a0->unk1C + 64); }

}
