/* Drafted by tools/draft.py. The file name CosmosLib/guiTextWidget.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

void func_0030E610(void *self, s32 arg1);
void func_00401DD8(void *);
void func_00401EF0(void *, s32);
void func_004020D4(void *, s32);
void func_0040224C(void *, s32);
void *func_0040275C(void *);
void func_00405B28(void *, void *);

struct S30E554 {
    PAD(0, 0x54);
    s32 unk54;
    PAD(0x58, 0x74);
    void *unk74;
    PAD(0x78, 0x82);
    u8 unk82;
};
void func_0030E554(S30E554 *self) {
    void *value = self->unk74;
    if (value) {
        func_00405B28(value, func_0040275C((char *)self + 0x4C));
    }
    if (self->unk82) {
        func_0030E610(self->unk74, self->unk54);
    }
}

struct S30E610_local_0 { char unk0[1]; };
struct S30E610_local { S30E610_local_0 unk0; PAD(1, 0xC); };
void func_0030E610(void *self, s32 arg1) {
    S30E610_local local;
    if (self) {
        func_00401DD8(&local.unk0);
        func_0040224C(&local.unk0, arg1);
        for (s32 i = 0; i < arg1; i++) {
            func_004020D4(&local.unk0, 0x23);
        }
        func_00405B28(self, func_0040275C(&local.unk0));
        func_00401EF0(&local.unk0, 2);
    }
}

}
