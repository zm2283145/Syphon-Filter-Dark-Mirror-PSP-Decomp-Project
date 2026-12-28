/* Drafted by tools/draft.py. The file name CosmosLib/fstream.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_00612A9C[];
extern f32 D_00612AD4;
extern char D_00677E7C[];
extern char D_0067C7AC[];
extern char D_0067C7BC[];
extern s32 D_0067F928;
extern char D_0067F92C[];
void func_002EB17C(void *, s32);
void func_002F3434(void *);
void func_002F3A00(void *);
void func_004F18F0(void *);
void func_004F195C(void *);

char *func_002F32E8(void) {
    if (!D_0067F928) {
        D_0067F928 = 1;
        func_002F3A00(D_0067F92C);
        func_004F195C(D_00612A9C);
    }
    return D_0067F92C;
}

struct S2F371C { PAD(0, 4); s32 unk4; s32 unk8; };
s32 func_002F371C(S2F371C *self) {
    self->unk4 = 0;
    s32 value = 0;
    if (self->unk8) {
        value = self->unk8 + 0x88;
    }
    func_002F3434((void *)value);
    return 1;
}

struct S2F423C_arg1_88 { PAD(0, 0xC); u8 unkC; };
struct S2F423C_arg1 { PAD(0, 0x88); S2F423C_arg1_88 unk88; };
s32 func_002F423C(s32 arg0, S2F423C_arg1 *arg1) {
    S2F423C_arg1_88 *value = &arg1->unk88;
    s32 result = 0;
    if (value->unkC) {
        result = 1;
    }
    return result;
}

f32 func_002F5080(s32 arg0) {
    return D_00612AD4;
}

struct S563440 { PAD(0, 4); void *unk4; };
void func_00563440(S563440 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00677E7C;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S563474 { PAD(0, 0x1F0); void *unk1F0; };
void func_00563474(S563474 *self, s32 arg1) {
    if (self) {
        self->unk1F0 = D_0067C7AC;
        func_002EB17C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5634D0 { PAD(0, 0x50); void *unk50; };
void func_005634D0(S5634D0 *self, s32 arg1) {
    if (self) {
        self->unk50 = D_0067C7BC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
