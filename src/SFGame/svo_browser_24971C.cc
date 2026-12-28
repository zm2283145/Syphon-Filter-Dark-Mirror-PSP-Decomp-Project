/* Drafted by tools/draft.py. The file name SFGame/svo_browser.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"

extern "C" {

struct R24A488 { s32 unk0; };
struct P634DD0 { PAD(0, 0x15); u8 unk15; };

extern P634DD0 *D_00634DD0;
extern s32 D_0063A41C;
extern char D_0067B35C[];
extern char D_0067B37C[];
R24A488 *func_0024A488(void *);
void func_0024A5CC(void *);
void func_004BDC9C(s32, void *);
void func_004BDFB8(void *, void *, void *);
void func_004BE190(void *, void *);
void func_004BE1C8(void *, s32);
s32 func_004BE230(void *);
void func_004BE550(void *, void *);
void func_004F18F0(void *);

struct S2497A4 { PAD(0, 0x1BB4); s32 unk1BB4; };
struct S2497A4_arg1 { PAD(0, 4); s32 unk4; };
void func_002497A4(S2497A4 *self, S2497A4_arg1 *arg1, s32 arg2) {
    func_004BDC9C(self->unk1BB4, arg1);
    arg1->unk4 = arg2;
}

struct S24A2F8 { PAD(0, 0x1BB4); void *unk1BB4; PAD(0x1BB8, 0x1BD8); s32 unk1BD8; s32 unk1BDC; };
void func_0024A2F8(S24A2F8 *self, void *arg1, void *arg2) {
    if (equal(self->unk1BDC, 1) && !equal(self->unk1BD8, 1)) {
        func_004BDFB8(self->unk1BB4, arg1, arg2);
    }
}

struct S24A350 { PAD(0, 0x1BB4); void *unk1BB4; PAD(0x1BB8, 0x1BDC); s32 unk1BDC; };
void func_0024A350(S24A350 *self) {
    if (equal(self->unk1BDC, 1)) {
        R24A488 *value = func_0024A488(self);
        if (value) {
            func_004BE1C8(self->unk1BB4, value->unk0);
        }
    }
}

struct S24A3A8 { PAD(0, 0x1BB4); void *unk1BB4; };
bool func_0024A3A8(S24A3A8 *self) {
    if (self->unk1BB4) {
        return func_004BE230(self->unk1BB4) != 0;
    }
    return 0;
}

struct S24A4FC {
    PAD(0, 0x1388);
    s32 unk1388;
    PAD(0x138C, 0x1BB4);
    void *unk1BB4;
    PAD(0x1BB8, 0x1BD4);
    s32 unk1BD4;
    PAD(0x1BD8, 0x1BDC);
    s32 unk1BDC;
};
void func_0024A4FC(S24A4FC *self) {
    if (equal(self->unk1BDC, 1)) {
        if (self->unk1BD4 || D_00634DD0->unk15) {
            void *value = self->unk1BB4;
            self->unk1388 = self->unk1BD4;
            func_004BE190(value, (char *)self + 4);
        }
    }
}

struct S24A5A0 {
    PAD(0, 0x1BB4);
    s32 unk1BB4;
    PAD(0x1BB8, 0x1BD4);
    s32 unk1BD4;
    PAD(0x1BD8, 0x1BDC);
    s32 unk1BDC;
};
void func_0024A5A0(S24A5A0 *self) {
    if (self->unk1BB4) {
        self->unk1BD4 = 0;
        self->unk1BDC = 1;
        func_0024A5CC(self);
    }
}

struct S24A638 { PAD(0, 0x1BB4); void *unk1BB4; };
void func_0024A638(S24A638 *self, void *arg1) {
    if (self->unk1BB4) {
        func_004BE550(self->unk1BB4, arg1);
    }
}

struct S24AD0C { PAD(0, 0x1BE8); s32 unk1BE8[1]; };
void func_0024AD0C(S24AD0C *self) {
    for (s32 i = 0; (u32)i < 7u; i++) {
        self->unk1BE8[i] = -1;
    }
}

struct S54CC38 { void *unk0; };
void func_0054CC38(S54CC38 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067B35C;
        D_0063A41C = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54CC74 { void *unk0; };
void func_0054CC74(S54CC74 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067B37C;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54CCB0 { void *unk0; };
void func_0054CCB0(S54CCB0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067B35C;
        D_0063A41C = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
