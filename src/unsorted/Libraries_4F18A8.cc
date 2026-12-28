/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct P632DBC { PAD(0, 8); s32 unk8; s32 unkC; };
struct P632DB8 { PAD(0, 4); s32 unk4; PAD(8, 0xC); u8 unkC; PAD(0xD, 0x10); s32 unk10; };

extern P632DB8 *D_00632DB8;
extern P632DBC *D_00632DBC;
extern void *D_00632E04;
extern s32 D_00632E08;
extern s32 D_00632E0C;
extern s32 D_00632E18;
extern char D_00675C88[];
extern char D_00675CDC[];
extern s32 D_006E2B60;
s32 func_002C8A2C(s32);
void func_004F18F0(void *);
void func_004F1AB4(s32);
s32 func_004F1D40(s32, void *, void *);
void func_004F1DD4(void);
void func_004F1FF8(void);
s32 func_004F2048(s32, void *);
void func_004F20A8(s32);
void func_004F3738(void);
void func_004F3764(void);
struct S4FBB48_arg1;
void func_004FBB48(s32 arg0, S4FBB48_arg1 *arg1);
void func_004FDC84(void);
s32 func_004FDE64(s32);
void func_00504D88(s32, void *);

s32 func_004F1E0C(s32 arg0, void *arg1, void *arg2) {
    s32 value = func_004F1D40(arg0, arg1, arg2);
    if (!value) {
        func_004F1DD4();
    }
    return value;
}

s32 func_004F1F88(s32 arg0) {
    s32 value = func_004FDE64(arg0);
    if (!value) {
        func_004F3738();
    }
    return value;
}

struct S4F2140_local_0 { char unk0[1]; };
struct S4F2140_local { S4F2140_local_0 unk0; PAD(1, 4); };
s32 func_004F2140(s32 arg0) {
    S4F2140_local local;
    if (!D_00632DBC) {
        func_004F1FF8();
    }
    s32 value = 0;
    if (arg0 & 0xF) {
        value = 0x10 - (arg0 & 0xF);
    }
    if ((u32)D_00632DBC->unk8 < (u32)(arg0 + value + D_00632DBC->unkC + 0x40)) {
        func_004F20A8(arg0 + value);
    }
    return func_004F2048(arg0 + value, &local.unk0);
}

struct S4F2974 { s32 unk0; };
struct S4F2974_arg1 { s8 unk0; };
struct S4F2974_arg2 { s32 unk0; };
void func_004F2974(S4F2974 *self, S4F2974_arg1 *arg1, S4F2974_arg2 *arg2) {
    self->unk0 = D_00632DB8->unk4;
    arg1->unk0 = D_00632DB8->unkC;
    arg2->unk0 = D_00632DB8->unk10;
}

struct S4F2DBC { PAD(0, 4); void *unk4; };
void func_004F2DBC(S4F2DBC *self, s32 arg1) {
    S4F2DBC *object = self;
    if (object) {
        object->unk4 = D_00675C88;
        if (arg1 & 1) {
            func_004F18F0(object);
        }
    }
}

void func_004F3738(void) {
    D_00632E18 = 1;
    func_004F3764();
    func_004FDC84();
}

void func_004F3764(void) {
    if (D_00632E08) {
        ((void (*)(void))D_00632E08)();
    }
    func_004F1AB4(3);
}

void func_004F3798(void) {
    if (D_00632E0C) {
        ((void (*)(void))D_00632E0C)();
    }
    func_004F3764();
}

struct S4F380C_local { void *unk0; s8 unk4; PAD(5, 8); s32 unk8; PAD(0xC, 0x70); };
struct S4F380C { void *unk0; };
void func_004F380C(S4F380C *self, s32 arg1) {
    S4F380C_local local;
    local.unk0 = D_00632E04;
    D_00632E04 = &local.unk0;
    local.unk4 = 2;
    local.unk8 = 0;
    S4F380C *object = self;
    if (object) {
        object->unk0 = D_00675CDC;
        if (arg1 & 1) {
            func_004F18F0(object);
        }
    }
    D_00632E04 = local.unk0;
}

struct S4FBB48_arg1 { s32 unk0; };
void func_004FBB48(s32 arg0, S4FBB48_arg1 *arg1) {
    if (arg1->unk0) {
        func_004FBB48(arg0, (S4FBB48_arg1 *)arg1->unk0);
    }
    func_00504D88(arg0, arg1);
}

struct S4FBCA4 { s32 unk0; };
s32 func_004FBCA4(S4FBCA4 *self, s32 arg1) {
    D_006E2B60 = 0;
    s32 value = func_002C8A2C(arg1);
    if (value == -1 && D_006E2B60) {
        self->unk0 = D_006E2B60;
        return value;
    }
    return value;
}

s32 func_004FDC9C(s32 arg0) {
    s32 result = arg0;
    if (arg0 < 0) {
        result = -arg0;
    }
    return result;
}

}
