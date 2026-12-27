/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005D8B88;
extern u8 D_005D8B90;
extern u8 D_005D8B9C;
extern u8 D_005D8BA8;
extern u8 D_005D8BB4;
extern u8 D_005D8BC0;
extern u8 D_005D8BCC;
extern u8 D_005D8BDC;
extern u8 D_005D8BE8;
extern u8 D_005D8BF4;
extern u8 D_005D8C00;
extern u8 D_005D8C10;
extern u8 D_005D8C1C;
extern u8 D_005D8C28;
extern s32 D_00616A1C;
extern s32 D_00616A20;
extern s32 D_006C5BB0;
extern u8 D_006C5BB4;
void func_0025BD68(s32);
void func_0025BDB0(s32);
void func_0025BDDC(s32);
s32 func_002FD80C(s32);
void func_003C8374(s32, s32, s32, s32);

struct S25B320 { u8 pad0[0x168]; s32 unk168; };
s32 func_0025B320(S25B320 *a0) {
    a0->unk168 = (a0->unk168 + 1);
    return ((s32)a0 + 336);
}

void func_0025BAEC(s32 a0) {
    func_003C8374(D_006C5BB0, (s32)&D_005D8B88, a0, D_00616A20);
    func_003C8374(D_006C5BB0, (s32)&D_005D8B90, (a0 + 4), D_00616A20);
    func_003C8374(D_006C5BB0, (s32)&D_005D8B9C, (a0 + 8), D_00616A20);
    func_003C8374(D_006C5BB0, (s32)&D_005D8BA8, (a0 + 12), D_00616A20);
    func_003C8374(D_006C5BB0, (s32)&D_005D8BB4, (a0 + 16), D_00616A20);
    func_003C8374(D_006C5BB0, (s32)&D_005D8BC0, (a0 + 20), D_00616A20);
    func_003C8374(D_006C5BB0, (s32)&D_005D8BCC, (a0 + 24), D_00616A20);
    func_003C8374(D_006C5BB0, (s32)&D_005D8BDC, (a0 + 28), D_00616A20);
    func_003C8374(D_006C5BB0, (s32)&D_005D8BE8, (a0 + 32), D_00616A20);
    func_003C8374(D_006C5BB0, (s32)&D_005D8BF4, (a0 + 36), D_00616A20);
    func_003C8374(D_006C5BB0, (s32)&D_005D8C00, (a0 + 40), D_00616A1C);
    func_003C8374(D_006C5BB0, (s32)&D_005D8C10, (a0 + 44), D_00616A20);
    func_003C8374(D_006C5BB0, (s32)&D_005D8C1C, (a0 + 48), D_00616A20);
    func_003C8374(D_006C5BB0, (s32)&D_005D8C28, (a0 + 52), D_00616A20);
}

s32 func_0025BC78(void) { return (s32)&D_006C5BB4; }

s32 func_0025BC84(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(*a0);
    func_0025BD68(v0);
    return result;
}

s32 func_0025BD00(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(*a0);
    func_0025BDB0(v0);
    return result;
}

s32 func_0025BD34(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(*a0);
    func_0025BDDC(v0);
    return result;
}

void func_0025BD94(s32 a0) { func_0025BD68(a0); }

struct S54E894 { s32 unk0; s32 unk4; u8 pad8[0x18]; s32 unk20; s32 unk24; u8 pad28[0x4]; s8 unk2C; s8 unk2D; };
s32 func_0054E894(S54E894 *a0) {
    a0->unk0 = 0;
    a0->unk4 = 0;
    a0->unk24 = 0;
    a0->unk20 = 0;
    a0->unk2C = 0;
    a0->unk2D = 0;
    return (s32)a0;
}

}
