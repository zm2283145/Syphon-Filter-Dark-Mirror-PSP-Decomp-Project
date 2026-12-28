/* Drafted by tools/draft.py. The file name SFGame/svo_tasks.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern void *D_0063D3C8;
extern char D_00653014[];
extern char D_00653054[];
extern char D_0067B6AC[];
void func_00255580(void *);
void func_00255C68(void *, void *);
void func_004F18F0(void *);
void func_004FF5B0(void *, void *, s32);

struct S2554F8 { void *unk0; };
void func_002554F8(S2554F8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00653054;
        func_00255C68(D_0063D3C8, self);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S256404 {
    PAD(0, 8);
    s32 unk8;
    s16 unkC;
    s16 unkE;
    PAD(0x10, 0x14);
    void *unk14;
    PAD(0x18, 0x3C);
    s32 unk3C;
};
struct S256404_arg1 { s8 unk0; };
struct S256404_arg2 { s8 unk0; };
S256404 *func_00256404(S256404 *self, S256404_arg1 *arg1, S256404_arg2 *arg2, s32 arg3) {
    func_00255580(self);
    self->unk14 = D_00653014;
    if (arg1 && arg1->unk0 && arg2 && arg2->unk0) {
        func_004FF5B0((char *)self + 0x18, arg1, 0x10);
        func_004FF5B0((char *)self + 0x29, arg2, 0x10);
        self->unk3C = arg3;
        self->unk8 = 0x61A8;
        self->unkE = 1;
        self->unkC = 0;
    }
    return self;
}

struct S54E03C { void *unk0; };
void func_0054E03C(S54E03C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067B6AC;
        D_0063D3C8 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
