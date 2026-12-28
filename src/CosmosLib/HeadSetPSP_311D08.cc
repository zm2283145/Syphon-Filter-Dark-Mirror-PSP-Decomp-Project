/* Drafted by tools/draft.py. The file name CosmosLib/HeadSetPSP.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct P6C7400_20000 { PAD(0, 0x4017); u8 unk4017; };
struct P6C7400 { PAD(0, 0x20000); P6C7400_20000 unk20000; };
struct P638060 { PAD(0, 0x58); s32 unk58; };

extern void *D_006138E0;
extern P638060 *D_00638060;
extern char D_0065BB10[];
extern char D_0065BB30[];
extern char D_0067CB58[];
extern P6C7400 *D_006C7400;
void *func_00301208(void);
void func_0031067C(void *, void *, s32, s32, s32);
struct S3121CC;
void func_003121CC(S3121CC *self, s32 arg1);
void func_00312D7C(void *);
void func_00313668(void *);
void func_003AE784(void *, s32);
s32 func_003AE810(void *);
void func_0044A7A0(s32, s32);
void func_0044A964(s32, s32);
void func_0044CE90(s32, s32, void *);
void func_004F18F0(void *);
void func_004F359C(void *, s32, s32, void *, s32, s32);

struct S3121CC { PAD(0, 4); void *unk4; };
void func_003121CC(S3121CC *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0065BB30;
        func_003AE784(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S312228 { void *unk0; };
void func_00312228(S312228 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0065BB10;
        func_00312D7C(self);
        func_004F359C((char *)self + 0x464, 1, 0xC, (void *)func_003121CC, 0, 0);
        func_003AE784((char *)self + 0x45C, 2);
        func_003AE784((char *)self + 0x7C, 2);
        func_003AE784((char *)self + 0x68, 2);
        func_003AE784((char *)self + 0x5C, 2);
        func_004F359C((char *)self + 20, 8, 8, (void *)func_003AE784, 0, 0);
        func_003AE784((char *)self + 4, 2);
        self->unk0 = D_0067CB58;
        D_00638060 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

s32 func_00312468(s32 arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < 8) {
        if (func_003AE810((void *)(arg0 + (arg1 << 3) + 20)) < 400) {
            return 1;
        }
        return 0;
    }
    return 0;
}

struct S3125C8_local_0 { char unk0[1]; };
struct S3125C8_local { S3125C8_local_0 unk0; PAD(1, 0xC); s32 unkC; };
struct S3125C8 { PAD(0, 0x54); s32 unk54; PAD(0x58, 0x454); s32 unk454; };
s32 func_003125C8(S3125C8 *self) {
    S3125C8_local local;
    func_0044CE90(self->unk54, self->unk454, &local.unk0);
    return local.unkC;
}

void func_003129BC(s32 arg0) {
    P6C7400_20000 *value2 = &D_006C7400->unk20000;
    if (!value2->unk4017) {
        void *value = func_00301208();
        func_0031067C(value, func_00301208(), 0x10, 9, 0);
    }
}

void func_00312A1C(s32 arg0) {
    P6C7400_20000 *value2 = &D_006C7400->unk20000;
    if (!value2->unk4017) {
        void *value = func_00301208();
        func_0031067C(value, func_00301208(), 0x10, 10, 0);
    }
}

s32 func_003135F4(void) {
    func_0044A7A0(D_00638060->unk58, 0xC00);
    func_0044A964(D_00638060->unk58, 0x10);
    func_00313668(D_006138E0);
    return 0;
}

struct S5677D4 { void *unk0; };
void func_005677D4(S5677D4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067CB58;
        D_00638060 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
