/* Drafted by tools/draft.py. The file name SFGame/WaterFx.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct G610D50 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct G610D60 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct G610D70 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct G610D80 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };

extern char D_00610840[];
extern f32 D_00610D3C;
extern G610D50 D_00610D50;
extern G610D60 D_00610D60;
extern G610D70 D_00610D70;
extern G610D80 D_00610D80;
extern char D_00610DA8[];
extern void *D_00635CD0;
extern char D_00653FD4[];
extern char D_0067BAFC[];
void func_0027C350(void *);
void func_0027C518(void *);
struct S27C570;
S27C570 *func_0027C570(S27C570 *self);
void func_0027C650(void *);
void func_004F18F0(void *);
void func_004F195C(void *);

struct S27C570 {
    void *unk0;
    PAD(4, 0x410);
    s32 unk410[1];
    PAD(0x414, 0x4D0);
    s32 unk4D0;
    s32 unk4D4;
};
S27C570 *func_0027C570(S27C570 *self) {
    self->unk0 = D_0067BAFC;
    D_00635CD0 = self;
    self->unk0 = D_00653FD4;
    self->unk4D0 = 0;
    self->unk4D4 = 0;
    for (s32 i = 0; i < 0x30; i++) {
        self->unk410[i] = 0;
    }
    func_0027C350(self);
    func_0027C518(self);
    return self;
}

struct S27C5E4 { void *unk0; };
void func_0027C5E4(S27C5E4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00653FD4;
        func_0027C650(self);
        self->unk0 = D_0067BAFC;
        D_00635CD0 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_0027D698(void) {
    D_00610D50.unk0 = -1.0f;
    D_00610D50.unk4 = -1.0f;
    D_00610D50.unk8 = 0.0f;
    D_00610D50.unkC = 0.0f;
    D_00610D60.unk0 = -1.0f;
    D_00610D3C = 0.0375f;
    D_00610D60.unk4 = 1.0f;
    D_00610D60.unk8 = 0.0f;
    D_00610D60.unkC = 0.0f;
    D_00610D70.unk0 = 1.0f;
    D_00610D70.unk4 = -1.0f;
    D_00610D70.unk8 = 0.0f;
    D_00610D70.unkC = 0.0f;
    D_00610D80.unk0 = 1.0f;
    D_00610D80.unk4 = 1.0f;
    D_00610D80.unk8 = 0.0f;
    D_00610D80.unkC = 0.0f;
    (void)func_0027C570((S27C570 *)D_00610840);
    func_004F195C(D_00610DA8);
}

struct S54FDB8 { void *unk0; };
void func_0054FDB8(S54FDB8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067BAFC;
        D_00635CD0 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
