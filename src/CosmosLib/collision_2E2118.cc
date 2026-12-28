/* Drafted by tools/draft.py. The file name CosmosLib/collision.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

void func_002E4110(void *, void *, void *, s32);
void func_0055BDF8(void *, s32, void *, s32, s32, s32, void *, void *, f32, f32, f32, f32, f32, f32, f32);

struct S2E3FE4_arg2_data { PAD(0, 4); };
struct S2E3FE4_arg2 : Virtuals<S2E3FE4_arg2_data, 2> { virtual s32 v3(); virtual void v4(); };
void func_002E3FE4(void *self, void *arg1, S2E3FE4_arg2 *arg2, s32 arg3) {
    if (arg2->v3()) {
        func_002E4110(self, arg1, arg2, arg3);
    }
    arg2->v4();
}

void func_002E4A64(void *self, s32 arg1, void *arg2, s32 arg3, u8 arg4, u8 arg5, void *arg6, void *arg7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) {
    func_0055BDF8(self, arg1, arg2, arg3, arg4, arg5, arg6, arg7, 1.0f, f0, f1, f2, f3, f4, f5);
}

struct S2E5E4C { PAD(0, 4); f32 unk4; };
bool func_002E5E4C(S2E5E4C *self, f32 f0) {
    return self->unk4 <= f0;
}

}
