/* Drafted by tools/draft.py. The file name SFGame/GamePlayManagerSinglePlayer.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_00635C5C;
extern char D_00678474[];
void func_004F18F0(void *);

struct S51FBA0 { void *unk0; };
void func_0051FBA0(S51FBA0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00678474;
        D_00635C5C = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51FBE4 { void *unk0; };
void func_0051FBE4(S51FBE4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00678474;
        D_00635C5C = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
