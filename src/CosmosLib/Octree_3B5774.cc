/* Drafted by tools/draft.py. The file name CosmosLib/Octree.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

s32 func_003B51D0(void *, void *, void *, s32, s32, s32, s32);

struct S3B598C_data { PAD(0, 0x3C); };
struct S3B598C : Virtuals<S3B598C_data, 3> { virtual s32 v4(s32); };
struct S3B598C_arg1 { s16 unk0; s8 unk2; };
s32 func_003B598C(S3B598C *self, S3B598C_arg1 *arg1, u8 arg2) {
    arg1->unk0 = self->v4(arg2);
    arg1->unk2 = 0;
    return 1;
}

struct S3B5C68 { PAD(0, 0x34); s32 unk34; u16 unk38; };
s32 func_003B5C68(S3B5C68 *self, s32 arg1, u8 arg2, s32 arg3, u8 arg4) {
    s32 value = 0;
    if (self->unk38) {
        value = self->unk34;
    }
    s32 value2 = func_003B51D0((void *)value, self, self, arg2, arg1, arg3, arg4);
    s32 result = 0;
    if (value2 != -1) {
        result = value2;
    }
    return result;
}

}
