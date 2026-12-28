/* Drafted by tools/draft.py. The file name CosmosLib/guiTextListWidget.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

void func_003016E0(void *, s32, s32);

struct S30DCE8_table : Virtuals<void, 30> { virtual void v31(s32, s32); };
struct S30DCE8 : S30DCE8_table { PAD(4, 0x92); u16 unk92; };
void func_0030DCE8(S30DCE8 *self) {
    self->v31(1, self->unk92);
    func_003016E0(self, 0, 0);
}

}
