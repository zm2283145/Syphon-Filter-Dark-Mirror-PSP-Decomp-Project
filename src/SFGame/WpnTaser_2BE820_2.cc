/* Drafted by tools/draft.py. The file name SFGame/WpnTaser.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

struct P63566C { PAD(0, 4); s32 unk4; };

extern char D_005DBC68[];
extern P63566C *D_0063566C;
extern char D_006582F0[];
void func_0025E0EC(void *, void *, s32);

struct S2BE820 {
    s32 unk0;
    void *unk4;
    s8 unk8;
    PAD(9, 0xC);
    void *unkC;
    void *unk10;
    s8 unk14;
    s8 unk15;
};
struct S2BE820_arg1_6F0 { char unk0[1]; };
struct S2BE820_arg1 { PAD(0, 0x6F0); S2BE820_arg1_6F0 unk6F0; };
struct S2BE820_0p { PAD(0, 0xC); s32 unkC; };
S2BE820 *func_002BE820(S2BE820 *self, S2BE820_arg1 *arg1, s32 arg2) {
    S2BE820_arg1_6F0 *value = 0;
    if (arg1) {
        value = (S2BE820_arg1_6F0 *)((char *)arg1 + 0x6F0);
    }
    self->unk0 = arg2;
    self->unk4 = value;
    self->unk8 = 0;
    self->unkC = D_006582F0;
    S2BE820_0p *value2 = 0;
    void *value3 = allocate(240, D_005DBC68, 0xF);
    if (value3) {
        func_0025E0EC(value3, arg1, (arg2 - D_0063566C->unk4) / 0x19C);
        value2 = (S2BE820_0p *)value3;
    }
    self->unk10 = value2;
    value2->unkC = arg2;
    self->unk14 = 0;
    self->unk15 = 0;
    return self;
}

}
