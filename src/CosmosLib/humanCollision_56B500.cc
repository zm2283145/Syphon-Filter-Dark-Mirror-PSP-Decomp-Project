/* Drafted by tools/draft.py. The file name CosmosLib/humanCollision.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct R2E6F14 { PAD(0, 8); f32 unk8; };

extern char D_0065D890[];
extern char D_00679C28[];
extern char D_0067D160[];
extern char D_0067D180[];
extern char D_0067D1A8[];
R2E6F14 *func_002E6F14(s32);
void func_0039BDE4(void *, s32);
void func_003E2338(void *);
void func_004F18F0(void *);
void func_004F359C(void *, s32, s32, void *, s32, s32);
void func_0056BE08(void);

struct S56B740_84 { PAD(0, 0xB0); u8 unkB0; };
struct S56B740 { PAD(0, 0x84); S56B740_84 *unk84; };
char *func_0056B740(S56B740 *self) {
    if (self->unk84 && self->unk84->unkB0) {
        func_003E2338((char *)self + 0x10);
    }
    return (char *)self + 0x10;
}

struct S56BEA4 { s32 unk0[1]; void *unk4; };
S56BEA4 *func_0056BEA4(S56BEA4 *self, u8 arg1) {
    self->unk4 = D_00679C28;
    if (arg1) {
        for (s32 j = 0; j < 1; j++) {
            self->unk0[j] = -1;
        }
    } else {
        for (s32 i = 0; i < 1; i++) {
            self->unk0[i] = 0;
        }
    }
    return self;
}

struct S56C0AC { PAD(0, 0x20); void *unk20; };
void func_0056C0AC(S56C0AC *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0067D180;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56C134 { PAD(0, 0x20); void *unk20; };
void func_0056C134(S56C134 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56CB78 { PAD(0, 0x1110); void *unk1110; };
void func_0056CB78(S56CB78 *self, s32 arg1) {
    if (self) {
        self->unk1110 = D_0067D160;
        func_004F359C((char *)self + 0x10, 0x10, 0x110, (void *)func_0056BE08, 0, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56CBE8 { PAD(0, 0x1110); void *unk1110; };
void func_0056CBE8(S56CBE8 *self, s32 arg1) {
    if (self) {
        self->unk1110 = D_0067D160;
        func_004F359C((char *)self + 0x10, 0x10, 0x110, (void *)func_0056BE08, 0, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56CF98 { PAD(0, 0x20); void *unk20; };
void func_0056CF98(S56CF98 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0067D1A8;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

s32 func_0056D258(s32 arg0, s32 arg1, s32 arg2) {
    s32 value = 1;
    if (func_002E6F14(arg2)->unk8 < 0.5f) {
        value = 0;
    }
    return value;
}

}
