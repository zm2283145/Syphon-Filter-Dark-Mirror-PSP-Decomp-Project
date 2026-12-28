/* Drafted by tools/draft.py. The file name SFGame/NpcQuip.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"

extern "C" {

struct R18D334 { PAD(0, 0x49C); u32 bit49C_0 : 2; u32 : 30; };

R18D334 *func_0018D334(void *);
void func_001ADA10(void *, s32, void *, s32, void *, s32);

struct S1ADCA0_local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct S1ADCA0 { PAD(0, 0xC); void *unkC; };
void func_001ADCA0(S1ADCA0 *self) {
    S1ADCA0_local local;
    if (!equal(func_0018D334(self->unkC)->bit49C_0, 1)) {
        local.unkC = 0;
        local.unk1C = 0;
        local.unk18 = 0;
        local.unk14 = 0;
        local.unk0 = 0x100008;
        local.unk4 = 0xC0;
        local.unk8 = 0x400;
        local.unk10 = 0x20000;
        func_001ADA10(self, 2, &local.unk0, 0x1C, &local.unk10, 1);
    }
}

}
