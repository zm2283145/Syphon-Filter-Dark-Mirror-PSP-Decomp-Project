/* Drafted by tools/draft.py. The file name SFGame/targetManager.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct R39B9A8 { PAD(0, 0x10); void *unk10; };

extern s32 D_00634FF4;
extern char D_0065AA24[];
extern char D_0067B6E4[];
extern char D_0067B704[];
void func_0025A13C(void *);
void func_0025ABB8(void *, void *, s32);
void func_0025B588(void *, void *);
void func_0025D3B0(void *, void *, void *, void *, s32, s32);
s32 func_0039B804(s32);
R39B9A8 *func_0039B9A8(s32);
void func_004F18F0(void *);
s32 func_004F1D40(void *, void *, void *);

struct S25AA7C { PAD(0, 0x178); s32 unk178[1]; };
void func_0025AA7C(S25AA7C *self, s32 arg1) {
    s32 value3 = func_0039B804(arg1);
    func_0025A13C(self);
    for (s32 i = 0; i < value3; i++) {
        R39B9A8 *value2 = func_0039B9A8(arg1);
        s32 value = 0;
        if (value2) {
            value = func_004F1D40(value2, value2->unk10, D_0065AA24);
        }
        if (value) {
            func_0025ABB8(self, (void *)value, 0);
        }
    }
    s32 value6 = func_0039B804(arg1);
    for (s32 j = 0; j < value6; j++) {
        R39B9A8 *value5 = func_0039B9A8(arg1);
        s32 value4 = 0;
        if (value5) {
            value4 = func_004F1D40(value5, value5->unk10, D_0065AA24);
        }
        if (value4) {
            func_0025B588(self, (void *)value4);
        }
    }
    for (s32 k = 0; k < 2; k++) {
        self->unk178[k] = func_0039B804(arg1);
    }
}

struct S25B2F0_local { s32 unk0; PAD(4, 0x30); };
s32 func_0025B2F0(void *self, void *arg1, void *arg2, s32 arg3, u8 arg4) {
    S25B2F0_local local;
    func_0025D3B0(self, &local.unk0, arg1, arg2, arg3, arg4);
    return local.unk0;
}

struct S54E4C0 { void *unk0; };
void func_0054E4C0(S54E4C0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067B6E4;
        D_00634FF4 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54E4FC { PAD(0, 8); void *unk8; };
void func_0054E4FC(S54E4FC *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067B704;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
