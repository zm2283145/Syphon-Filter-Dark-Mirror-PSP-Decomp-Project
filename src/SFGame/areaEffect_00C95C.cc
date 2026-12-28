/* Drafted by tools/draft.py. The file name SFGame/areaEffect.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct G692220_0 { s32 unk0[1]; };
struct G692220 { G692220_0 *unk0; PAD(4, 6); u16 unk6; };

extern char D_006599EC[];
extern char D_00676BF4[];
extern G692220 D_00692220;
struct SCF08;
void func_0000CF08(SCF08 *self);
void func_003004BC(void *);
void func_0030075C(void);
void func_0039BDE4(void *, s32);
void func_003C3A80(void *, void *);
void func_00402E74(void *, f32);
void func_004F18F0(void *);

void func_0000CB88(void) {
    for (s32 i = 0; i < D_00692220.unk6; i++) {
        func_0000CF08((SCF08 *)D_00692220.unk0->unk0[i]);
    }
    func_0030075C();
}

struct SCF08 { PAD(0, 0xC4); u8 unkC4; };
void func_0000CF08(SCF08 *self) {
    if (!self->unkC4) {
        self->unkC4 = 1;
        func_003004BC(self);
        func_00402E74(self, 0.1f);
    }
}

struct S50F9A0 { PAD(0, 0xC); void *unkC; };
void func_0050F9A0(S50F9A0 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00676BF4;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5101B8 { PAD(0, 0xC); void *unkC; };
void func_005101B8(S5101B8 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00676BF4;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5101EC { PAD(0, 0x20); void *unk20; };
void func_005101EC(S5101EC *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006599EC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S510248_18 { f32 unk0; };
struct S510248_C : Virtuals<void, 0> { virtual void v1(void *); };
struct S510248 { PAD(0, 0xC); S510248_C *unkC; PAD(0x10, 0x18); S510248_18 *unk18; f32 unk1C; };
void func_00510248(S510248 *self) {
    self->unk18->unk0 = self->unk1C;
    if (self->unkC) {
        self->unkC->v1(self->unk18);
    }
}

struct S510294_C : Virtuals<void, 0> { virtual void v1(void *); };
struct S510294 { PAD(0, 0xC); S510294_C *unkC; PAD(0x10, 0x18); void *unk18; };
void func_00510294(S510294 *self, void *arg1) {
    func_003C3A80(self->unk18, arg1);
    if (self->unkC) {
        self->unkC->v1(self->unk18);
    }
}

}
