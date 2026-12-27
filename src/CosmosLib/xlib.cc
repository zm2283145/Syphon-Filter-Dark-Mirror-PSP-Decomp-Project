/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_006170CC;
extern u8 D_006178F4;
extern u8 D_00690D10;
void func_00405728(s32);
void func_00408380(void);
void func_0040E5F4(s32);
void func_0040E6C8(s32);
void func_0040E78C(s32);
void func_00411E18(s32);
void func_00413F40(s32, s32);
void func_004F195C(s32);

s32 func_00412354(void) {
    func_00408380();
    return D_006170CC;
}

struct S412744 { u8 pad0[0x1D8]; s32 unk1D8; u8 pad1DC[0xFE4]; s32 unk11C0; };
void func_00412744(S412744 *a0) {
    func_0040E5F4(((s32)a0 + 16));
    func_0040E78C(((s32)a0 + 16));
    s32 v0 = a0->unk1D8;
    a0->unk1D8 = (v0 + 1);
    func_00413F40((s32)a0, (v0 + 1));
    func_00405728(a0->unk11C0);
}

void func_00412E84(void) { }

void func_00413F90(s32 a0) { func_0040E6C8((a0 + 16)); }

void func_00414ED0(void) {
    func_00411E18((s32)&D_00690D10);
    func_004F195C((s32)&D_006178F4);
}

struct S414FD4 { s32 unk0; s32 unk4; s32 unk8; s8 unkC; u8 padD[0x3]; s32 unk10; s32 unk14; };
void func_00414FD4(S414FD4 *a0) {
    a0->unk10 = 0;
    a0->unk4 = 0;
    a0->unk0 = 0;
    a0->unkC = 1;
    a0->unk14 = 0;
    a0->unk8 = 0;
}

}
