/* Drafted by tools/draft.py. The file name SFGame/GadgetMgr.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005B07E8[];
void func_00047048(void *);
void func_00047294(void *);
void func_004F18F0(void *);

struct S46F50 { void *unk0; s32 unk4; s32 unk8; PAD(0xC, 0x10); s8 unk10; };
S46F50 *func_00046F50(S46F50 *self, s32 arg1, s32 arg2, s32 arg3) {
    self->unk8 = arg2;
    self->unk4 = arg1;
    self->unk10 = arg3;
    void *value = allocate(arg2 << 2, D_005B07E8, 0xD);
    self->unk0 = value;
    func_00047048(self);
    return self;
}

struct S46FC8 { void *unk0; };
void func_00046FC8(S46FC8 *self, s32 arg1) {
    if (self) {
        func_00047294(self);
        void *value = self->unk0;
        release(value, D_005B07E8, 20);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
