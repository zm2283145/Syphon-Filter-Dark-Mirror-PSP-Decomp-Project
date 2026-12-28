/* Drafted by tools/draft.py. The file name SFGame/TrailMan.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_00639BFC;
extern char D_0067BA24[];
void func_004F18F0(void *);

struct S54EC64 { void *unk0; };
void func_0054EC64(S54EC64 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067BA24;
        D_00639BFC = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
