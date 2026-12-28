/* Drafted by tools/draft.py. The file name CosmosLib/NetTeam.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct R3ABF2C { PAD(0, 0x24); s32 unk24; };

R3ABF2C *func_003ABF2C(void *, void *);
s32 func_003AC734(void *);
struct S3ACC18;
s32 func_003ACC18(S3ACC18 *self, void *arg1);
s32 func_003AD088(void *, void *);
void func_003AD318(void *, void *);
void func_0044CD38(void *);
void func_004F18F0(s32);

void func_003ABB2C(s32 arg0, s32 arg1) {
    if (arg0) {
        func_0044CD38(0);
        if (arg1 & 1) {
            func_004F18F0(arg0);
        }
    }
}

s32 func_003AC334(void *self, void *arg1) {
    R3ABF2C *value = func_003ABF2C(self, arg1);
    if (value) {
        func_003AD318(value, arg1);
        return value->unk24;
    }
    return 0;
}

s32 func_003AC820(void *self, void *arg1) {
    R3ABF2C *value = func_003ABF2C(self, arg1);
    s32 result = 0;
    if (value) {
        s32 value2 = func_003ACC18((S3ACC18 *)value, arg1);
        s32 result2;
        if (!value2) {
            result2 = func_003AC734(self);
        } else {
            result2 = value2;
        }
        result = result2;
    }
    return result;
}

struct S3ACC18 { PAD(0, 0x10); s32 unk10; PAD(0x14, 0x16); u16 unk16; };
s32 func_003ACC18(S3ACC18 *self, void *arg1) {
    s32 value = -1;
    if (arg1) {
        value = func_003AD088(self, arg1);
    }
    s32 result = 0;
    if (value != -1 && self->unk16 > 0) {
        result = self->unk10 + (value << 4);
    }
    return result;
}

}
