/* Drafted by tools/draft.py. The file name SFGame/WpnRTL.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern char D_00657B4C[];
extern char D_00676CDC[];
void func_004F18F0(void *);

struct S2B17A0 { PAD(0, 0x10); s32 unk10; };
s32 func_002B17A0(S2B17A0 *self, s32 arg1) {
    s32 value = self->unk10 - arg1;
    if (self->unk10 > 0) {
        self->unk10 = value;
        if (value < 0) {
            self->unk10 = 0;
            return 1;
        }
        return 0;
    }
    return 0;
}

struct S2B2D80 {
    s32 unk0;
    void *unk4;
    s8 unk8;
    PAD(9, 0xC);
    void *unkC;
    s32 unk10;
    s8 unk14;
    s8 unk15;
};
struct S2B2D80_arg1_810 { PAD(0, 0x5C); s32 unk5C; };
struct S2B2D80_arg1_6F0 { char unk0[1]; };
struct S2B2D80_arg1 {
    PAD(0, 0x6F0);
    S2B2D80_arg1_6F0 unk6F0;
    PAD(0x6F1, 0x810);
    S2B2D80_arg1_810 *unk810;
};
S2B2D80 *func_002B2D80(S2B2D80 *self, S2B2D80_arg1 *arg1, s32 arg2) {
    S2B2D80_arg1_6F0 *value = 0;
    if (arg1) {
        value = (S2B2D80_arg1_6F0 *)((char *)arg1 + 0x6F0);
    }
    self->unk0 = arg2;
    self->unk4 = value;
    self->unk8 = 0;
    self->unkC = D_00657B4C;
    self->unk10 = 0;
    arg1->unk810->unk5C = 0;
    self->unk14 = 0;
    self->unk15 = 0;
    return self;
}

struct S552DB0 { PAD(0, 8); void *unk8; };
void func_00552DB0(S552DB0 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00676CDC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S552DEC_arg1_data { PAD(0, 0x10); };
struct S552DEC_arg1 : Virtuals<S552DEC_arg1_data, 231> { virtual void v232(void *); };
void func_00552DEC(s32 arg0, S552DEC_arg1 *arg1) {
    arg1->v232(arg1);
}

}
