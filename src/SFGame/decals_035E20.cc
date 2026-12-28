/* Drafted by tools/draft.py. The file name SFGame/decals.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_00635B64;
extern char D_00677778[];
void func_004F18F0(void *);

struct S514FC8 { void *unk0; };
void func_00514FC8(S514FC8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00677778;
        D_00635B64 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
