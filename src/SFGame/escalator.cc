/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern f32 D_005FD2DC;
extern s32 D_00634D68;
s32 func_000408A0(void);
void func_0039B384(s32, s32);
void func_003CAFA0(s32, s32, s32);

s32 func_0003F410(void) { return 0; }

struct S3F5B0 { u8 pad0[0x24]; s8 unk24; u8 pad25[0x4F]; u8 unk74; };
s32 func_0003F5B0(S3F5B0 *a0, s32 a1) {
    func_0039B384(a1, ((a0->unk24 & 1) & 255));
    func_0039B384(a1, (a0->unk74 & 255));
    return 1;
}

void func_0003FDD0(void) { D_005FD2DC = 32.0f; }

s32 func_00040824(void) {
    s32 *v0 = (s32 *)func_000408A0();
    return *v0;
}

void func_00040844(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

s32 func_000408AC(s32 a0) { return a0; }

struct S40940_1 { u8 pad0[0x78]; s8 unk78; };
struct S40940 { s32 unk0; s32 unk4; };
s32 func_00040940(S40940 *a0) {
    s32 result = 0;
    S40940_1 *v0 = (S40940_1 *)func_000408AC(a0->unk0);
    v0->unk78 = ((a0->unk4 != 0) & 255);
    return result;
}

void func_00517A30(void) { }

void func_00517A38(void) { }

void func_00517A40(void) { }

}
