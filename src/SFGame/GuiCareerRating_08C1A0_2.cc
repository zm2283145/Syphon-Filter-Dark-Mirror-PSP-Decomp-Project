/* Drafted by tools/draft.py. The file name SFGame/GuiCareerRating.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005B5E70[];
void func_0008C134(void *);

void *func_00521D3C(void) {
    void *result = 0;
    void *value = allocate(0x204, D_005B5E70, 0x33);
    if (value) {
        func_0008C134(value);
        result = value;
    }
    return result;
}

}
