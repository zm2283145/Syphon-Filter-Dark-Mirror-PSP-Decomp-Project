/* Drafted by tools/draft.py. The file name CosmosLib/ska.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005E64D4[];
extern s32 D_006349F8;
extern s32 D_00639A28;
extern char D_0065D10C[];
extern char D_0065DF5C[];
extern char D_0065E16C[];
extern char D_0067E3EC[];
extern char D_0067E4D4[];
extern char D_0067E5BC[];
void func_003DCBB8(void *, s32);
void func_003DD570(void *, s32);
void func_004F18F0(void *);

struct S5875B0 { void *unk0; };
void func_005875B0(S5875B0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067E3EC;
        D_006349F8 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S589BAC { void *unk0; };
void func_00589BAC(S589BAC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067E4D4;
        D_00639A28 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S58C020 { PAD(0, 0x30); void *unk30; };
void func_0058C020(S58C020 *self, s32 arg1) {
    if (self) {
        self->unk30 = D_0065E16C;
        func_003DCBB8(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S58C07C { PAD(0, 0x30); void *unk30; };
void func_0058C07C(S58C07C *self, s32 arg1) {
    if (self) {
        self->unk30 = D_0065DF5C;
        func_003DD570(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S59041C_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x24);
    s32 unk24;
};
struct S59041C_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
    s32 unk24;
};
S59041C_new0 *func_0059041C(S59041C_arg0 *arg0) {
    S59041C_new0 *result = 0;
    S59041C_new0 *value = (S59041C_new0 *)allocate(40, D_005E64D4, 0x111D);
    if (value) {
        value->unk20 = D_0065D10C;
        value->unk0 = arg0->unk0;
        value->unk4 = arg0->unk4;
        value->unk8 = arg0->unk8;
        value->unkC = arg0->unkC;
        value->unk10 = arg0->unk10;
        value->unk14 = arg0->unk14;
        value->unk18 = arg0->unk18;
        value->unk1C = arg0->unk1C;
        value->unk20 = D_0067E5BC;
        value->unk24 = arg0->unk24;
        result = value;
    }
    return result;
}

}
