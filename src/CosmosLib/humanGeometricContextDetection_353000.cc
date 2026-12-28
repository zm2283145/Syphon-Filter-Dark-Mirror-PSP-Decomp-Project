/* Drafted by tools/draft.py. The file name CosmosLib/humanGeometricContextDetection.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_0065EED0[];
extern char D_0065EEF8[];
extern char D_0065F7A4[];
extern char D_0065F7CC[];
extern char D_0067D26C[];
void func_0040CB5C(void *, s32);
void func_0041C374(void *, s32, f32);
void func_004F18F0(void *);
void func_0056D4C0(void *, s32);
void func_0056DBE0(void *, s32);

struct S3532B4 { PAD(0, 4); void *unk4; };
void func_003532B4(S3532B4 *self, s32 arg1, f32 f0) {
    if (self->unk4) {
        func_0041C374(self->unk4, arg1, f0);
    }
}

struct S56D3B4 { PAD(0, 8); void *unk8; };
void func_0056D3B4(S56D3B4 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067D26C;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56D7A4 { PAD(0, 0x48); void *unk48; PAD(0x4C, 0xD4); void *unkD4; };
void func_0056D7A4(S56D7A4 *self, s32 arg1) {
    if (self) {
        self->unk48 = D_0065F7A4;
        if ((char *)self + 0xCC) {
            self->unkD4 = D_0067D26C;
        }
        func_0040CB5C((char *)self + 80, 2);
        func_0056D4C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56D918 { PAD(0, 0x48); void *unk48; };
void func_0056D918(S56D918 *self, s32 arg1) {
    if (self) {
        self->unk48 = D_0065F7CC;
        func_0056D4C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56DF00 { PAD(0, 0x48); void *unk48; };
void func_0056DF00(S56DF00 *self, s32 arg1) {
    if (self) {
        self->unk48 = D_0065EED0;
        func_0056DBE0((char *)self + 2640, 2);
        func_0056DBE0((char *)self + 0xB0, 2);
        func_0040CB5C((char *)self + 80, 2);
        func_0056D4C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56DF80 { PAD(0, 0x48); void *unk48; PAD(0x4C, 0xF8); void *unkF8; };
void func_0056DF80(S56DF80 *self, s32 arg1) {
    if (self) {
        self->unk48 = D_0065EEF8;
        if ((char *)self + 0xB0) {
            self->unkF8 = D_0065EED0;
            func_0056DBE0((char *)self + 0xB00, 2);
            func_0056DBE0((char *)self + 0x160, 2);
            func_0040CB5C((char *)self + 0x100, 2);
            func_0056D4C0((char *)self + 0xB0, 0);
        }
        func_0040CB5C((char *)self + 80, 2);
        func_0056D4C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56E034 { PAD(0, 0x48); void *unk48; };
void func_0056E034(S56E034 *self, s32 arg1) {
    if (self) {
        self->unk48 = D_0065EED0;
        func_0056DBE0((char *)self + 2640, 2);
        func_0056DBE0((char *)self + 0xB0, 2);
        func_0040CB5C((char *)self + 80, 2);
        func_0056D4C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56E0B4 { PAD(0, 0x48); void *unk48; PAD(0x4C, 0xF8); void *unkF8; };
void func_0056E0B4(S56E0B4 *self, s32 arg1) {
    if (self) {
        self->unk48 = D_0065EEF8;
        if ((char *)self + 0xB0) {
            self->unkF8 = D_0065EED0;
            func_0056DBE0((char *)self + 0xB00, 2);
            func_0056DBE0((char *)self + 0x160, 2);
            func_0040CB5C((char *)self + 0x100, 2);
            func_0056D4C0((char *)self + 0xB0, 0);
        }
        func_0040CB5C((char *)self + 80, 2);
        func_0056D4C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
