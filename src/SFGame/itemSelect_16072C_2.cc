/* Drafted by tools/draft.py. The file name SFGame/itemSelect.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

s32 func_00161408(void *, s32);
s32 func_002FA7D8(s32);

s32 func_001613C8(void *self, s32 arg1) {
    s32 value = func_00161408(self, arg1);
    if (value >= 0) {
        return func_002FA7D8(value);
    }
    return 0;
}

}
