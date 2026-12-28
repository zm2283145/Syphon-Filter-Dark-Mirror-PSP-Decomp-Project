/* Drafted by tools/draft.py. The file name CosmosLib/guiTextArrayWidget.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005DEA28[];
void func_0030BDE8(void *);

void *func_005672B8(void) {
    void *result = 0;
    void *value = allocate(0xC0, D_005DEA28, 0x33);
    if (value) {
        func_0030BDE8(value);
        result = value;
    }
    return result;
}

}
