/* Drafted by tools/draft.py. The file name CosmosLib/fileman.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005DD6B8[];
void func_002EE9C0(void *, s32);
void func_00401A64(void *, void *, s32);

struct S2EF4B4 { s32 unk0; PAD(4, 0x98); void *unk98; };
s32 func_002EF4B4(S2EF4B4 *self, void *arg1, s32 arg2, u8 arg3) {
    if (self->unk0 & 0x10) {
        void *value = self->unk98;
        if (value) {
            destroyWith<func_002EE9C0>(self->unk98, D_005DD6B8, 0x6C);
            self->unk98 = 0;
        }
    }
    self->unk0 = 0;
    func_00401A64((char *)self + 4, arg1, 0x80);
    s32 value2 = self->unk0;
    self->unk98 = (void *)arg2;
    self->unk0 = value2 | 2;
    if (arg3) {
        self->unk0 = self->unk0 | 4;
    }
    return 0;
}

struct S2EF5A0 { s32 unk0; PAD(4, 0x98); void *unk98; };
s32 func_002EF5A0(S2EF5A0 *self, void *arg1, s32 arg2, u8 arg3) {
    if (self->unk0 & 0x10) {
        void *value = self->unk98;
        if (value) {
            destroyWith<func_002EE9C0>(self->unk98, D_005DD6B8, 130);
            self->unk98 = 0;
        }
    }
    self->unk0 = 0;
    func_00401A64((char *)self + 4, arg1, 0x80);
    s32 value2 = self->unk0;
    self->unk98 = (void *)arg2;
    self->unk0 = value2 | 1;
    if (arg3) {
        self->unk0 = self->unk0 | 4;
    }
    return 0;
}

}
