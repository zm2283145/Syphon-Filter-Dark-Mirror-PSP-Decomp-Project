/* Drafted by tools/draft.py. The file name CosmosLib/specfx.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005E6C3C[];

void *func_00400180(s32 arg0) {
    void *value = allocate(arg0, D_005E6C3C, 0x13);
    return value;
}

void func_004001D0(void *arg0) {
    release(arg0, D_005E6C3C, 0x19);
}

void *func_0040093C(s32 arg0) {
    void *value = allocate(arg0, D_005E6C3C, 0x10D);
    return value;
}

void func_0040098C(void *arg0) {
    release(arg0, D_005E6C3C, 0x113);
}

}
