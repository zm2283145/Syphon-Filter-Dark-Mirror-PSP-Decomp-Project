/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_00650800;
extern char D_0067C410[];
extern char D_0067C420[];
extern char D_006C5DF4[];
extern char D_006C70E8[];
void func_002CB358(void *);
void func_002CB78C(void *, s32);
void func_002CB94C(void *, void *);
void func_002CC108(void *);
void func_002CC12C(void *);
void func_002D8154(void *, f32);
void func_002D8250(void *, f32);
void func_002D8428(void *, f32);
void func_002D8540(void *);
void func_002E16FC(void *, void *, void *);
void func_002E2034(void);
void func_002EC0E0(void);
void func_0040CA94(void *);
void func_0040CE48(void *, void *);
void func_0040D734(void *, void *, s32, void *);
s32 func_0044C474(void *, void *);
void func_004F18F0(void *);
void func_005588F8(void *, void *, s32, f32);

struct S2CA764 { PAD(0, 0x84); void *unk84; };
void func_002CA764(S2CA764 *self, s32 arg1) {
    if (self) {
        self->unk84 = D_0067C410;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S2CAABC { void *unk0; };
void func_002CAABC(S2CAABC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067C420;
        D_00650800 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S2CBA94_local_0 { char unk0[1]; };
struct S2CBA94_local { S2CBA94_local_0 unk0; PAD(1, 0x1D0); };
struct S2CBA94 { PAD(0, 0x40); s32 unk40; s32 unk44; };
void func_002CBA94(S2CBA94 *self, s32 arg1, s32 arg2) {
    S2CBA94_local local;
    func_002CB358(&local.unk0);
    func_002CB94C(self, &local.unk0);
    self->unk40 = arg1;
    self->unk44 = arg2;
    func_002CB78C(&local.unk0, 2);
}

struct S2CBB00 { PAD(0, 0x48); s32 unk48; };
void func_002CBB00(S2CBB00 *self, s32 arg1) {
    if (arg1) {
        func_0040D734((char *)self + 0xC0, (void *)(arg1 + 0xC0), 0, 0);
    }
    self->unk48 = arg1;
}

void func_002CBB48(void *self) {
    func_002CC108(self);
    func_002CC12C(self);
}

void *func_002CCC24(void *self, void *arg1) {
    func_0040CA94(self);
    func_0040CE48(self, arg1);
    return self;
}

struct S2D2370 { PAD(0, 0xD50); f32 unkD50; };
f32 func_002D2370(S2D2370 *self) {
    s32 value = 0;
    if (!(self->unkD50 < 0.0f)) {
        value = 1;
    }
    return (f32)value;
}

struct S2D2398 { PAD(0, 0xD50); f32 unkD50; };
f32 func_002D2398(S2D2398 *self) {
    s32 value = 0;
    if (!(self->unkD50 < 1.0f)) {
        value = 1;
    }
    return (f32)value;
}

void func_002D5BEC(void *self, void *arg1) {
    func_005588F8(self, arg1, 0, 1.0f);
}

void func_002D7B38(void *self, f32 f0, f32 f1) {
    func_002D8154(self, f1);
    func_002D8250(self, f1);
    func_002D8428(self, f1);
    func_002D8540(self);
}

struct S2E12B8_4 { s32 unk0; };
struct S2E12B8 { void *unk0; S2E12B8_4 *unk4; };
struct S2E12B8_arg1 { PAD(0, 0x24); s32 unk24; };
void func_002E12B8(S2E12B8 *self, S2E12B8_arg1 *arg1) {
    func_002E16FC((void *)(self->unk4->unk0 + arg1->unk24 * 44), self->unk0, arg1);
}

s32 func_002E1FF4(void) {
    s32 value = 0;
    if (!func_0044C474(D_006C5DF4, (void *)func_002E2034)) {
        value = 1;
    }
    return value;
}

s32 func_002EC0A0(void) {
    s32 value = 0;
    if (!func_0044C474(D_006C70E8, (void *)func_002EC0E0)) {
        value = 1;
    }
    return value;
}

}
