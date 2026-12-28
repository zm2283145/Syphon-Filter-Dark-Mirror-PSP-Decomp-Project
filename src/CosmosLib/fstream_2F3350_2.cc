/* Drafted by tools/draft.py. The file name CosmosLib/fstream.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005DD870[];
void func_002EF250(void *);
void func_002EF68C(void *, void *, void *);

struct S2F3848 { PAD(0, 8); void *unk8; s32 unkC; s32 unk10; s8 unk14; };
void func_002F3848(S2F3848 *self, void *arg1, s32 arg2, s32 arg3, u8 arg4) {
    if (arg4) {
        void *value = 0;
        void *value2 = allocate(0x9C, D_005DD870, 0x94);
        if (value2) {
            func_002EF250(value2);
            value = value2;
        }
        self->unk8 = value;
        func_002EF68C(value, (char *)arg1 + 4, arg1);
        self->unk14 = 1;
    } else {
        self->unk8 = arg1;
    }
    if (arg2) {
        self->unkC = arg2;
    }
    if (arg3) {
        self->unk10 = arg3;
    }
}

}
