/* Drafted by tools/draft.py. The file name CosmosLib/guiWidget.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

struct R30F808 { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); u8 unk10; };

extern char D_005DED7C[];
extern char D_005DEDC4[];
void func_0030E9B0(void *);
R30F808 *func_0030F808(void *, void *);
s32 func_0031067C(void *, void *, s32, s32, s32);

u8 func_0030FA4C(void *self, void *arg1) {
    R30F808 *value = func_0030F808(self, arg1);
    if (value && value->unk8 == 3) {
        return value->unk10;
    }
    return 0;
}

struct S3106EC { PAD(0, 0x14); s32 unk14; };
struct S3106EC_0p { PAD(0, 0x14); s32 unk14; };
s32 func_003106EC(S3106EC *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 value2 = self->unk14;
    if (value2) {
        S3106EC_0p *value = (S3106EC_0p *)value2;
        for (; value; value = (S3106EC_0p *)value->unk14) {
            if (func_0031067C(self, value, arg1, arg2, arg3)) {
                return 1;
            }
        }
        return 0;
    }
    return 0;
}

struct S311C38 { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); void *unk10; };
void func_00311C38(S311C38 *self) {
    if (self->unk8 == 1) {
        void *value = self->unk10;
        if (value) {
            release(value, D_005DED7C, 0x359);
        }
        self->unk10 = 0;
    }
    self->unk8 = 0;
    self->unk10 = 0;
}

void *func_0056775C(void) {
    void *result = 0;
    void *value = allocate(0x4C, D_005DEDC4, 0x33);
    if (value) {
        func_0030E9B0(value);
        result = value;
    }
    return result;
}

}
