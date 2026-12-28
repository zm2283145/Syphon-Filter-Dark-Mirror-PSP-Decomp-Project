/* Drafted by tools/draft.py. The file name CosmosLib/CollisionProbeSphereSweptRay.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

s32 func_002EB8DC(void *, void *, s32);

s32 func_002EBAF8(void *self, s32 arg1, u8 arg2) {
    s32 value = 0;
    for (s32 i = 0; (u32)i < 3u; i++) {
        value = (func_002EB8DC(self, (void *)(arg1 + i * 0x10), arg2) | value) != 0;
    }
    return value;
}

}
