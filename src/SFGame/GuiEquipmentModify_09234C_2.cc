/* Drafted by tools/draft.py. The file name SFGame/GuiEquipmentModify.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005B6A5C[];
void func_00093E10(void *);

void *func_00522EE8(void) {
    void *result = 0;
    void *value = allocate(2480, D_005B6A5C, 0x33);
    if (value) {
        func_00093E10(value);
        result = value;
    }
    return result;
}

}
