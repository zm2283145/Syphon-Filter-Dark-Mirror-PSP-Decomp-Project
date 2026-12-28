/* Drafted by tools/draft.py. The file name CosmosLib/collision.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005DCFEC[];
void func_004F18F0(void *);

struct S2E4470 { PAD(0, 4); void *unk4; };
void func_002E4470(S2E4470 *self, s32 arg1) {
    if (self) {
        void *value = self->unk4;
        if (value) {
            release(value, D_005DCFEC, 0xBC4);
            self->unk4 = 0;
        }
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
