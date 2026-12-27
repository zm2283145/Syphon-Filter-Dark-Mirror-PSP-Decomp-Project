/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_00635AA8_t { u8 pad0[0xE8]; s32 unkE8; };
extern u8 D_005BEA88;
extern u8 D_005BEA98;
extern u8 D_005BEAA8;
extern u8 D_005BEAB8;
extern u8 D_006020FC;
extern D_00635AA8_t *D_00635AA8;
extern s32 D_006A0038;
void func_000E3714(s32);
void func_000E3730(s32);
void func_000E37D8(s32, s32);
void func_000E38CC(s32, s32);
void func_000E4154(s32, s32);
void func_0030C308(s32);
void func_0030F1A8(s32);
void func_00373F54(s32, s32);
void func_0039B7A8(s32, s32);

struct SE1740_1 { u8 pad0[0x8]; s32 unk8; };
void func_000E1740(SE1740_1 *a0) {
    func_00373F54(D_00635AA8->unkE8, 1);
    func_0030F1A8((s32)a0);
    a0->unk8 = -1;
}

void func_000E1F3C(s32 a0) { func_0039B7A8(a0, (s32)&D_006020FC); }

void func_000E2590(s32 a0) {
    func_0030C308(a0);
    func_000E4154(a0, -1);
}

s32 func_000E3430(s32 *a0) {
    s32 result = 0;
    func_000E3714(*a0);
    return result;
}

s32 func_000E345C(s32 *a0) {
    s32 result = 0;
    func_000E3730(*a0);
    return result;
}

struct SE36B4 { s32 unk0; s32 unk4; };
s32 func_000E36B4(SE36B4 *a0) {
    s32 result = 0;
    func_000E37D8(a0->unk0, a0->unk4);
    return result;
}

struct SE36E4 { s32 unk0; s32 unk4; };
s32 func_000E36E4(SE36E4 *a0) {
    s32 result = 0;
    func_000E38CC(a0->unk0, a0->unk4);
    return result;
}

s32 func_00529F84(void) { return (s32)&D_005BEA88; }

s32 func_0052A064(void) { return (s32)&D_005BEA98; }

s32 func_0052A150(void) { return (s32)&D_005BEAA8; }

s32 func_0052A23C(void) { return (s32)&D_005BEAB8; }

s32 func_0052A4EC(void) { return D_006A0038; }

}
