/* Drafted by tools/draft.py. The file name CosmosLib/guiTextArrayWidget.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct R30BD0C { PAD(0, 0xC); s32 unkC; s32 unk10; };

extern char D_005DEA1C[];
void func_003015C0(void *, s32, s32);
void func_0030B9F0(void *, s32, s32);
R30BD0C *func_0030BD0C(void *, s32, s32);
void func_00401FB0(void *, void *);

void func_0030BD60(void *self, s32 arg1, s32 arg2, s32 arg3) {
    R30BD0C *value2 = func_0030BD0C(self, arg1, arg2);
    if (value2) {
        void *value = (void *)arg3;
        if (!arg3) {
            value = (void *)D_005DEA1C;
        }
        func_00401FB0(value2, value);
    }
}

void func_0030C10C(void *self, s32 arg1, s32 arg2, s32 arg3) {
    R30BD0C *value = func_0030BD0C(self, arg1, arg2);
    if (value) {
        s32 value2 = value->unkC;
        value->unk10 = arg3;
        value->unkC = value2 | 1;
    }
}

struct S30C6BC { PAD(0, 0x4C); s32 unk4C; s32 unk50; };
void func_0030C6BC(S30C6BC *self, s32 arg1, s32 arg2) {
    if (arg1 != self->unk4C || arg2 != self->unk50) {
        func_003015C0(self, arg1, arg2);
        func_0030B9F0(self, arg1, arg2);
    }
}

}
