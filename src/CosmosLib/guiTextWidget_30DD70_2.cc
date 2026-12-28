/* Drafted by tools/draft.py. The file name CosmosLib/guiTextWidget.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005DECA4[];
void func_0030DD70(void *);

void *func_00567674(void) {
    void *result = 0;
    void *value = allocate(0x90, D_005DECA4, 0x33);
    if (value) {
        func_0030DD70(value);
        result = value;
    }
    return result;
}

}
