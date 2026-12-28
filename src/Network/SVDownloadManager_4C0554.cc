/* Drafted by tools/draft.py. The file name Network/SVDownloadManager.cpp is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

void func_004B640C(void *, s32);
void *func_004BE8AC(void);
void func_004C0E00(void *, s32);
void func_004C5E78(void *, s32);

struct S4C07EC_arg0_8CF4 { s32 unk0; PAD(4, 0x18); };
struct S4C07EC_arg0 { PAD(0, 0x8CF4); S4C07EC_arg0_8CF4 unk8CF4[1]; };
void func_004C07EC(S4C07EC_arg0 *arg0, s32 arg1) {
    if (!arg1) {
        func_004C5E78((char *)arg0 + 0x1BC, 0);
        func_004C0E00(arg0, 0);
        for (s32 i = 0; i < 2; i++) {
            if (arg0->unk8CF4[i].unk0) {
                func_004B640C(func_004BE8AC(), arg0->unk8CF4[i].unk0);
                arg0->unk8CF4[i].unk0 = 0;
            }
        }
    }
}

}
