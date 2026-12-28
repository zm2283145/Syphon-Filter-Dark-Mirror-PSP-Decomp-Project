/* Drafted by tools/draft.py. The file name CosmosLib/ManSKL.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_00639A24;
extern char D_0067DA00[];
void *func_002EFBA4(void *);
void func_0039160C(void *, void *, s32);
void func_00392BB4(s32, void *, s32);
void func_004F18F0(void *);

void func_00391584(s32 arg0, void *arg1, s32 arg2) {
    func_00392BB4(arg0, func_002EFBA4(arg1), arg2);
}

void func_003915C8(void *self, void *arg1, s32 arg2) {
    func_0039160C(self, func_002EFBA4(arg1), arg2);
}

struct S577BE4 { void *unk0; };
void func_00577BE4(S577BE4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DA00;
        D_00639A24 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S577C20 { void *unk0; };
void func_00577C20(S577C20 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DA00;
        D_00639A24 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
