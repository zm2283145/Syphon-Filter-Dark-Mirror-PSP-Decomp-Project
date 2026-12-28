/* Drafted by tools/draft.py. The file name SFGame/blastMgr.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005AD884[];
void func_0051200C(void *, void *);

void *func_00512288(void *arg0) {
    void *result = 0;
    void *value = allocate(0xB0, D_005AD884, 0x7D);
    if (value) {
        func_0051200C(value, arg0);
        result = value;
    }
    return result;
}

}
