/* Drafted by tools/draft.py. The file name CosmosLib/hog.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"

extern "C" {

s32 func_00314E30(void *, s32);

struct S314E44_11C { PAD(0, 0x10); s32 unk10; };
struct S314E44 { PAD(0, 0x11C); S314E44_11C *unk11C; s32 unk120; PAD(0x124, 0x12C); s32 unk12C; };
s32 func_00314E44(S314E44 *self, s32 arg1) {
    if (notEqual(self->unk120, 0)) {
        s32 value = self->unk12C + self->unk11C->unk10;
        return value + func_00314E30(self, arg1);
    }
    return 0;
}

struct S314EB4 { PAD(0, 0x120); s32 unk120; };
s32 func_00314EB4(S314EB4 *self, s32 arg1) {
    if (notEqual(self->unk120, 0)) {
        s32 value = func_00314E30(self, arg1);
        return func_00314E30(self, arg1 + 1) - value;
    }
    return 0;
}

}
