/* Drafted by tools/draft.py. The file name SFGame/BonusSystem.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct R4F1D40_data { PAD(0, 0x10); };
struct R4F1D40 : Virtuals<R4F1D40_data, 229> { virtual void v230(s32); };

extern s32 D_005FBDA8[];
extern void *D_0063566C;
extern char D_00635B6C[];
extern char D_0064FC20[];
extern char D_0065D890[];
extern char D_00676E6C[];
extern char D_00676EC4[];
extern char D_006927F4[];
s32 func_0001BFB4(void *, s32);
s32 func_0001C364(void *, s32, s32);
s32 func_0001C39C(void *, s32);
void *func_0027E63C(void *, s32);
s32 func_002FA7FC(void *);
void func_00374790(void *, s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_003C3A54(void *, void *);
void func_004F18F0(void *);
R4F1D40 *func_004F1D40(void *, void *, void *);

s32 func_0001A714(s32 arg0) {
    if (arg0 >= 0) {
        void *value = func_0027E63C(D_0063566C, arg0);
        if (value) {
            return func_002FA7FC(value);
        }
        return 0;
    }
    return 0;
}

struct S1B1AC : Virtuals<void, 3> { virtual void v4(); };
char *func_0001B1AC(S1B1AC *self) {
    self->v4();
    return (char *)self + 0x58;
}

struct S1C504 { PAD(0, 0x40); s32 unk40; PAD(0x44, 0x20C); s32 unk20C; s32 unk210[1]; };
void func_0001C504(S1C504 *self) {
    self->unk20C = func_0001BFB4(self, self->unk40);
    for (s32 i = 0; i < 8; i++) {
        s32 value = func_0001C39C(self, i);
        self->unk210[i] = func_0001C364(self, i, value);
    }
}

struct S1CA48_local_0 { char unk0[1]; };
struct S1CA48_local {
    S1CA48_local_0 unk0;
    PAD(1, 0x18);
    s32 unk18;
    PAD(0x1C, 0x20);
    void *unk20;
    s32 unk24;
};
struct S1CA48 { PAD(0, 0x10); void *unk10; };
void func_0001CA48(S1CA48 *self) {
    S1CA48_local local;
    func_0039BD78(&local.unk0, D_006927F4);
    local.unk20 = D_0065D890;
    local.unk20 = D_00676EC4;
    local.unk18 = 0x40;
    s32 value = readLong();
    local.unk24 = value;
    if (self) {
        R4F1D40 *value2 = func_004F1D40(self, self->unk10, D_0064FC20);
        if (value2) {
            value2->v230(D_005FBDA8[value]);
        }
    }
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S51230C { void *unk0; };
void func_0051230C(S51230C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00676E6C;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S512378 { void *unk0; };
void func_00512378(S512378 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00635B6C;
        func_00374790((char *)self + 0x70, 2);
        self->unk0 = D_00676E6C;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5123E0 { PAD(0, 0x20); void *unk20; };
void func_005123E0(S5123E0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5125BC_18 { s32 unk0; };
struct S5125BC_C : Virtuals<void, 0> { virtual void v1(void *); };
struct S5125BC { PAD(0, 0xC); S5125BC_C *unkC; PAD(0x10, 0x18); S5125BC_18 *unk18; s32 unk1C; };
void func_005125BC(S5125BC *self) {
    self->unk18->unk0 = self->unk1C;
    if (self->unkC) {
        self->unkC->v1(self->unk18);
    }
}

struct S512608_C : Virtuals<void, 0> { virtual void v1(void *); };
struct S512608 { PAD(0, 0xC); S512608_C *unkC; PAD(0x10, 0x18); void *unk18; };
void func_00512608(S512608 *self, void *arg1) {
    func_003C3A54(self->unk18, arg1);
    if (self->unkC) {
        self->unkC->v1(self->unk18);
    }
}

}
