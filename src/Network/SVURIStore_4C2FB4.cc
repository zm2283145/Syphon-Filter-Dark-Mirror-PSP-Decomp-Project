/* Drafted by tools/draft.py. The file name Network/SVURIStore.cpp is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_005F71D8[];
s32 func_004B6450(void *, s32, s32, s32, void *);
void *func_004BE8AC(void);
void func_004C1F64(s32, void *, s32);
s32 func_004FF384(void *);

struct S4C2FB4 { s32 unk0; s32 unk4; };
void func_004C2FB4(S4C2FB4 *self, void *arg1, void *arg2) {
    void *value = func_004BE8AC();
    s32 value2 = func_004FF384(arg1);
    self->unk0 = func_004B6450(value, value2 + 1, 0, 60, D_005F71D8);
    s32 value3 = func_004FF384(arg2);
    self->unk4 = func_004B6450(value, value3 + 1, 0, 0x3D, D_005F71D8);
    s32 value4 = self->unk0;
    func_004C1F64(value4, arg1, func_004FF384(arg1) + 1);
    s32 value5 = self->unk4;
    func_004C1F64(value5, arg2, func_004FF384(arg2) + 1);
}

}
