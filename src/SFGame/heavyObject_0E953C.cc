/* Drafted by tools/draft.py. The file name SFGame/heavyObject.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern void *D_00635AB4;
extern s32 D_00636444;
extern char D_00645140[];
extern char D_00645478[];
extern char D_006599EC[];
extern char D_0065D890[];
extern char D_00676CDC[];
extern char D_006797E8[];
extern char D_00692C5C[];
void func_000EBDE8(void *, s32);
void func_0015E6AC(void *, void *, s32);
void func_0037555C(void *, s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_004F18F0(void *);

struct SE953C { PAD(0, 8); void *unk8; };
void func_000E953C(SE953C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00645140;
        func_0037555C(self, 1);
        self->unk8 = D_00676CDC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct SE9E6C_48_data { PAD(0, 0x10); };
struct SE9E6C_48 : Virtuals<SE9E6C_48_data, 9> { virtual void v10(s32); };
struct SE9E6C { PAD(0, 0x24); s8 unk24; PAD(0x25, 0x48); SE9E6C_48 *unk48; };
void func_000E9E6C(SE9E6C *self, s32 arg1) {
    self->unk48->v10(arg1);
    self->unk24 = self->unk24 & -2;
}

struct SE9EB8_48_data { PAD(0, 0x10); };
struct SE9EB8_48 : Virtuals<SE9EB8_48_data, 9> { virtual void v10(s32); };
struct SE9EB8 { PAD(0, 0x48); SE9EB8_48 *unk48; PAD(0x4C, 0x124); s8 unk124; };
void func_000E9EB8(SE9EB8 *self) {
    self->unk124 = 0;
    func_0015E6AC(D_00635AB4, self, 0xF);
    self->unk48->v10(-1);
}

struct SE9F10_48_data { PAD(0, 0x10); };
struct SE9F10_48 : Virtuals<SE9F10_48_data, 8> { virtual void v9(s32); };
struct SE9F10 {
    PAD(0, 0x24);
    s8 unk24;
    PAD(0x25, 0x48);
    SE9F10_48 *unk48;
    PAD(0x4C, 0x124);
    s8 unk124;
};
void func_000E9F10(SE9F10 *self) {
    if (!(self->unk24 & 0x40)) {
        self->unk48->v9(-1);
        self->unk124 = 1;
    }
}

struct SEAE30 { PAD(0, 0x58); f32 unk58; };
bool func_000EAE30(SEAE30 *self) {
    return !(self->unk58 <= 0.0f);
}

struct SEB3C4_local_0 { char unk0[1]; };
struct SEB3C4_local { SEB3C4_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x50); };
void func_000EB3C4(s32 arg0) {
    SEB3C4_local local;
    func_0039BD78(&local.unk0, D_00692C5C);
    local.unk20 = D_0065D890;
    local.unk20 = D_00645478;
    func_000EBDE8(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S52B388 { PAD(0, 0x20); void *unk20; };
void func_0052B388(S52B388 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52B3E4 { void *unk0; };
void func_0052B3E4(S52B3E4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006797E8;
        D_00636444 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52B7C4 { PAD(0, 0x20); void *unk20; };
void func_0052B7C4(S52B7C4 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006599EC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
