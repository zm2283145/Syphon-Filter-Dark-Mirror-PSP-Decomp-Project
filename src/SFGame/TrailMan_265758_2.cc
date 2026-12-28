/* Drafted by tools/draft.py. The file name SFGame/TrailMan.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005D8F54[];
extern void *D_00639BFC;
extern char D_00653664[];
extern char D_0067BA24[];
void func_0026589C(void *);

struct S265C30_4 { s32 unk0[1]; };
struct S265C30_14 { s32 unk0; s32 unk4; PAD(8, 0xC); };
struct S265C30 {
    void *unk0;
    S265C30_4 *unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    S265C30_14 unk14[1];
    PAD(0x20, 0x74);
    s32 unk74;
    s32 unk78;
};
S265C30 *func_00265C30(S265C30 *self, s32 arg1) {
    self->unk0 = D_0067BA24;
    D_00639BFC = self;
    self->unk0 = D_00653664;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = arg1;
    self->unk10 = 0;
    self->unk74 = 0;
    self->unk78 = 0;
    if (arg1) {
        void *value = allocate(arg1 << 2, D_005D8F54, 0x6F);
        self->unk4 = (S265C30_4 *)value;
        if (arg1) {
            for (s32 i = 0; (u32)i < (u32)arg1; i++) {
                void *value2 = 0;
                void *value3 = allocate(0x70, D_005D8F54, 0x72);
                if (value3) {
                    func_0026589C(value3);
                    value2 = value3;
                }
                self->unk4->unk0[i] = (s32)value2;
            }
        }
        for (s32 j = 0; j < 8; j++) {
            self->unk14[j].unk0 = 0;
            self->unk14[j].unk4 = 0;
        }
    }
    return self;
}

}
