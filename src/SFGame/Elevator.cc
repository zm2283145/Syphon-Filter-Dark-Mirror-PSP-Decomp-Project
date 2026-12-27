/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00634D68;
extern u8 D_00693090;
extern u8 D_00693210;
extern u8 D_00693390;
extern u8 D_00693510;
extern s32 D_00693690;
void func_0003AA70(s32, s32);
void func_0003AB40(s32, s32);
void func_0003AC10(s32);
void func_0003AC40(s32);
void func_0003AD34(s32, s32);
void func_0003B280(s32, s32, s32, s32);
s32 func_0003B4F0(void);
s32 func_0003B538(void);
void func_0005D0D8(s32);
void func_0005D198(s32);
s32 func_0005DE48(s32);
void func_0007AC00(s32, s32, s32, s32, s32, s32);
s32 func_002FD80C(s32);
void func_003C8170(s32, s32);
void func_003C8194(s32, s32);
void func_003CAFA0(s32, s32, s32);

void func_0003A8E4(s32 a0) { func_0005D0D8(a0); }

void func_0003A988(s32 a0) { func_0005D198(a0); }

struct S3AF00 { u8 pad0[0xCA]; u16 unkCA; };
s32 func_0003AF00(S3AF00 *a0) { return (0 < a0->unkCA); }

s32 func_0003B458(void) {
    s32 *v0 = (s32 *)func_0003B4F0();
    return *v0;
}

void func_0003B478(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

void func_0003B4A0(s32 a0) {
    s32 v0 = D_00693690;
    s32 *v1 = (s32 *)func_0005DE48(a0);
    func_003C8170(v0, *v1);
    s32 v2 = D_00693690;
    s32 *v3 = (s32 *)func_0003B538();
    func_003C8194(v2, *v3);
}

s32 func_0003B4FC(s32 a0) { return a0; }

s32 func_0003B544(s32 a0) { return a0; }

void func_0003BA84(s32 *a0) {
    s32 v0 = func_0003B4FC(*a0);
    func_0003AC10(v0);
}

void func_0003BAA8(s32 *a0) {
    s32 v0 = func_0003B4FC(*a0);
    func_0003AF00((S3AF00 *)v0);
}

struct S3BB04_2 { u8 pad0[0x4C]; s32 unk4C; };
struct S3BB04_1 { u8 pad0[0x94]; S3BB04_2 *unk94; };
s32 func_0003BB04(s32 *a0) {
    S3BB04_1 *v0 = (S3BB04_1 *)func_0003B4FC(*a0);
    return v0->unk94->unk4C;
}

s32 func_0003BB28(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_0003B4FC(*a0);
    func_0003AC40(v0);
    return result;
}

struct S3BB5C { s32 unk0; s32 unk4; };
s32 func_0003BB5C(S3BB5C *a0) {
    s32 result = 0;
    s32 v0 = func_0003B4FC(a0->unk0);
    s32 v1 = func_002FD80C(a0->unk4);
    func_0003AD34(v0, v1);
    return result;
}

struct S3BBF4 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_0003BBF4(S3BBF4 *a0) {
    s32 result = 0;
    s32 v0 = func_0003B4FC(a0->unk0);
    s32 v1 = a0->unk4;
    s32 v2 = func_002FD80C(a0->unk8);
    s32 v3 = func_002FD80C(a0->unkC);
    func_0003B280(v0, v1, v2, v3);
    return result;
}

struct S3BC6C { s32 unk0; s32 unk4; };
s32 func_0003BC6C(S3BC6C *a0) {
    s32 result = 0;
    s32 v0 = func_0003B4FC(a0->unk0);
    func_0007AC00((s32)&D_00693090, 0, a0->unk4, v0, 0, 0);
    return result;
}

struct S3BCC4 { s32 unk0; s32 unk4; };
s32 func_0003BCC4(S3BCC4 *a0) {
    s32 result = 0;
    s32 v0 = func_0003B4FC(a0->unk0);
    func_0007AC00((s32)&D_00693390, 0, a0->unk4, v0, 0, 0);
    return result;
}

struct S3BD1C { s32 unk0; s32 unk4; };
s32 func_0003BD1C(S3BD1C *a0) {
    s32 result = 0;
    s32 v0 = func_0003B4FC(a0->unk0);
    func_0007AC00((s32)&D_00693510, 0, a0->unk4, v0, 0, 0);
    return result;
}

struct S3BD74 { s32 unk0; s32 unk4; };
s32 func_0003BD74(S3BD74 *a0) {
    s32 result = 0;
    s32 v0 = func_0003B4FC(a0->unk0);
    func_0007AC00((s32)&D_00693210, 0, a0->unk4, v0, 0, 0);
    return result;
}

struct S3BDCC { s32 unk0; s32 unk4; };
s32 func_0003BDCC(S3BDCC *a0) {
    s32 result = 0;
    s32 v0 = func_0003B4FC(a0->unk0);
    func_0003AA70(v0, a0->unk4);
    return result;
}

struct S3BE10 { s32 unk0; s32 unk4; };
s32 func_0003BE10(S3BE10 *a0) {
    s32 result = 0;
    s32 v0 = func_0003B4FC(a0->unk0);
    func_0003AB40(v0, a0->unk4);
    return result;
}

struct S3BE54_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_0003BE54(s32 *a0) {
    S3BE54_1 *v0 = (S3BE54_1 *)func_0003B544(*a0);
    return v0->unk24;
}

struct S3BE74_1 { u8 pad0[0x28]; s32 unk28; };
s32 func_0003BE74(s32 *a0) {
    S3BE74_1 *v0 = (S3BE74_1 *)func_0003B544(*a0);
    return v0->unk28;
}

}
