/* Drafted by tools/draft.py. The file name CosmosLib/scriptBase.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

void *func_003C8A48(s32);
void func_004FF340(void *, void *);
s32 func_004FF384(void *);

void *func_003C89B4(void *self) {
    void *value = func_003C8A48(func_004FF384(self) + 1);
    func_004FF340(value, self);
    return value;
}

}
