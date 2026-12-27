/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005C48D8;
extern u8 D_005C4978;
extern u8 D_005C498C;
extern u8 D_00605808;
extern s32 D_0060580C;
extern u8 D_00616A20;
extern s32 D_00634A00;
extern u8 D_00648A3C;
extern s32 D_006922DC;
extern s32 D_006B03C0;
void func_0015EC00(s32, s32, s32);
void func_00376430(s32, s32);
s32 func_003C8464(s32, s32, s32);
void func_004FF18C(s32, s32, s32);

struct S15DBFC { s32 unk0; s8 unk4; u8 pad5[0x3]; s32 unk8; };
s32 func_0015DBFC(S15DBFC *a0) {
    a0->unk4 = 0;
    a0->unk8 = (s32)&D_00648A3C;
    a0->unk0 = 20;
    func_00376430(D_00634A00, (s32)a0);
    func_004FF18C(((s32)a0 + 12), 0, 20);
    func_004FF18C(((s32)a0 + 32), 0, 5);
    return (s32)a0;
}

void func_0015EC24(s32 a0, s32 a1) { func_0015EC00(a0, 4, (a1 & 255)); }

void func_0015F6F0(void) {
    D_006922DC = (s32)&D_005C48D8;
    D_006B03C0 = (s32)&D_005C4978;
    s32 v0 = func_003C8464((s32)&D_005C498C, (s32)&D_00605808, (s32)&D_00616A20);
    D_0060580C = v0;
}

}
