/* Drafted by tools/draft.py. The file name CosmosLib/gui.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_006136C0[];
void func_00301B80(void *, void *, s32);
void func_0030B2FC(void *, s32, s32, s32, s32);
void func_0030F1A8(void *);
void func_0030F304(void *);
void func_0030F328(void *);

struct S3012C8 {
    PAD(0, 0x50);
    s32 unk50;
    PAD(0x54, 0x58);
    s32 unk58;
    PAD(0x5C, 0x88);
    void *unk88;
};
void func_003012C8(S3012C8 *self) {
    if (self->unk88) {
        func_0030B2FC(self->unk88, 0, self->unk58, 0, self->unk50 - 1);
    }
}

struct S301480_64 { s32 unk0[1]; };
struct S301480 { PAD(0, 0x4C); s32 unk4C; PAD(0x50, 0x64); S301480_64 *unk64; };
s32 func_00301480(S301480 *self, s32 arg1) {
    if ((u32)arg1 < (u32)self->unk4C) {
        return self->unk64->unk0[arg1];
    }
    return 0;
}

struct S301A14_table : Virtuals<void, 35> { virtual void v36(s32, s32); };
struct S301A14 : S301A14_table { PAD(4, 0x54); s32 unk54; s32 unk58; };
void func_00301A14(S301A14 *self) {
    func_0030F1A8(self);
    self->v36(self->unk54, self->unk58);
}

struct S301A58_table : Virtuals<void, 34> { virtual void v35(s32, s32); };
struct S301A58 : S301A58_table { PAD(4, 0x54); s32 unk54; s32 unk58; };
void func_00301A58(S301A58 *self) {
    func_0030F304(self);
    self->v35(self->unk54, self->unk58);
}

struct S301A9C_table : Virtuals<void, 35> { virtual void v36(s32, s32); };
struct S301A9C : S301A9C_table { PAD(4, 0x54); s32 unk54; s32 unk58; };
void func_00301A9C(S301A9C *self) {
    func_0030F328(self);
    self->v36(self->unk54, self->unk58);
}

struct S301AE8 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x58); s32 unk58; };
void func_00301AE8(S301AE8 *self, s32 arg1, void *arg2) {
    if (notEqual(self->unkC & 0x100, 0) && arg1 == self->unk58) {
        func_00301B80(arg2, D_006136C0, 0);
    }
}

}
