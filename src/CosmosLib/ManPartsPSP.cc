/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern f32 D_0061634C;
extern u8 D_0065D044;
void func_00414FF4(s32);

struct S38A250 { s32 unk0; s8 unk4; s8 unk5; u8 pad6[0x2]; s32 unk8; s32 unkC; };
s32 func_0038A250(S38A250 *a0) {
    a0->unkC = (s32)&D_0065D044;
    a0->unk0 = 0;
    a0->unk4 = 0;
    a0->unk5 = 0;
    a0->unk8 = 0;
    return (s32)a0;
}

struct S38A63C { s32 unk0; s8 unk4; s8 unk5; u8 pad6[0x2]; s32 unk8; };
void func_0038A63C(S38A63C *a0, s32 a1, s32 a2, s32 a3) {
    a0->unk0 = 0;
    a0->unk8 = 0;
    a0->unk4 = a3;
    a0->unk5 = 0;
}

void func_0038AB0C(void) { D_0061634C = 32.0f; }

void func_00576DEC(s32 a0) { func_00414FF4(a0); }

void func_00576E08(void) { }

void func_00576E10(void) { }

void func_00576E18(void) { }

void func_00576E20(void) { }

}
