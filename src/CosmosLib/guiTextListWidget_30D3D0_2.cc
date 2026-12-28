/* Drafted by tools/draft.py. The file name CosmosLib/guiTextListWidget.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005DEBD4[];
void func_0030D3D0(void *);

void *func_005675F0(void) {
    void *result = 0;
    void *value = allocate(240, D_005DEBD4, 0x33);
    if (value) {
        func_0030D3D0(value);
        result = value;
    }
    return result;
}

}
