/* Drafted by tools/draft.py. The file name CosmosLib/NPCInfoObject.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005E468C[];
extern u8 D_006167AC;
extern void *D_006167B0;
extern void *D_006167B4;
extern void *D_006167B8;
extern void *D_006167BC;
extern void *D_006167C0;

void func_003B3914(s32 arg0) {
    if (!D_006167AC) {
        void *value = D_006167B0;
        if (value) {
            release(value, D_005E468C, 0x522);
        }
        void *value2 = D_006167B4;
        if (value2) {
            release(value2, D_005E468C, 0x525);
        }
        void *value3 = D_006167B8;
        if (value3) {
            release(value3, D_005E468C, 1320);
        }
        void *value4 = D_006167BC;
        if (value4) {
            release(value4, D_005E468C, 0x52B);
        }
        void *value5 = D_006167C0;
        if (value5) {
            release(value5, D_005E468C, 0x52E);
        }
        D_006167B0 = 0;
        D_006167B4 = 0;
        D_006167B8 = 0;
        D_006167BC = 0;
        D_006167C0 = 0;
    }
}

}
