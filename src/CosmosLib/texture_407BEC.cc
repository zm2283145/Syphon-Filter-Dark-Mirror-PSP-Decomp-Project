/* Drafted by tools/draft.py. The file name CosmosLib/texture.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_006170C4;
extern s32 D_00634DC8;
extern char D_0067EC78[];
extern char D_00690D10[];
extern s32 D_006DA694;
extern s32 D_006DA698[];
s32 func_00408400(void);
void func_00413448(void *, s32, s32);
void func_004F18F0(void *);

void func_0040811C(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_004F18F0(arg0);
    }
}

s32 func_0040848C(void) {
    s32 value2 = D_006DA694;
    if ((u32)value2 < 0x80u) {
        func_00413448(D_00690D10, 0x4000, value2 & 0xFFFF);
        s32 value = D_006DA694;
        D_006DA694 = value + 1;
        return D_006DA698[value];
    }
    return 0;
}

void func_00408500(s32 arg0) {
    if ((u32)arg0 < 0x80u) {
        s32 value = func_00408400();
        if (!arg0) {
            D_006170C4 = value;
        } else {
            D_006DA698[arg0] = value - D_006170C4;
        }
    }
}

struct S595ABC { void *unk0; };
void func_00595ABC(S595ABC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EC78;
        D_00634DC8 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S595AF8 { void *unk0; };
void func_00595AF8(S595AF8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EC78;
        D_00634DC8 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
