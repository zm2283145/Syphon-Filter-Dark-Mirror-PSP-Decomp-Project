/* Drafted by tools/draft.py. The file name SFGame/population.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_00634848;
extern s32 D_00635AB8;
extern char D_0064FBE8[];
extern char D_0065D890[];
extern char D_0065F3B4[];
extern char D_0065F3CC[];
extern char D_0067AFEC[];
extern char D_0067B004[];
extern char D_0067B014[];
extern char D_006C1104[];
void func_00222EB4(void *, s32);
s32 func_00224E9C(void *);
void func_00224FA0(void *);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_004F18F0(void *);

s32 func_00224EE0(void *self) {
    s32 value = func_00224E9C(self);
    func_00224FA0(self);
    return value;
}

struct S224FE0_local_0 { char unk0[1]; };
struct S224FE0_local {
    S224FE0_local_0 unk0;
    PAD(1, 0x18);
    s32 unk18;
    PAD(0x1C, 0x20);
    void *unk20;
    s32 unk24;
    s32 unk28;
};
void func_00224FE0(s32 arg0) {
    S224FE0_local local;
    func_0039BD78(&local.unk0, D_006C1104);
    local.unk20 = D_0065D890;
    local.unk20 = D_0064FBE8;
    local.unk24 = 0;
    local.unk28 = 0;
    local.unk18 = 0x40;
    func_00222EB4(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S549B64 { void *unk0; };
void func_00549B64(S549B64 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067AFEC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S549B98 { void *unk0; };
void func_00549B98(S549B98 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067B004;
        D_00634848 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S549BD4 { void *unk0; void *unk4; };
void func_00549BD4(S549BD4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0065F3B4;
        self->unk4 = D_0065F3CC;
        if ((char *)self + 4) {
            self->unk4 = D_0067B004;
            D_00634848 = 0;
        }
        self->unk0 = D_0067AFEC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S549C40 { void *unk0; };
void func_00549C40(S549C40 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067B014;
        D_00635AB8 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S549C7C { void *unk0; };
void func_00549C7C(S549C7C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067B014;
        D_00635AB8 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
