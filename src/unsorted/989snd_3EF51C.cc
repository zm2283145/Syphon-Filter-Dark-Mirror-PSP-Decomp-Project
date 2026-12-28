/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_0065E394[];
void func_003F038C(void *, s32);
void func_004F18F0(void *);
s32 func_004FEE14(void);

struct S3EF5FC { PAD(0, 0x224); void *unk224; };
void func_003EF5FC(S3EF5FC *self, s32 arg1) {
    if (self) {
        self->unk224 = D_0065E394;
        func_003F038C(self, 2);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S3EF94C { PAD(0, 0x88); s32 unk88[1]; PAD(0x8C, 0x18C); s32 unk18C; };
s32 func_003EF94C(S3EF94C *self, s32 arg1) {
    s32 result = 0;
    if ((u32)arg1 < (u32)self->unk18C) {
        result = self->unk88[arg1];
    }
    return result;
}

struct S3EFBA0 { PAD(0, 0x220); u8 unk220; };
void func_003EFBA0(S3EFBA0 *self) {
    if (!self->unk220) {
        self->unk220 = 1;
    }
}

struct S3EFC10 { PAD(0, 0x220); u8 unk220; };
void func_003EFC10(S3EFC10 *self) {
    if (self->unk220) {
        self->unk220 = 0;
    }
}

struct S3EFC24_1E8 { PAD(0, 8); s32 unk8; };
struct S3EFC24 { PAD(0, 0x1E8); S3EFC24_1E8 *unk1E8; };
s32 func_003EFC24(S3EFC24 *self, s32 arg1) {
    if ((u32)self->unk1E8->unk8 >= (u32)arg1) {
        return 1;
    }
    return 0;
}

s32 func_003EFCCC(void) {
    s32 value2 = func_004FEE14();
    s32 value;
    if (!(value2 & -0x10000)) {
        value = (value2 << 0x10 | func_004FEE14()) & 0x7FFFFFFF;
    } else {
        value = value2;
    }
    return value | (s32)0x80000000;
}

}
