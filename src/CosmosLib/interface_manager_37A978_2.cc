/* Drafted by tools/draft.py. The file name CosmosLib/interface_manager.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005E21CC[];

struct S37ADD4_4 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
struct S37ADD4 {
    PAD(0, 4);
    S37ADD4_4 unk4[1];
    PAD(0x14, 0x404);
    s32 unk404;
    void *unk408;
    PAD(0x40C, 0x414);
    void *unk414;
};
struct S37ADD4_new0 { s32 unk0; s16 unk4; s16 unk6; };
struct S37ADD4_new1 { s32 unk0; s16 unk4; s16 unk6; };
void func_0037ADD4(S37ADD4 *self) {
    void *value3 = self->unk408;
    self->unk404 = 0;
    if (!value3) {
        S37ADD4_new0 *value = 0;
        S37ADD4_new0 *value2 = (S37ADD4_new0 *)allocate(8, D_005E21CC, 0x4F);
        if (value2) {
            value2->unk4 = 0;
            value2->unk6 = 0;
            value2->unk0 = 0;
            value = value2;
        }
        self->unk408 = value;
    }
    if (!self->unk414) {
        S37ADD4_new1 *value4 = 0;
        S37ADD4_new1 *value5 = (S37ADD4_new1 *)allocate(8, D_005E21CC, 0x53);
        if (value5) {
            value5->unk4 = 0;
            value5->unk6 = 0;
            value5->unk0 = 0;
            value4 = value5;
        }
        self->unk414 = value4;
    }
    for (s32 i = 0; i < 0x40; i++) {
        self->unk4[i].unk0 = 0;
        self->unk4[i].unk4 = 0;
        self->unk4[i].unk8 = 0;
        self->unk4[i].unkC = 0;
    }
}

}
