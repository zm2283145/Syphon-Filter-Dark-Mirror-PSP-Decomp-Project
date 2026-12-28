/* Drafted by tools/draft.py. The file name SFGame/SKATlevel.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct R3F37A8 { s32 unk0; };

extern char D_0065E42C[];
void func_0023C2E8(void *, s32);
void func_0023C39C(void *, s32);
void func_002EF404(void *, s32);
void func_003EF5FC(void *, s32);
R3F37A8 *func_003F37A8(void *, s32);
void func_004F18F0(void *);

struct S23BCA0_arg1 { s32 unk0; };
s32 func_0023BCA0(void *self, S23BCA0_arg1 *arg1) {
    R3F37A8 *value = func_003F37A8(self, 0);
    if (value && arg1->unk0 == value->unk0) {
        return 1;
    }
    return 0;
}

struct S23C228_4BC { s32 unk0; PAD(4, 0xC8); };
struct S23C228 { PAD(0, 0x4BC); S23C228_4BC unk4BC[1]; };
char *func_0023C228(S23C228 *self) {
    for (s32 i = 0; i < 0x10; i++) {
        if (self->unk4BC[i].unk0 == -1) {
            return (char *)((char *)self + i * 200) + 0x4BC;
        }
    }
    return 0;
}

void func_0023C3D8(void *self) {
    for (s32 i = 0; i < 0x10; i++) {
        func_0023C39C(self, i);
        func_0023C2E8(self, i);
    }
}

struct S23C574 { PAD(0, 0x1344); s32 unk1344; s32 unk1348; s32 unk134C; };
void func_0023C574(S23C574 *self, f32 f0, f32 f1, f32 f2) {
    if (!(f0 < 0.0f)) {
        self->unk1344 = (s32)(f0 * 65536.0f);
    }
    if (!(f1 < 0.0f)) {
        self->unk1348 = (s32)(f1 * 65536.0f);
    }
    if (!(f2 < 0.0f)) {
        self->unk134C = (s32)(f2 * 65536.0f);
    }
}

struct S54B900 { PAD(0, 0x224); void *unk224; };
void func_0054B900(S54B900 *self, s32 arg1) {
    if (self) {
        self->unk224 = D_0065E42C;
        func_003EF5FC(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54B95C { PAD(0, 0x224); void *unk224; };
void func_0054B95C(S54B95C *self, s32 arg1) {
    if (self) {
        self->unk224 = D_0065E42C;
        func_003EF5FC(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_0054BA04(void *arg0, s32 arg1) {
    if (arg0) {
        func_002EF404((char *)arg0 + 4, 2);
        if (arg1 & 1) {
            func_004F18F0(arg0);
        }
    }
}

}
