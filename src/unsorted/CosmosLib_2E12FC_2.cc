/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

void func_002EEC3C(void *, s32, s32, s32);
void func_00314B30(void *, s32);
s32 func_00314E30(void *, s32);
s32 func_00314EB4(void *, s32);

struct S314BAC_11C { PAD(0, 0x10); s32 unk10; };
struct S314BAC { PAD(0, 0x11C); S314BAC_11C *unk11C; s32 unk120; };
s32 func_00314BAC(S314BAC *self, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 value = arg3;
    if (!arg3) {
        value = func_00314EB4(self, arg1);
    }
    if (self->unk120 != 2) {
        return 4;
    }
    func_00314B30(self, arg4);
    s32 value2 = self->unk11C->unk10;
    func_002EEC3C((char *)self + 0x80, arg2, value, value2 + func_00314E30(self, arg1));
    return 0;
}

}
