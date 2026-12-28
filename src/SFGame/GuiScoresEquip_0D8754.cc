/* Drafted by tools/draft.py. The file name SFGame/GuiScoresEquip.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern void *D_00635AB0;
void func_000D8DE8(void *, s32);
void func_0030F370(void *);
s32 func_0030F660(void *, s32, s32, s32, s32);
void func_0037FE64(void *);

void func_000D8A44(void *self) {
    func_0037FE64(D_00635AB0);
    func_0030F370(self);
}

struct SD8A78 { PAD(0, 0x234); s32 unk234; };
s32 func_000D8A78(SD8A78 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg2 == 2) {
        func_000D8DE8(self, !self->unk234);
        return 1;
    }
    return func_0030F660(self, arg1, arg2, arg3, arg4);
}

}
