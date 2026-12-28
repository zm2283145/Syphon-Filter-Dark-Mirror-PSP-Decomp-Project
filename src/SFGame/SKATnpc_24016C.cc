/* Drafted by tools/draft.py. The file name SFGame/SKATnpc.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct R3F37A8 { s32 unk0; };

void func_003F1208(void *, s32);
R3F37A8 *func_003F37A8(void *, s32);
s32 func_003F3D10(void *, s32);
void func_003F5B3C(void *, s32);

void func_00240224(void *self) {
    if (!func_003F3D10(self, 0)) {
        func_003F1208(self, 0);
    }
    func_003F5B3C(self, 0);
}

struct S240430_arg1 { s32 unk0; };
s32 func_00240430(void *self, S240430_arg1 *arg1) {
    R3F37A8 *value = func_003F37A8(self, 0);
    if (value && arg1->unk0 == value->unk0) {
        return 1;
    }
    return 0;
}

}
