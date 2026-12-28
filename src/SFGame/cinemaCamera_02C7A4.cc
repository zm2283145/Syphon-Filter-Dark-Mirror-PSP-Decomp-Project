/* Drafted by tools/draft.py. The file name SFGame/cinemaCamera.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_00659348[];
void func_002FB2C0(void *, s32);
void func_004F18F0(void *);

struct S513B58 { PAD(0, 0x10); void *unk10; };
void func_00513B58(S513B58 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00659348;
        func_002FB2C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S513BC4_arg1 { f32 unk0; };
void func_00513BC4(s32 arg0, S513BC4_arg1 *arg1, f32 f0) {
    if (arg1->unk0 < -f0) {
        arg1->unk0 = -f0;
    } else {
        if (!(arg1->unk0 <= f0)) {
            arg1->unk0 = f0;
        }
    }
}

}
