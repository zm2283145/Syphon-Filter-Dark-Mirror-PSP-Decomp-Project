/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 *D_006128F8;
extern f32 D_006174AC;
void func_002EC6EC(s32);
void func_002EC744(void);
void func_002EC7F8(s32);
void func_002EC890(s32);
void func_004144E4(s32, s32);
void func_0043B5F0(s32, s32);
void func_005AB09C(s32);
void func_005AB0D4(void);

void func_0040E5F4(s32 a0) {
    func_002EC6EC(a0);
    func_002EC7F8(1);
}

s32 func_0040E6A8(void) {
    func_005AB0D4();
    return 1;
}

void func_0040E784(void) { }

void func_0040F1E0(void) { }

void func_0040F1E8(void) { }

struct S40F95C_2 { u8 pad0[0x10]; s32 unk10; };
struct S40F95C_1 { u8 pad0[0x11C0]; S40F95C_2 *unk11C0; };
struct S40F95C { S40F95C_1 *unk0; };
void func_0040F95C(S40F95C *a0, s32 a1) {
    func_0043B5F0(*((s32 *)(a0->unk0->unk11C0->unk10 + (a1 << 2))), (a1 << 2));
}

void func_0040FA24(s32 a0, s32 a1) {
    s32 *v0 = D_006128F8;
    D_006128F8 = (s32 *)((s32)v0 + 4);
    *v0 = ((a1 & 0xFFFF) | 0xE010000);
    s32 *v1 = D_006128F8;
    D_006128F8 = (s32 *)((s32)v1 + 4);
    *v1 = 0xC000000;
}

void func_0040FF1C(s32 a0) { func_004144E4(0, a0); }

void func_0040FF3C(s32 a0) { func_004144E4(1, a0); }

struct S41022C { u8 pad0[0xF8]; s32 unkF8; };
void func_0041022C(S41022C *a0) {
    func_0040E5F4((s32)a0);
    func_002EC744();
    func_005AB09C(a0->unkF8);
    func_002EC890(-1);
}

void func_00411DD4(void) { D_006174AC = 32.0f; }

}
