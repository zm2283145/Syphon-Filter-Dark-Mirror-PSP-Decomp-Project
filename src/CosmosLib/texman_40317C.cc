/* Drafted by tools/draft.py. The file name CosmosLib/texman.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_00617040[];
extern s32 D_006367FC;
extern char D_0067EC30[];
void func_00403B5C(void *);
void func_00403BA4(void *);
void func_004F18F0(void *);
s32 func_004FF408(void *, void *, s32);

s32 func_0040317C(void *self) {
    for (s32 i = 0; (u32)i < 6u; i++) {
        if (!func_004FF408(self, (void *)D_00617040[i], 0x40)) {
            return i;
        }
    }
    return -1;
}

void func_004056FC(void *self) {
    func_00403BA4(self);
    func_00403B5C(self);
}

struct S5957A0 { void *unk0; };
void func_005957A0(S5957A0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EC30;
        D_006367FC = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
