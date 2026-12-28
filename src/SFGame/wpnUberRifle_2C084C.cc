/* Drafted by tools/draft.py. The file name SFGame/wpnUberRifle.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern char D_00658AC0[];
extern char D_00658D00[];
extern char D_0065D890[];
extern char D_006C5D80[];
void func_00290584(void *, s32);
void func_002C2478(void *, void *);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_004F18F0(void *);

struct S2C0E20 {
    PAD(0, 0x10);
    s32 unk10;
    PAD(0x14, 0x48);
    s32 unk48[1];
    PAD(0x4C, 0x74);
    s32 unk74;
};
void func_002C0E20(S2C0E20 *self, s32 arg1) {
    if (self->unk74) {
        self->unk48[self->unk74] = arg1;
    } else {
        self->unk10 = arg1;
    }
}

struct S2C1184_4 : Virtuals<void, 13> { virtual void v14(); };
struct S2C1184_data { PAD(0, 4); S2C1184_4 *unk4; PAD(8, 0xC); };
struct S2C1184 : Virtuals<S2C1184_data, 44> { virtual s32 v45(); virtual s32 v46(); };
s32 func_002C1184(S2C1184 *self) {
    if (!self->v45()) {
        if (self->v46() > 0) {
            self->unk4->v14();
            return 1;
        }
        return 0;
    }
    return 0;
}

struct S2C4EE0_local_0 { char unk0[1]; };
struct S2C4EE0_local { S2C4EE0_local_0 unk0; PAD(1, 0x20); void *unk20; s32 unk24; };
void func_002C4EE0(void *self) {
    S2C4EE0_local local;
    func_0039BD78(&local.unk0, D_006C5D80);
    local.unk20 = D_0065D890;
    local.unk20 = D_00658D00;
    local.unk24 = 0;
    func_002C2478(&local.unk0, self);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S553044 { PAD(0, 0xC); void *unkC; };
void func_00553044(S553044 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00658AC0;
        func_00290584(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S553334 { PAD(0, 0x20); void *unk20; };
void func_00553334(S553334 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S553390 { PAD(0, 0x20); void *unk20; };
void func_00553390(S553390 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
