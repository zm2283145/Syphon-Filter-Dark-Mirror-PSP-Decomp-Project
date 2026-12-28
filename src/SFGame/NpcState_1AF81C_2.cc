/* Drafted by tools/draft.py. The file name SFGame/NpcState.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"
#include "virtual.h"

extern "C" {

extern char D_005C83E0[];
void func_001B1254(void *, s32);
void func_004F18F0(void *);

struct S1AFA50 { s32 unk0; f32 unk4; s32 unk8; void *unkC; };
S1AFA50 *func_001AFA50(S1AFA50 *self, s32 arg1) {
    self->unk0 = 0;
    self->unk4 = 0.0f;
    self->unk8 = arg1;
    void *value = 0;
    void *value2 = allocate(0x38, D_005C83E0, 0x380);
    if (value2) {
        func_001B1254(value2, arg1);
        value = value2;
    }
    self->unkC = value;
    return self;
}

struct S1AFAF8_C_data { PAD(0, 4); };
struct S1AFAF8_C : Virtuals<S1AFAF8_C_data, 0> {
    typedef S1AFAF8_C Destroyed;
    virtual ~S1AFAF8_C();
};
struct S1AFAF8 { PAD(0, 0xC); S1AFAF8_C *unkC; };
void func_001AFAF8(S1AFAF8 *self, s32 arg1) {
    if (self) {
        S1AFAF8_C *value = self->unkC;
        if (value) {
            destroy(self->unkC, D_005C83E0, 0x38F);
            self->unkC = 0;
        }
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
