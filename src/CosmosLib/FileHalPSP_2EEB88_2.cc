/* Drafted by tools/draft.py. The file name CosmosLib/FileHalPSP.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005DD650[];
void func_002EF1F8(void *);
void func_005AB3A4(s32);

struct S2EF0A4 {
    s32 unk0;
    PAD(4, 0xC);
    s32 unkC;
    u8 unk10;
    PAD(0x11, 0x94);
    s32 unk94;
    void *unk98;
};
void func_002EF0A4(S2EF0A4 *self) {
    if (self->unk0 >= 0) {
        func_005AB3A4(self->unk0);
        if (self->unk10 && self->unk94) {
            void *value = self->unk98;
            release(value, D_005DD650, 0x215);
            self->unkC = 0;
        }
        func_002EF1F8(self);
    }
}

}
