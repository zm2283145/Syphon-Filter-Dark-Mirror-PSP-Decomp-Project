/* Drafted by tools/draft.py. The file name SFGame/NpcGroup.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005C7484[];
void func_00401A64(void *, void *, s32);

struct S1AC74C { s32 unk0; void *unk4; };
S1AC74C *func_001AC74C(S1AC74C *self, void *arg1, s32 arg2) {
    void *value = allocate(0x1C, D_005C7484, 0x1D3);
    self->unk4 = value;
    func_00401A64(value, arg1, 0x1C);
    self->unk0 = arg2;
    return self;
}

}
