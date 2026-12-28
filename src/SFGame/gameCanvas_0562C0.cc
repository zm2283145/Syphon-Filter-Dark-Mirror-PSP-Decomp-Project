/* Drafted by tools/draft.py. The file name SFGame/gameCanvas.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_0063A114[];
extern char D_0063A234[];
void func_000562C0(void *, s32);
void func_004F18F0(void *);

struct S51BEB8 { void *unk0; };
void func_0051BEB8(S51BEB8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0063A114;
        func_000562C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51BF20 { void *unk0; };
void func_0051BF20(S51BF20 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0063A234;
        func_000562C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
