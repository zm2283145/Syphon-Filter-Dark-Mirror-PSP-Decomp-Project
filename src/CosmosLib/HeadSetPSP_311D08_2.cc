/* Drafted by tools/draft.py. The file name CosmosLib/HeadSetPSP.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s8 D_006138D1;
extern s8 D_006138D2;
extern void *D_006138E0;
extern void *D_00638060;
extern char D_0065BB10[];
extern char D_0067CB58[];
extern void *D_006C7400;
extern void *D_006C7408;
extern s32 D_006C7410;
extern s32 D_006C7414;
s32 func_002ECA64(void);
void func_00311FD4(void);
void func_00312374(void *, s32);
void func_003125F0(void *, s32);
void func_00312B94(void *);
void func_003AE74C(void *);
void func_003AE7D4(void *);
s32 func_003AE810(void *);
void func_003AE850(void *, s32);
void func_004F3318(void *, s32, s32, void *);
void func_004FF18C(void *, s32, s32);

struct S312010 {
    void *unk0;
    PAD(4, 0xC);
    s32 unkC;
    s32 unk10;
    PAD(0x14, 0x54);
    s32 unk54;
    PAD(0x58, 0x71);
    s8 unk71;
    PAD(0x72, 0x74);
    s32 unk74;
    s8 unk78;
    PAD(0x79, 0x88);
    s32 unk88;
    s8 unk8C;
    s8 unk8D;
    s8 unk8E;
    PAD(0x8F, 0x450);
    s32 unk450;
    s32 unk454;
    s8 unk458;
};
S312010 *func_00312010(S312010 *self, s32 arg1, s32 arg2) {
    self->unk0 = D_0067CB58;
    D_00638060 = self;
    self->unk0 = D_0065BB10;
    func_003AE74C((char *)self + 4);
    self->unk10 = 0;
    func_004F3318((char *)self + 20, 8, 8, (void *)func_003AE74C);
    func_003AE74C((char *)self + 0x5C);
    func_003AE74C((char *)self + 0x68);
    self->unk74 = 0;
    self->unk78 = 0;
    func_003AE74C((char *)self + 0x7C);
    self->unk88 = -1;
    self->unk8C = 0;
    self->unk8D = 0;
    self->unk8E = 0;
    self->unk450 = 0;
    self->unk458 = 0;
    func_003AE74C((char *)self + 0x45C);
    func_004F3318((char *)self + 0x464, 1, 0xC, (void *)func_00311FD4);
    func_004FF18C(D_006C7400, 0, 0x24018);
    func_004FF18C(D_006C7408, 0, 0x10018);
    self->unkC = D_006C7410;
    s32 value = D_006C7414;
    self->unk54 = arg1;
    self->unk10 = value;
    self->unk454 = arg2;
    D_006138E0 = self;
    D_006138D1 = 0;
    D_006138D2 = 0;
    func_003AE7D4((char *)self + 4);
    func_003AE850((char *)self + 0x5C, 1000);
    func_00312B94(self);
    func_00312374(self, 0);
    func_003125F0(self, 0);
    for (s32 i = 0; i < 8; i++) {
        func_003AE850((char *)((char *)self + 20) + i * 8, 400);
    }
    self->unk78 = 0;
    self->unk71 = 0;
    return self;
}

s32 func_00312A7C(s32 arg0) {
    for (s32 i = 0; i < 8; i++) {
        if (func_003AE810((char *)((char *)D_00638060 + i * 8) + 20) < 400) {
            if (i != func_002ECA64()) {
                return i;
            }
        }
    }
    for (s32 j = 0; j < 8; j++) {
        if (func_003AE810((char *)((char *)D_00638060 + j * 8) + 20) < 400) {
            return j;
        }
    }
    return -1;
}

}
