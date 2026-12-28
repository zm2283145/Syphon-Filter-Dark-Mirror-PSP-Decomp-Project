/* Drafted by tools/draft.py. The file name CosmosLib/skybox.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"
#include "virtual.h"

extern "C" {

extern char D_005E6A28[];
extern char D_0065EE20[];
extern char D_0067EBD8[];
void func_004F18F0(void *);

struct S3FD34C_8_data { PAD(0, 0x10); };
struct S3FD34C_8 : Virtuals<S3FD34C_8_data, 0> {
    typedef S3FD34C_8 Destroyed;
    virtual ~S3FD34C_8();
};
struct S3FD34C { PAD(0, 4); void *unk4; S3FD34C_8 *unk8; };
void func_003FD34C(S3FD34C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0065EE20;
        S3FD34C_8 *value = self->unk8;
        destroy(self->unk8, D_005E6A28, 0xE5);
        self->unk4 = D_0067EBD8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
