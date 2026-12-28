/* Drafted by tools/draft.py. The file name CosmosLib/physics.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"
#include "virtual.h"

extern "C" {

extern char D_005E4C18[];

struct S3BCEE8_4_data { PAD(0, 0x90); };
struct S3BCEE8_4 : Virtuals<S3BCEE8_4_data, 0> {
    typedef S3BCEE8_4 Destroyed;
    virtual ~S3BCEE8_4();
};
struct S3BCEE8 { PAD(0, 1); u8 unk1; PAD(2, 4); S3BCEE8_4 *unk4; };
void func_003BCEE8(S3BCEE8 *self) {
    u8 value2 = self->unk1;
    if (value2) {
        S3BCEE8_4 *value = self->unk4;
        if (value) {
            destroy(self->unk4, D_005E4C18, 0x49F);
            self->unk4 = 0;
        }
        self->unk1 = 0;
    }
}

}
