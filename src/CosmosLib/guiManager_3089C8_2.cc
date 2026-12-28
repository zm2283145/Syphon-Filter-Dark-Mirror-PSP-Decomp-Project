/* Drafted by tools/draft.py. The file name CosmosLib/guiManager.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005DE688[];
extern char D_005DE6D8[];
void func_003076F8(void *);
s32 func_00401D78(s32, void *);

void *func_00309FA8(s32 arg0, s32 arg1) {
    if (func_00401D78(arg1, D_005DE6D8)) {
        void *result = 0;
        void *value = allocate(0x70, D_005DE688, 0x11C);
        if (value) {
            func_003076F8(value);
            result = value;
        }
        return result;
    }
    return 0;
}

}
