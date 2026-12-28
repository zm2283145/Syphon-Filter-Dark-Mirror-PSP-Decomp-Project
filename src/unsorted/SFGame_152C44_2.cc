/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

void func_00375F14(void *, void *, void *, s32);
void func_00375F8C(void *, void *, s32);
s32 func_003762D0(void *, s32);

struct S15CF68_EB8 { s32 unk0[1]; };
struct S15CF68 { PAD(0, 0xEB8); S15CF68_EB8 *unkEB8; };
void func_0015CF68(S15CF68 *self) {
    s32 value = func_003762D0(self, 0x1F);
    if (value != -1) {
        func_00375F8C(self, (void *)self->unkEB8->unk0[value], 0x1F);
    }
    func_00375F14(self, (char *)self + 0x86C, (void *)0x1F, 0);
    s32 value2 = func_003762D0(self, 0x26);
    if (value2 != -1) {
        func_00375F8C(self, (void *)self->unkEB8->unk0[value2], 0x26);
    }
    func_00375F14(self, (char *)self + 1960, (void *)0x26, 0);
    func_00375F14(self, (char *)self + 980, (void *)0x76, 0);
    func_00375F14(self, (char *)self + 0x24C, (void *)0x77, 0);
    func_00375F14(self, (char *)self + 0x55C, (void *)120, 0);
    func_00375F14(self, (char *)self + 0x310, (void *)0x79, 0);
    func_00375F14(self, (char *)self + 0x498, (void *)0x7A, 0);
    func_00375F14(self, (char *)self + 0x188, (void *)0x7B, 0);
    func_00375F14(self, (char *)self + 0x930, (void *)0x2B, 0);
    func_00375F14(self, (char *)self + 0x930, (void *)0x69, 0);
    func_00375F14(self, (char *)self + 1960, (void *)0x7D, 0);
    func_00375F14(self, (char *)self + 0x86C, (void *)0x7C, 0);
    func_00375F14(self, (char *)self + 0x6E4, (void *)0x5D, 0);
    func_00375F14(self, (char *)self + 0x498, (void *)0x5C, 0);
    func_00375F14(self, (char *)self + 0x55C, (void *)0x5B, 0);
}

}
