/* Drafted by tools/draft.py. The file name SFGame/GuiSubTitleDisplay.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005BF1DC[];
extern char D_005BF26C[];
void func_000E5384(void *);

struct SE4D00 { PAD(0, 0x54); void *unk54; f32 unk58; };
void func_000E4D00(SE4D00 *self, f32 f0) {
    void *value = self->unk54;
    if (value) {
        release(value, D_005BF1DC, 0x41);
        self->unk54 = 0;
    }
    self->unk58 = 0.0f;
}

void *func_0052ABA0(void) {
    void *result = 0;
    void *value = allocate(0x74, D_005BF26C, 0x33);
    if (value) {
        func_000E5384(value);
        result = value;
    }
    return result;
}

}
