/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern f32 D_00605844;
extern s32 D_00605860;
extern u8 D_006058D8;
extern s32 D_00635C54;
extern u8 D_00648A80;
extern u8 D_006779E8;
extern u8 D_0067A26C;
void func_004F195C(s32, s32);

struct S160704 { s8 unk0; u8 pad1[0x3]; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; };
s32 func_00160704(S160704 *a0, s32 a1) {
    a0->unk14 = (s32)&D_00648A80;
    a0->unk0 = 0;
    a0->unk4 = a1;
    a0->unk10 = 0;
    a0->unkC = 0;
    a0->unk8 = 0;
    return (s32)a0;
}

struct S160D30 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_00160D30(S160D30 *a0) {
    a0->unkC = (s32)&D_006779E8;
    a0->unk0 = 0;
    a0->unk4 = 0;
    a0->unk8 = -1;
    return (s32)a0;
}

void func_00160D54(void) { D_00605844 = 32.0f; }

struct S1612FC { u8 pad0[0x4]; u8 unk4; };
u8 func_001612FC(S1612FC *a0) { return a0->unk4; }

void func_001619F0(void) {
    D_00635C54 = (s32)&D_00605860;
    D_00605860 = (s32)&D_0067A26C;
    func_004F195C((s32)&D_006058D8, (s32)&D_0067A26C);
}

}
