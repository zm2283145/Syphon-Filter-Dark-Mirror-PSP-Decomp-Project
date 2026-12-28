/* Drafted by tools/draft.py. The file name SFGame/playerCameraSpecs.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005C9A00[];
void func_00545D0C(void *);

struct S545C20 { s32 unk0; void *unk4; void *unk8; };
s32 func_00545C20(S545C20 *self, s32 arg1) {
    if (self->unk0) {
        func_00545D0C(self);
        void *value = allocate(arg1, D_005C9A00, 0x2C0);
        self->unk4 = value;
        void *value2 = allocate(arg1 << 4, D_005C9A00, 0x2C1);
        self->unk8 = value2;
        if (self->unk4 && self->unk8) {
            self->unk0 = arg1;
            return 1;
        }
        return 0;
    }
    return 0;
}

}
