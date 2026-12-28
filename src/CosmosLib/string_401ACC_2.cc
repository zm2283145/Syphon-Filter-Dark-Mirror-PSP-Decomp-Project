/* Drafted by tools/draft.py. The file name CosmosLib/string.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005E6D28[];
s32 func_004FF340(void *, void *);
s32 func_004FF384(void *);

s32 func_00401ACC(void *self) {
    s32 value = func_004FF384(self);
    void *value2 = allocate(value + 1, D_005E6D28, 100);
    return func_004FF340(value2, self);
}

void func_00402194(void *arg0) {
    if (arg0) {
        release(arg0, D_005E6D28, 0x195);
    }
}

}
