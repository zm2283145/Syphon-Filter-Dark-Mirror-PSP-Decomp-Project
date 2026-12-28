/* Drafted by tools/draft.py. The file name CosmosLib/inputsys.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_006152C0[];
extern char D_006152DC[];
extern char D_006152E8[];
extern s32 D_00634A00;
extern char D_0067D810[];
extern char D_006922D0[];
void func_004F18F0(void *);
void func_004F195C(void *);
void func_00576054(void *, void *, s32);
void func_005764CC(void *);

struct S375FCC_arg1_0 { s32 unk0; s32 unk4; PAD(8, 9); s8 unk9; s8 unkA; PAD(0xB, 0xC); };
struct S375FCC_arg1 { S375FCC_arg1_0 unk0[1]; };
void func_00375FCC(s32 arg0, S375FCC_arg1 *arg1) {
    for (s32 i = 0; (u32)i < 0xFu; i++) {
        arg1->unk0[i].unk0 = -1;
        arg1->unk0[i].unk9 = 0;
        arg1->unk0[i].unk4 = -1;
        arg1->unk0[i].unkA = 0;
    }
}

struct S377F34_local { s32 unk0; };
void func_00377F34(void) {
    S377F34_local local;
    local.unk0 = 20;
    func_00576054(D_006922D0, &local.unk0, 0);
    func_004F195C(D_006152DC);
    func_005764CC(D_006152C0);
    func_004F195C(D_006152E8);
}

struct S576490 { void *unk0; };
void func_00576490(S576490 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D810;
        D_00634A00 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
