/* Drafted by tools/draft.py. The file name CosmosLib/particleSphere.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005E48CC[];

struct S3B86E8 { PAD(0, 0xB8); void *unkB8; };
void func_003B86E8(S3B86E8 *self) {
    void *value = self->unkB8;
    if (value) {
        release(value, D_005E48CC, 0x103);
        self->unkB8 = 0;
    }
}

}
