/* Drafted by tools/draft.py. The file name CosmosLib/skmGobj.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R39BE1C { s32 unk0; };

extern s32 D_006DA670;
void func_002FB34C(void *, f32);
void func_0038B344(void *, void *, void *, s32);
void func_0038B630(void *, s32);
void func_0038F4B0(void *);
R39BE1C *func_0039BE1C(void *);
void func_003BFF44(void *, void *);

struct S3FBDD8_data { PAD(0, 0x10); };
struct S3FBDD8_table : Virtuals<S3FBDD8_data, 40> { virtual void v41(s32, s32); };
struct S3FBDD8 : S3FBDD8_table {
    PAD(0x14, 0x38);
    s32 unk38;
    PAD(0x3C, 0x4E);
    s8 unk4E;
    PAD(0x4F, 0x78);
    s32 unk78;
};
void func_003FBDD8(S3FBDD8 *self, s32 arg1) {
    self->unk4E = 0;
    self->v41(arg1, 0);
    if (self->unk38) {
        self->unk78 = self->unk38;
    }
}

struct S3FBE24 { PAD(0, 0x24); s8 unk24; PAD(0x25, 0x260); void *unk260; };
struct S3FBE24_arg1 { void *unk0; void *unk4; s32 unk8; };
void func_003FBE24(S3FBE24 *self, S3FBE24_arg1 *arg1) {
    func_0038B344(self->unk260, arg1->unk0, arg1->unk4, arg1->unk8);
    func_0038B630(self->unk260, -1);
    if (notEqual(self->unk24 & 2, 0)) {
        func_0038F4B0(self->unk260);
    }
}

struct S3FBE84_data { PAD(0, 0x10); };
struct S3FBE84_table : Virtuals<S3FBE84_data, 87> { virtual s32 v88(); };
struct S3FBE84 : S3FBE84_table { PAD(0x14, 0x4C); u8 unk4C; s8 unk4D; };
void func_003FBE84(S3FBE84 *self, f32 f0) {
    func_002FB34C(self, f0);
    self->unk4D = self->unk4C;
    self->unk4C = self->v88();
}

s32 func_003FBFE0(s32 arg0, void *arg1) {
    if (func_0039BE1C(arg1)->unk0 == D_006DA670) {
        func_003BFF44((void *)(arg0 + 0x1D8), arg1);
        return 1;
    }
    return 0;
}

}
