/* Drafted by tools/draft.py. The file name CosmosLib/pspmovie_main.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005E4F18[];
extern s32 D_006169C8;

void func_003C4E50(void *arg0) {
    if (arg0) {
        s32 value = D_006169C8;
        if (value) {
            ((void (*)(void *))value)(arg0);
        } else {
            release(arg0, D_005E4F18, 0x76);
        }
    }
}

}
