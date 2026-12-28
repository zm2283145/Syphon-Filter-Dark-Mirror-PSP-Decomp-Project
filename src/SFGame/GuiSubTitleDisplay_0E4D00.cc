/* Drafted by tools/draft.py. The file name SFGame/GuiSubTitleDisplay.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

void func_0030F558(void *, f32);

struct SE575C { PAD(0, 0x58); f32 unk58; };
void func_000E575C(SE575C *self, f32 f0) {
    func_0030F558(self, f0);
    self->unk58 = self->unk58 + f0 / 30.0f;
}

}
