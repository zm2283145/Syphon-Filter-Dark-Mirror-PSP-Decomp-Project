/* Drafted by tools/draft.py. The file name CosmosLib/libinit.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005E2360[];

struct S37F78C_arg2 { s32 unk0; };
void func_0037F78C(s32 arg0, s32 arg1, S37F78C_arg2 *arg2) {
    if (arg2) {
        arg2->unk0 = arg0;
    }
    allocate(arg0, D_005E2360, 0x360);
}

void func_0037F7E8(void *arg0) {
    release(arg0, D_005E2360, 0x364);
}

}
