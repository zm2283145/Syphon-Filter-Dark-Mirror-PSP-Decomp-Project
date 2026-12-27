/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_00200D54(s32);
s32 func_00202E14(void);
f32 func_00204998(s32);
void func_00207264(s32);
void func_00403004(s32);
s32 func_0040CBB4(s32);

s32 func_00202DC0(void) {
    s32 *v0 = (s32 *)func_00202E14();
    return *v0;
}

s32 func_00202E20(s32 a0) { return a0; }

struct S2036C0_1 { u8 pad0[0x28]; s32 unk28; };
struct S2036C0 { u8 pad0[0xE8]; S2036C0_1 *unkE8; };
s32 func_002036C0(S2036C0 *a0) { return a0->unkE8->unk28; }

struct S2036CC { u8 pad0[0xE8]; s32 unkE8; };
void func_002036CC(S2036CC *a0) { func_00200D54(a0->unkE8); }

struct S2036E8_1 { u8 pad0[0x270]; s32 unk270; };
struct S2036E8 { u8 pad0[0xE8]; S2036E8_1 *unkE8; };
s32 func_002036E8(S2036E8 *a0) { return a0->unkE8->unk270; }

struct S2038E0 { u8 pad0[0xEE]; s8 unkEE; };
s32 func_002038E0(S2038E0 *a0) { return ((a0->unkEE & 64) != 0); }

void func_00203DF4(void) { }

s32 func_00203DFC(void) { return 0; }

struct S204DB4_2 { u8 pad0[0x38]; s32 unk38; };
struct S204DB4_1 { u8 pad0[0x270]; S204DB4_2 *unk270; };
struct S204DB4 { u8 pad0[0xE8]; S204DB4_1 *unkE8; s8 unkEC; u8 padED[0x53]; f32 unk140; };
void func_00204DB4(S204DB4 *a0) {
    s32 v0 = func_0040CBB4(a0->unkE8->unk270->unk38);
    f32 v1 = func_00204998(v0);
    a0->unk140 = v1;
    a0->unkEC = (a0->unkEC | 16);
}

s32 func_00207238(s32 *a0) {
    s32 result = 0;
    func_00207264(*a0);
    return result;
}

struct S207378_1 { u8 pad0[0x28]; s32 unk28; };
s32 func_00207378(s32 *a0) {
    S207378_1 *v0 = (S207378_1 *)func_00202E20(*a0);
    return v0->unk28;
}

struct S207398_1 { u8 pad0[0x24]; s32 unk24; };
void func_00207398(s32 *a0) {
    S207398_1 *v0 = (S207398_1 *)func_00202E20(*a0);
    func_00403004(v0->unk24);
}

}
