/* Drafted by tools/draft.py. The file name CosmosLib/XModel.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct G690D10 { PAD(0, 0x1080); s32 unk1080; s8 unk1084; };
struct T6DA968 { PAD(0, 4); s32 unk4; PAD(8, 0x24); s32 unk24; f32 unk28; };

extern char D_005E7CF4[];
extern char D_005E7CF8[];
extern char D_0065F490[];
extern char D_0065F530[];
extern G690D10 D_00690D10;
extern T6DA968 D_006DA968[];
extern char D_006DAD88[];
s32 func_002EF7E0(void *);
void func_002EF848(void *);
void func_002EF8B8(void *, void *, s32);
void func_0039BDE4(void *, s32);
void func_00414FD4(void *);
void func_00414FF4(void *);
void func_004168A8(void);
s32 func_0044C474(void *, void *);
void func_004F18F0(void *);
s32 func_004FF408(void *, void *, s32);

void func_004155F4(s32 arg0, s32 arg1) {
    if (arg1) {
        D_00690D10.unk1080 = D_00690D10.unk1080 - 1;
        D_00690D10.unk1084 = 1;
    }
}

struct S415654 { PAD(0, 0x18); void *unk18; };
void func_00415654(S415654 *self, s32 arg1) {
    if (self) {
        self->unk18 = D_0065F490;
        func_00414FF4(self);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_004158D8(void *self, void *arg1) {
    func_00414FD4(self);
    if (!func_002EF7E0(arg1)) {
        func_002EF8B8(arg1, (char *)self + 0x10, 0);
        func_002EF848(arg1);
    }
}

s32 func_0041592C(void *self) {
    if (func_004FF408(self, D_005E7CF4, 3)) {
        func_004FF408(self, D_005E7CF8, 3);
        return 1;
    }
    return 0;
}

void func_00415C14(void) {
    for (s32 i = 0; i < 0x18; i++) {
        D_006DA968[i].unk4 = -1;
        D_006DA968[i].unk24 = 0;
        D_006DA968[i].unk28 = 0.0f;
    }
}

s32 func_00416868(void) {
    s32 value = 0;
    if (!func_0044C474(D_006DAD88, (void *)func_004168A8)) {
        value = 1;
    }
    return value;
}

struct S597C28 { PAD(0, 0x20); void *unk20; };
void func_00597C28(S597C28 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065F530;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
