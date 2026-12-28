/* Drafted by tools/draft.py. The file name CosmosLib/ska.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"
#include "virtual.h"

extern "C" {

extern char D_005E638C[];
extern char D_005E640C[];
void func_003DA7A8(void *, s32);

struct S3DB74C_arg1_0_data { PAD(0, 0x30); };
struct S3DB74C_arg1_0 : Virtuals<S3DB74C_arg1_0_data, 0> {
    typedef S3DB74C_arg1_0 Destroyed;
    virtual ~S3DB74C_arg1_0();
};
struct S3DB74C_arg1 { S3DB74C_arg1_0 *unk0; };
void func_003DB74C(s32 arg0, S3DB74C_arg1 *arg1) {
    S3DB74C_arg1_0 *value = arg1->unk0;
    if (value) {
        destroy(arg1->unk0, D_005E640C, 0x34);
        arg1->unk0 = 0;
    }
}

struct S3DC3F0_arg1 { void *unk0; };
void func_003DC3F0(s32 arg0, S3DC3F0_arg1 *arg1) {
    void *value = arg1->unk0;
    if (value) {
        destroyWith<func_003DA7A8>(arg1->unk0, D_005E638C, 0xC8E);
        arg1->unk0 = 0;
    }
}

}
