/* Drafted by tools/draft.py. The file name SFGame/InteractManager.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_00635AB4;
extern char D_00676CDC[];
extern char D_0067A1EC[];
void func_004F18F0(void *);

struct S53567C { PAD(0, 8); void *unk8; };
void func_0053567C(S53567C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00676CDC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5356B0 { void *unk0; };
void func_005356B0(S5356B0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067A1EC;
        D_00635AB4 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
