/* Drafted by tools/draft.py. The file name SFGame/hud.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005C0088[];
extern s32 D_00635AA8;
extern char D_0065D890[];
extern char D_006798DC[];
void func_0039BDE4(void *, s32);
void func_004F18F0(void *);

struct SF296C { PAD(0, 4); void *unk4; };
void func_000F296C(SF296C *self, s32 arg1) {
    if (self) {
        void *value = self->unk4;
        if (value) {
            release(value, D_005C0088, 500);
        }
        self->unk4 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52CE64 { void *unk0; };
void func_0052CE64(S52CE64 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006798DC;
        D_00635AA8 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52D238 { PAD(0, 0x20); void *unk20; };
void func_0052D238(S52D238 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52D294 { PAD(0, 0x20); void *unk20; };
void func_0052D294(S52D294 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
