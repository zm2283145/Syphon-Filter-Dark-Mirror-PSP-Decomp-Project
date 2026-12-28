/* Drafted by tools/draft.py. The file name SFGame/weaponSelect.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct P635AA8 { PAD(0, 0xE4); void *unkE4; void *unkE8; };
struct G690900_FC { PAD(0, 0x28); s32 unk28; };
struct G690900 { PAD(0, 0xFC); G690900_FC *unkFC; };

extern P635AA8 *D_00635AA8;
extern char D_00654114[];
extern char D_006779E8[];
extern G690900 D_00690900;
void func_000E8E6C(void *, s32, s32, f32);
void func_0016072C(void *, s32);
void func_00373F54(void *, s32);
void func_004F18F0(void *);

struct S287848_4_14 { PAD(0, 0xC); u16 unkC; };
struct S287848_4 { PAD(0, 0x14); S287848_4_14 *unk14; };
struct S287848 { PAD(0, 4); S287848_4 *unk4; };
void func_00287848(S287848 *self) {
    func_000E8E6C(self->unk4->unk14, -1, 1, 1.0f);
    self->unk4->unk14->unkC = self->unk4->unk14->unkC & -5;
    func_00373F54(D_00635AA8->unkE4, 1);
    func_00373F54(D_00635AA8->unkE8, 1);
}

s32 func_00287E40(void) {
    if (D_00690900.unkFC) {
        return D_00690900.unkFC->unk28;
    }
    return 0;
}

struct S5510C4 { PAD(0, 0x14); void *unk14; };
void func_005510C4(S5510C4 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00654114;
        func_0016072C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S551128 { PAD(0, 0xC); void *unkC; };
void func_00551128(S551128 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006779E8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
