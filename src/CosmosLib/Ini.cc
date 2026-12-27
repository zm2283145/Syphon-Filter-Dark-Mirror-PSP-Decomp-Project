/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00616528;
extern u8 D_0065C690;
extern u8 D_0065C6A8;
void func_0039AF10(s32);
void func_00575654(s32);
void func_00575730(s32, s32, s32);
void func_00575C74(s32, s32);

struct S37470C { u8 pad0[0x44]; s32 unk44; u8 pad48[0xC]; s8 unk54; u8 pad55[0x17]; s32 unk6C; s32 unk70; };
s32 func_0037470C(S37470C *a0) {
    a0->unk70 = (s32)&D_0065C6A8;
    a0->unk44 = 0;
    a0->unk54 = 0;
    func_00575654(((s32)a0 + 92));
    a0->unk6C = (s32)&D_0065C690;
    s32 v0 = D_00616528;
    func_0039AF10(4);
    func_00575C74(((s32)a0 + 92), 16);
    func_0039AF10(v0);
    return (s32)a0;
}

void func_00374F24(s32 a0, s32 a1) {
    s32 v0 = D_00616528;
    func_0039AF10(4);
    func_00575730((a0 + 92), (a1 + 4), a1);
    func_0039AF10(v0);
}

struct S575F78 { u8 pad0[0x8]; s32 unk8; s32 unkC; };
void func_00575F78(S575F78 *a0) {
    a0->unk8 = -1;
    a0->unkC = 0;
}

}
