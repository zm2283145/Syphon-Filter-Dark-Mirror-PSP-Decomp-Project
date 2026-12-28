/* Drafted by tools/draft.py. The file name SFGame/WpnMine.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005DAE0C[];
extern char D_00654168[];
extern char D_00655F38[];
void func_00046F50(void *, s32, s32, s32);
void func_00046FC8(void *, s32);
void func_004F18F0(void *);

struct S2980D0 {
    s32 unk0;
    s32 unk4;
    s8 unk8;
    PAD(9, 0xC);
    void *unkC;
    s32 unk10;
    void *unk14;
};
S2980D0 *func_002980D0(S2980D0 *self, s32 arg1, s32 arg2) {
    self->unk0 = arg2;
    self->unk4 = arg1;
    self->unk8 = 0;
    self->unkC = D_00655F38;
    s32 value = 0;
    if (arg1) {
        value = arg1 - 0x6F0;
    }
    self->unk10 = value;
    void *value2 = 0;
    void *value3 = allocate(20, D_005DAE0C, 0x195);
    if (value3) {
        func_00046F50(value3, self->unk10, 2, 0);
        value2 = value3;
    }
    self->unk14 = value2;
    return self;
}

struct S298190 { PAD(0, 0xC); void *unkC; PAD(0x10, 0x14); void *unk14; };
void func_00298190(S298190 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00655F38;
        void *value = self->unk14;
        destroyWith<func_00046FC8>(self->unk14, D_005DAE0C, 410);
        self->unkC = D_00654168;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
