/* Drafted by tools/draft.py. The file name CosmosLib/guiMLTextWidget.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005DE7C8[];
void func_0030A304(void *);

void *func_00566BD0(void) {
    void *result = 0;
    void *value = allocate(0x90, D_005DE7C8, 0x33);
    if (value) {
        func_0030A304(value);
        result = value;
    }
    return result;
}

}
