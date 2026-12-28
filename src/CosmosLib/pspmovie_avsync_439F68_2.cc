/* Drafted by tools/draft.py. The file name CosmosLib/pspmovie_avsync.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005E8EC8[];
extern s32 D_00681980;
f32 func_005AB0E4(void);

struct S439F68 { s32 unk0; s32 unk4; void *unk8; PAD(0xC, 0x18); s32 unk18; };
s32 func_00439F68(S439F68 *self, s32 arg1, s32 arg2, s32 arg3) {
    self->unk0 = arg1;
    self->unk4 = arg2;
    self->unk8 = 0;
    void *value = allocate(arg3 << 2, D_005E8EC8, 30);
    self->unk8 = value;
    if (!value) {
        return -1;
    }
    self->unk18 = arg3;
    D_00681980 = (s32)(90000.0f / func_005AB0E4() * 2.0f);
    return 0;
}

struct S43A048 { PAD(0, 8); void *unk8; };
s32 func_0043A048(S43A048 *self) {
    void *value = self->unk8;
    if (value) {
        release(value, D_005E8EC8, 0x38);
        self->unk8 = 0;
    }
    return 0;
}

}
