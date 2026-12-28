/* Drafted by tools/draft.py. The file name CosmosLib/gui.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005DE1B4[];
void func_003013B4(void *);

void *func_00565E14(void) {
    void *result = 0;
    void *value = allocate(140, D_005DE1B4, 0x33);
    if (value) {
        func_003013B4(value);
        result = value;
    }
    return result;
}

}
