/* Drafted by tools/draft.py. The file name SFGame/GuiCareerRating.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"

extern "C" {

struct G690D10 { PAD(0, 0x11C0); void *unk11C0; };

extern char D_0063E7C4[];
extern G690D10 D_00690D10;
void func_0030E9B0(void *);
void func_0030EA80(void *, s32);
void func_0030EFA8(void *);
void func_00314A18(void *);
void func_00314A64(void *, s32);
void func_003151C0(void *);
void func_004055F4(void *, void *);
void func_004056FC(void *);
void func_004F18F0(void *);

struct S8C134 { void *unk0; PAD(4, 0xC); u16 unkC; PAD(0xE, 0x5C); s32 unk5C[1]; };
S8C134 *func_0008C134(S8C134 *self) {
    func_0030E9B0(self);
    self->unk0 = D_0063E7C4;
    func_00314A18((char *)self + 0xBC);
    self->unkC = self->unkC & -0x21;
    for (s32 i = 0; i < 0x18; i++) {
        self->unk5C[i] = -1;
    }
    return self;
}

struct S8C220 { PAD(0, 0x1DC); s32 unk1DC; };
void func_0008C220(S8C220 *self) {
    func_0030EFA8(self);
    if (notEqual(self->unk1DC, 0)) {
        func_004055F4(D_00690D10.unk11C0, (char *)self + 0xBC);
        func_003151C0((char *)self + 0xBC);
        func_004056FC(D_00690D10.unk11C0);
    }
}

struct S521CD4 { void *unk0; };
void func_00521CD4(S521CD4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0063E7C4;
        func_00314A64((char *)self + 0xBC, 2);
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
