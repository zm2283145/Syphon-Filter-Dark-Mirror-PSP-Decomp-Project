/* Drafted by tools/draft.py. The file name SFGame/Objective.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"

extern "C" {

struct R402FF0 { s32 unk0; };

extern void *D_00635AA8;
extern s32 D_00639C10;
extern char D_0064CC50[];
extern char D_0064CCC0[];
extern char D_0064CCF8[];
extern char D_0064CD68[];
extern char D_0065D890[];
extern char D_0067A51C[];
extern s32 D_006B08E4;
extern char D_006B0900[];
extern s32 D_006B0908;
extern char D_006B0910[];
extern char D_006B0920[];
extern char D_006B0930[];
extern char D_006B0940[];
void func_000F5154(void *, s32);
void func_0010E118(void *, s32);
void func_001C29F0(void *, s32);
void func_001C3998(void *, s32);
void func_001C4C18(void *, void *);
void func_001C4E1C(void *);
void func_001C6888(void *, s32, s32, s32, f32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_003C8170(s32, s32);
void func_00402888(void *, s32);
R402FF0 *func_00402FF0(void);
void func_004F18F0(void *);
void func_004F359C(void *, s32, s32, void *, s32, s32);
void func_0053E6F8(void);

void func_001C3868(void) {
    s32 value = D_006B08E4;
    func_003C8170(value, func_00402FF0()->unk0);
}

struct S1C3B90 { PAD(0, 0x10); void *unk10; void *unk14; };
void func_001C3B90(S1C3B90 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0064CCF8;
        self->unk14 = D_0064CD68;
        func_001C4E1C(self);
        func_004F359C((char *)self + 0xA4, 2, 0xC, (void *)func_0053E6F8, 0, 0);
        if ((char *)self + 20) {
            self->unk14 = D_0067A51C;
            D_00639C10 = 0;
        }
        func_00402888(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S1C4D84_arg2 { PAD(0, 0x34); s32 unk34; };
void func_001C4D84(s32 arg0, void *arg1, S1C4D84_arg2 *arg2) {
    func_001C29F0(arg1, 1);
    if (arg2 && isCurrent(arg2)) {
        func_0010E118(arg2, 0xD);
    }
}

struct S1C4DE0 { PAD(0, 0xA0); u8 unkA0; };
void func_001C4DE0(S1C4DE0 *self) {
    if (self->unkA0) {
        func_000F5154(D_00635AA8, 1);
        self->unkA0 = 0;
    }
}

struct S1C51E0 { PAD(0, 0xA0); u8 unkA0; };
void func_001C51E0(S1C51E0 *self) {
    if (self->unkA0) {
        func_001C4C18(self, 0);
    }
}

void func_001C66A8(void) {
    s32 value = D_006B0908;
    func_003C8170(value, func_00402FF0()->unk0);
}

void func_001C68C8(s32 arg0, s32 arg1, s32 arg2, f32 f0) {
    func_001C6888(D_006B0910, arg0, arg1, arg2, f0);
}

void func_001C68F4(s32 arg0, s32 arg1, s32 arg2, f32 f0) {
    func_001C6888(D_006B0920, arg0, arg1, arg2, f0);
}

void func_001C6920(s32 arg0, s32 arg1, s32 arg2, f32 f0) {
    func_001C6888(D_006B0930, arg0, arg1, arg2, f0);
}

void func_001C694C(s32 arg0, s32 arg1, s32 arg2, f32 f0) {
    func_001C6888(D_006B0940, arg0, arg1, arg2, f0);
}

struct S1C6978_local_0 { char unk0[1]; };
struct S1C6978_local { S1C6978_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x3C); };
void func_001C6978(s32 arg0) {
    S1C6978_local local;
    func_0039BD78(&local.unk0, D_006B0900);
    local.unk20 = D_0065D890;
    local.unk20 = D_0064CCC0;
    func_001C3998(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S53E4EC { PAD(0, 0x10); void *unk10; };
void func_0053E4EC(S53E4EC *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0064CC50;
        func_00402888(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53E548 { PAD(0, 0x20); void *unk20; };
void func_0053E548(S53E548 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53E6A8 { void *unk0; };
void func_0053E6A8(S53E6A8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067A51C;
        D_00639C10 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
