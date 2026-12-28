/* Drafted by tools/draft.py. The file name CosmosLib/XHalPSP.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

void func_00410268(void *);
void func_004F18F0(s32);

void func_0040E064(s32 arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_004F18F0(arg0);
    }
}

struct S40E810 {
    PAD(0, 0x20);
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s8 unk38;
};
void func_0040E810(S40E810 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    self->unk20 = arg1;
    self->unk24 = arg2;
    self->unk28 = (u32)(arg1 + 0x3F) >> 6 << 6;
    self->unk2C = arg2;
    self->unk30 = arg3;
    self->unk34 = arg4;
    self->unk38 = arg5;
    func_00410268(self);
}

}
