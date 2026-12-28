/* Drafted by tools/draft.py. The file name CosmosLib/FileHalPSP.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

s32 func_002EF138(void *, s32);

struct S2EEC3C { PAD(0, 8); s32 unk8; s32 unkC; s8 unk10; PAD(0x11, 0x94); s32 unk94; };
s32 func_002EEC3C(S2EEC3C *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 result = 0;
    if (self->unk8 > 0) {
        self->unkC = arg2;
        self->unk94 = arg1;
        self->unk10 = 0;
        result = func_002EF138(self, arg3);
    }
    return result;
}

}
