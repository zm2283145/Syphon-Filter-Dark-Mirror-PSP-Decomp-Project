/* Drafted by tools/draft.py. The file name CosmosLib/NetObjectMgr.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_006166DC;
extern char D_0067DCD0[];
s32 func_002ECA64(void);
void func_0039BDE4(void *, s32);
void func_004F18F0(void *);

s32 func_003A94AC(void) {
    s32 value = D_006166DC;
    D_006166DC = value + 1;
    return value + func_002ECA64() * 1000;
}

struct S57B820 { PAD(0, 0x20); void *unk20; };
void func_0057B820(S57B820 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0067DCD0;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
