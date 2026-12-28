/* Drafted by tools/draft.py. The file name CosmosLib/humanRagDoll.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"
#include "virtual.h"

extern "C" {

extern char D_005E1960[];
void func_0036C3C4(void *, s32);

struct S36A930 { s32 unk0; void *unk4; };
void func_0036A930(S36A930 *self) {
    if (!self->unk4) {
        void *value = 0;
        void *value2 = allocate(0xF80, D_005E1960, 0xB0B);
        if (value2) {
            func_0036C3C4(value2, self->unk0);
            value = value2;
        }
        self->unk4 = value;
    }
}

struct S36A9C4_4_data { PAD(0, 0xF70); };
struct S36A9C4_4 : Virtuals<S36A9C4_4_data, 0> {
    typedef S36A9C4_4 Destroyed;
    virtual ~S36A9C4_4();
};
struct S36A9C4 { PAD(0, 4); S36A9C4_4 *unk4; };
void func_0036A9C4(S36A9C4 *self) {
    S36A9C4_4 *value = self->unk4;
    if (value) {
        destroy(self->unk4, D_005E1960, 0xB13);
        self->unk4 = 0;
    }
}

}
