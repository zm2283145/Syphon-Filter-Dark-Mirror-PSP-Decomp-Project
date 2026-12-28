/* Drafted by tools/draft.py. The file name CosmosLib/skmGobj.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005E69AC[];
void func_002FB668(void *);
void func_0038AEF8(void *, void *);
void func_0038F4B0(void *);
void func_003F7064(void *);

struct S3FC2C8 { PAD(0, 0x260); void *unk260; };
void func_003FC2C8(S3FC2C8 *self) {
    if (!self->unk260) {
        void *value = 0;
        void *value2 = allocate(0x2570, D_005E69AC, 0x1C9);
        if (value2) {
            func_0038AEF8(value2, (char *)self + 80);
            value = value2;
        }
        self->unk260 = value;
    }
    func_003F7064((char *)self + 80);
    func_0038F4B0(self->unk260);
    func_002FB668(self);
}

}
