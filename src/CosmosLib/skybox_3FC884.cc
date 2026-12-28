/* Drafted by tools/draft.py. The file name CosmosLib/skybox.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct S3FD408_8_data { PAD(0, 0x10); };
struct S3FD408_8 : Virtuals<S3FD408_8_data, 16> {
    virtual void v17(f32);
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22(f32);
};
struct S3FD408 { PAD(0, 8); S3FD408_8 *unk8; };
void func_003FD408(S3FD408 *self, f32 f0) {
    self->unk8->v22(f0);
    self->unk8->v17(f0);
}

struct S3FD470_8_data { PAD(0, 0x10); };
struct S3FD470_8 : Virtuals<S3FD470_8_data, 20> { virtual void v21(); };
struct S3FD470 { PAD(0, 8); S3FD470_8 *unk8; };
void func_003FD470(S3FD470 *self) {
    self->unk8->v21();
}

}
