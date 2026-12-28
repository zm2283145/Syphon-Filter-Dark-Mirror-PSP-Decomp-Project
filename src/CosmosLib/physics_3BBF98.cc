/* Drafted by tools/draft.py. The file name CosmosLib/physics.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern char D_0065DB4C[];
extern char D_0065DBCC[];
extern char D_0067DEE0[];
void func_003BBF98(void *, f32);
void func_003BC39C(void *, void *);
void func_003BCEE8(void *);
void func_003C01DC(void *, f32);
void func_003C02C4(void *);
void func_003C0B18(void *);
void func_004F18F0(void *);
void func_005151D8(void *, void *);

struct S3BC344 { PAD(0, 0x90); void *unk90; };
void func_003BC344(S3BC344 *self, s32 arg1) {
    if (self) {
        self->unk90 = D_0065DB4C;
        func_003BCEE8(self);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S3BCE90_data { PAD(0, 4); void *unk4; PAD(8, 0x90); };
struct S3BCE90 : Virtuals<S3BCE90_data, 6> { virtual void v7(); };
void func_003BCE90(S3BCE90 *self, void *arg1) {
    self->v7();
    if (self->unk4) {
        func_003BC39C(self->unk4, arg1);
    }
}

struct S3BD3F4 { s8 unk0; PAD(1, 0x20); f32 unk20; };
void func_003BD3F4(S3BD3F4 *self, f32 f0) {
    s8 value = self->unk0;
    if (!(f0 < 0.0f)) {
        self->unk0 = value | 8;
        self->unk20 = f0;
    } else {
        self->unk0 = value & -9;
        self->unk20 = -1.0f;
    }
}

struct S3BD588 { void *unk0; };
void func_003BD588(S3BD588 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0065DBCC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S3BE75C { s32 unk0; f32 unk4; f32 unk8; f32 unkC; };
S3BE75C *func_003BE75C(S3BE75C *self) {
    self->unk0 = 0;
    self->unk4 = 0.0f;
    self->unk8 = 0.0f;
    self->unkC = 0.0f;
    func_003BBF98((char *)self + 0x10, -1.0f);
    return self;
}

struct S3BF300 { PAD(0, 0xC); s32 unkC; PAD(0x10, 0x34); f32 unk34; };
void func_003BF300(S3BF300 *self, s32 arg1, f32 f0) {
    self->unkC = arg1;
    s32 value = 0;
    if (f0 != 0.0f) {
        value = 1;
    }
    if (value & arg1 != 0) {
        func_003C01DC(self, f0);
    } else {
        if (arg1 == 3 && !(self->unk34 <= 0.0f) && self->unk34 < 1.0f) {
            func_003C0B18(self);
        }
        func_003C02C4(self);
    }
}

struct S3BF654 { PAD(0, 0x78); void *unk78; };
void func_003BF654(S3BF654 *self, void *arg1) {
    if (self->unk78) {
        func_005151D8(self->unk78, arg1);
    }
}

struct S3BFF20 { PAD(0, 0x18); s8 unk18; };
void func_003BFF20(S3BFF20 *self, u8 arg1) {
    self->unk18 = (self->unk18 & -0x11) | (arg1 & 1) << 4;
}

struct S3C01B8_4 { PAD(0, 8); u8 unk8; };
struct S3C01B8 { PAD(0, 4); S3C01B8_4 *unk4; };
bool func_003C01B8(S3C01B8 *self) {
    return self->unk4 && self->unk4->unk8;
}

struct S57FEC0 { void *unk0; };
void func_0057FEC0(S57FEC0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DEE0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
