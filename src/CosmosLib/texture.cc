/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00408500;
extern u8 D_00408560;
extern s32 D_006170B8;
extern s32 D_006170C4;
extern s32 D_006170C8;
extern s32 D_006170CC;
extern s32 D_006170D0;
extern u8 D_006170E8;
extern s32 D_00634DC8;
extern u8 D_0067EC88;
extern u8 D_00690D10;
extern s32 D_006DA694;
extern s32 D_006DA698;
s32 func_00408400(void);
void func_0040848C(void);
s32 func_00413384(s32, s32, s32, s32);
void func_004F195C(s32, s32);

struct S407EB0 { u8 pad0[0x4C]; s32 unk4C; };
void func_00407EB0(S407EB0 *a0) { a0->unk4C = ((a0->unk4C & -5) | 1); }

struct S407EC8 { u8 pad0[0x4C]; s32 unk4C; };
void func_00407EC8(S407EC8 *a0) { a0->unk4C = ((a0->unk4C & -9) | 2); }

struct S408104 { s32 unk0; s32 unk4; s8 unk8; };
s32 func_00408104(S408104 *a0) {
    a0->unk0 = -1;
    a0->unk4 = -1;
    a0->unk8 = 0;
    return (s32)a0;
}

void func_00408148(void) { }

void func_00408150(void) { }

void func_00408158(void) { }

s32 func_004082AC(void) { return 1; }

struct S4082B4 { u8 pad0[0x4]; s32 unk4; s32 unk8; };
void func_004082B4(S4082B4 *a0) {
    s32 v0 = func_00413384((s32)&D_00690D10, 0x4000, 0, (s32)&D_00408500);
    a0->unk4 = v0;
    s32 v1 = func_00413384((s32)&D_00690D10, 0x4000, 1, (s32)&D_00408560);
    a0->unk8 = v1;
    D_006DA694 = 0;
    D_006170CC = 0;
    D_006170D0 = 0;
    D_006170C4 = 0;
    D_006170C8 = 0;
    D_006DA698 = 0;
}

void func_0040834C(void) {
    D_006170CC = 0;
    s32 v0 = func_00408400();
    D_006170C8 = v0;
    D_006DA694 = 0;
    func_0040848C();
}

s32 func_00408380(void) {
    s32 v0 = D_006170C8;
    s32 v1 = func_00408400();
    D_006170C8 = v1;
    D_006170CC = (D_006170CC + (v1 - v0));
    return (v1 - v0);
}

void func_00408560(void) {
    s32 v0 = func_00408400();
    D_006170D0 = (v0 - D_006170C4);
}

void func_00408590(void) {
    D_00634DC8 = (s32)&D_006170B8;
    D_006170B8 = (s32)&D_0067EC88;
    func_004F195C((s32)&D_006170E8, (s32)&D_0067EC88);
}

}
