/* Drafted by tools/draft.py. The file name SFGame/svo_browser.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005D7A4C[];

struct S24A490 { PAD(0, 0x1BD0); void *unk1BD0; PAD(0x1BD4, 0x1BE0); s32 unk1BE0; };
void func_0024A490(S24A490 *self) {
    void *value = self->unk1BD0;
    if (value) {
        release(value, D_005D7A4C, 0x29C);
        self->unk1BD0 = 0;
    }
    self->unk1BE0 = -1;
}

}
