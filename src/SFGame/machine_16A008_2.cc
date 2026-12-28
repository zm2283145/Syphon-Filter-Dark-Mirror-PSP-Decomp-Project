/* Drafted by tools/draft.py. The file name SFGame/machine.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005C557C[];
extern void *D_006367F8;
extern char D_0064914C[];
extern char D_0067A300[];
extern s32 D_006B03DC;
void func_002F247C(void *);

struct S16A008 {
    void *unk0;
    PAD(4, 0x20);
    s32 unk20;
    s32 unk24;
    PAD(0x28, 0x34);
    s8 unk34;
    PAD(0x35, 0x3C);
    s32 unk3C[1];
};
S16A008 *func_0016A008(S16A008 *self) {
    self->unk0 = D_0067A300;
    D_006367F8 = self;
    self->unk0 = D_0064914C;
    self->unk24 = 0;
    self->unk20 = 0;
    D_006B03DC = 0;
    self->unk34 = 1;
    for (s32 i = 0; i < 3; i++) {
        void *value = 0;
        void *value2 = allocate(0xC0, D_005C557C, 0xC6);
        if (value2) {
            func_002F247C(value2);
            value = value2;
        }
        self->unk3C[i] = (s32)value;
    }
    return self;
}

}
