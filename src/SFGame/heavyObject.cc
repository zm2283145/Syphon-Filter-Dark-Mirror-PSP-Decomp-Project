/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_00602324_t { s32 unk0; s32 unk4; s16 unk8; s16 unkA; };
extern u8 D_000EB3C4;
extern u8 D_005BF874;
extern u8 D_005BF98C;
extern u8 D_005BF99C;
extern f32 D_006022FC;
extern u8 D_00602300;
extern u8 D_00602304;
extern D_00602324_t D_00602324;
extern s32 D_00602330;
extern s32 D_00602334;
extern s32 D_00602338;
extern u8 D_0060233C;
extern u8 D_00616A20;
extern s32 D_00634A00;
extern s32 D_00636444;
extern u8 D_00645140;
extern u8 D_006797F8;
extern s32 D_00692C5C;
extern u8 D_006A00C0;
void func_00376430(s32, s32);
s32 func_003A5FBC(s32, s32, s32);
s32 func_003C8464(s32, s32, s32);
void func_004F195C(s32);

struct SE94E8 { s32 unk0; s8 unk4; u8 pad5[0x3]; s32 unk8; f32 unkC; };
s32 func_000E94E8(SE94E8 *a0) {
    a0->unk4 = 0;
    a0->unk8 = (s32)&D_00645140;
    a0->unk0 = 1;
    func_00376430(D_00634A00, (s32)a0);
    a0->unkC = 0.0f;
    return (s32)a0;
}

void func_000EC3B8(void) {
    D_006022FC = 32.0f;
    s32 v0 = func_003A5FBC((s32)&D_000EB3C4, (s32)&D_006A00C0, (s32)&D_005BF874);
    D_00602330 = v0;
    D_00692C5C = (s32)&D_005BF874;
    s32 v1 = func_003C8464((s32)&D_005BF98C, (s32)&D_00602300, (s32)&D_00616A20);
    D_00602334 = v1;
    s32 v2 = func_003C8464((s32)&D_005BF99C, (s32)&D_00602304, (s32)&D_00616A20);
    D_00602338 = v2;
    D_00636444 = (s32)&D_00602324;
    D_00602324.unk0 = (s32)&D_006797F8;
    D_00602324.unk8 = 0;
    D_00602324.unkA = 0;
    D_00602324.unk4 = 0;
    func_004F195C((s32)&D_0060233C);
}

void func_0052B370(void) { }

void func_0052B378(void) { }

void func_0052B380(void) { }

}
