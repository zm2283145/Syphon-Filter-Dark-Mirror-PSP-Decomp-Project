/* Drafted by tools/draft.py. The file name SFGame/GuiStartMenu.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R3095C8 { PAD(0, 8); s32 unk8; };
struct R301208 : Virtuals<void, 32> {
    virtual void v33(void *, s32);
    virtual void v34(void *, s32);
};

extern char D_005BEA88[];
extern char D_005BEC9C[];
extern char D_005BED14[];
extern char D_006020FC[];
extern char D_00644334[];
extern char D_0064442C[];
extern char D_00644524[];
extern char D_0064464C[];
extern char D_0065D890[];
extern char D_0069D180[];
extern char D_0069D190[];
extern char D_0069D1B0[];
extern char D_0069D1C0[];
R301208 *func_00301208(void);
void *func_00301214(void);
void func_003014AC(void *, s32, s32);
void func_0030157C(void *, s32);
R3095C8 *func_003095C8(void *, void *, void *);
void func_0030A9FC(void *, void *);
void func_0030BE64(void *, s32);
void func_0030C024(void *, void *);
void func_0030C090(void *, s32);
void func_0030C0AC(void *, void *);
void func_0030C10C(void *, s32, s32, s32);
void func_0030C2D4(void *);
void func_0030C454(void *, s32, s32, void *);
void func_0030E9B0(void *);
void func_0030EA80(void *, s32);
void func_0030F370(void *);
s32 func_0030FF9C(void *);
void func_0031067C(void *, void *, s32, s32, s32);
void *func_0039BC2C(void *);
void func_0039BDE4(void *, s32);
void func_004F18F0(void *);
void func_004FF5B0(void *, void *, s32);

struct SE1554 { PAD(0, 8); s32 unk8; PAD(0xC, 0x50); s32 unk50[1]; };
s32 func_000E1554(SE1554 *self) {
    if (self->unk8 != -1) {
        s32 value = self->unk50[self->unk8];
        self->unk8 = -1;
        return value;
    }
    return func_0030FF9C(self);
}

struct SE1CA8 {
    void *unk0;
    PAD(4, 0xC);
    u16 unkC;
    PAD(0xE, 0x50);
    s32 unk50[1];
    PAD(0x54, 0x90);
    s32 unk90;
    s32 unk94;
};
SE1CA8 *func_000E1CA8(SE1CA8 *self) {
    func_0030E9B0(self);
    self->unk0 = D_00644334;
    self->unk90 = -1;
    self->unk94 = -1;
    for (s32 i = 0; i < 7; i++) {
        self->unk50[i] = 0;
    }
    self->unkC = self->unkC & -0x21;
    return self;
}

struct SE1DA4 { PAD(0, 8); s32 unk8; PAD(0xC, 0xE); s16 unkE; };
void func_000E1DA4(SE1DA4 *self) {
    R3095C8 *value = func_003095C8(func_00301214(), D_005BEA88, D_005BEC9C);
    if (value) {
        value->unk8 = self->unk8;
        s16 value3 = self->unkE;
        R301208 *value2 = func_00301208();
        value2->v34(self, -1);
        R301208 *value4 = func_00301208();
        value4->v33(value, value3);
        func_0031067C(value, func_00301208(), 0x10, 4, 0);
    }
}

void func_000E1F5C(void *self) {
    func_004FF5B0(D_006020FC, func_0039BC2C(self), 0x10);
}

struct SE245C { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x4C); void *unk4C; };
void func_000E245C(SE245C *self) {
    void *value2 = self->unk4C;
    if (value2) {
        void *value;
        if (notEqual(self->unkC & 4, 0)) {
            value = (void *)D_0069D180;
        } else {
            value = (void *)D_0069D190;
        }
        func_0030A9FC(value2, value);
    }
    func_0030F370(self);
}

struct SE24C0 : Virtuals<void, 30> { virtual void v31(s32, s32); };
void func_000E24C0(SE24C0 *self) {
    func_0030C2D4(self);
    self->v31(2, 4);
    func_003014AC(self, 0, 60);
    func_003014AC(self, 1, 10);
    func_0030C024(self, D_005BED14);
    func_0030C090(self, 0);
    for (s32 i = 0; (u32)i < 4u; i++) {
        func_0030C10C(self, 0, i, 1);
        func_0030C10C(self, 1, i, 2);
    }
    func_0030157C(self, 0xB);
}

void func_000E25C0(void *self, s32 arg1, s32 arg2, void *arg3) {
    void *value;
    if (!arg1) {
        value = (void *)D_0069D1B0;
    } else {
        value = (void *)D_0069D1C0;
    }
    func_0030C0AC(self, value);
    func_0030C454(self, arg1, arg2, arg3);
}

struct S529F90 { void *unk0; };
void func_00529F90(S529F90 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00644334;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52A070 { void *unk0; };
void func_0052A070(S52A070 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0064442C;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52A15C { void *unk0; };
void func_0052A15C(S52A15C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00644524;
        func_0030BE64(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52A248 { void *unk0; };
void func_0052A248(S52A248 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0064464C;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52A5D8 { PAD(0, 0x20); void *unk20; };
void func_0052A5D8(S52A5D8 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
