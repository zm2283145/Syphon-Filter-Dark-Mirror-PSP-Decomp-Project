/* Drafted by tools/draft.py. The file name SFGame/WpnDTU.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

void func_00288A84(void *, s32);
struct S28AF94;
void func_0028AF94(S28AF94 *self);

struct S28AF24_10_data { PAD(0, 0x10); };
struct S28AF24_10 : Virtuals<S28AF24_10_data, 2> { virtual void v3(); };
struct S28AF24 { PAD(0, 0x10); S28AF24_10 *unk10; s8 unk14; };
void func_0028AF24(S28AF24 *self) {
    self->unk10->v3();
    self->unk14 = 0;
}

struct S28AF64_10_data { PAD(0, 0x10); };
struct S28AF64_10 : Virtuals<S28AF64_10_data, 4> { virtual void v5(); };
struct S28AF64 { PAD(0, 0x10); S28AF64_10 *unk10; };
void func_0028AF64(S28AF64 *self) {
    self->unk10->v5();
}

struct S28AF94_10_data { PAD(0, 0x10); };
struct S28AF94_10 : Virtuals<S28AF94_10_data, 2> { virtual void v3(); };
struct S28AF94 { PAD(0, 0x10); S28AF94_10 *unk10; s8 unk14; };
void func_0028AF94(S28AF94 *self) {
    self->unk10->v3();
    self->unk14 = 0;
}

void func_00551354(void *self, u8 arg1) {
    func_00288A84(self, arg1);
    func_0028AF94((S28AF94 *)self);
}

}
