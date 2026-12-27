/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005B1560;
extern u8 D_005B1574;
extern u8 D_005B1600;
extern s32 D_00635AA4;
extern u8 D_00639FF4;
void func_000565B8(s32);
void func_0007B944(s32);
void func_0007F604(s32);
void func_00304A74(s32);
void func_00305434(s32);
void func_00305728(s32);
void func_00305B80(s32);

struct S56280 { s32 unk0; u8 pad4[0xBC]; s8 unkC0; u8 padC1[0x3]; s32 unkC4; s32 unkC8; };
s32 func_00056280(S56280 *a0) {
    func_00304A74((s32)a0);
    a0->unk0 = (s32)&D_00639FF4;
    a0->unkC0 = 0;
    a0->unkC4 = 0;
    a0->unkC8 = 0;
    return (s32)a0;
}

void func_000563EC(s32 a0) { func_00305B80(a0); }

void func_000568EC(s32 a0) { func_00305434(a0); }

void func_00056908(s32 a0) { func_000563EC(a0); }

void func_00056B90(s32 a0) { func_00305728(a0); }

void func_00056DF4(s32 a0) { func_000563EC(a0); }

void func_00056FB8(s32 a0) { func_000565B8(a0); }

s32 func_00056FD4(void) {
    func_0007F604(D_00635AA4);
    return 1;
}

s32 func_00056FF8(void) {
    func_0007B944(D_00635AA4);
    return 1;
}

s32 func_0051BEA0(void) { return (s32)&D_005B1600; }

s32 func_0051BEAC(void) { return (s32)&D_005B1560; }

s32 func_0051BF14(void) { return (s32)&D_005B1574; }

}
