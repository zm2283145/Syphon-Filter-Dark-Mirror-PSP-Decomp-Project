/* Drafted by tools/draft.py. The file name SFGame/GuiReadyScreenCharacter.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_00643AB0[];
void func_000D5A80(void *);
void func_0030EA80(void *, s32);
void func_0030EFA8(void *);
void func_004F18F0(void *);

struct SD4DAC { void *unk0; };
void func_000D4DAC(SD4DAC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00643AB0;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_000D4E24(void *self) {
    func_0030EFA8(self);
    func_000D5A80(self);
}

}
