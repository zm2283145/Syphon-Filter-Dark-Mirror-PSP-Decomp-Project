/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00606910;
extern s32 D_00606914;
extern u8 D_006B08F8;
extern u8 D_006B090C;
s32 func_001C2420(s32);
void func_001C3D24(s32, s32);
void func_001C42F4(s32, s32);
s32 func_001C66E8(s32);
void func_001C66F0(s32);

s32 func_001C389C(void) { return (s32)&D_006B08F8; }

s32 func_001C66DC(void) { return (s32)&D_006B090C; }

void func_001C6870(s32 a0) { D_00606910 = a0; }

void func_001C687C(s32 a0) { D_00606914 = a0; }

void func_001C69E4(s32 a0) {
    s32 v0 = func_001C2420(a0);
    func_001C66F0(v0);
}

struct S1C6A2C { s32 unk0; s32 unk4; };
void func_001C6A2C(S1C6A2C *a0) {
    s32 v0 = func_001C66E8(a0->unk0);
    func_001C42F4(v0, a0->unk4);
}

struct S1C6C48 { s32 unk0; s32 unk4; };
s32 func_001C6C48(S1C6C48 *a0) {
    s32 result = 0;
    s32 v0 = func_001C66E8(a0->unk0);
    func_001C3D24(v0, a0->unk4);
    return result;
}

}
