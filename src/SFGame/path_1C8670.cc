/* Drafted by tools/draft.py. The file name SFGame/path.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"

extern "C" {

struct P63A39C { PAD(0, 0x38D); s8 unk38D; };

extern char D_005C8BE8[];
extern char D_005C8BF0[];
extern P63A39C *D_0063A39C;
extern char D_0064CDB8[];
extern s32 D_0067F5D0[];
extern s32 D_0067F610;
extern char D_006B1028[];
void func_00020280(void *, s32, s32);
void func_000202EC(void *, s32);
struct S1C8724;
void func_001C8724(S1C8724 *self);
void func_001C9314(void *, s32);
struct S1C94B0;
struct S1C94B0_arg1;
void func_001C94B0(S1C94B0 *self, S1C94B0_arg1 *arg1, s32 arg2);
void func_001CFA10(s32, void *);
void func_001D2568(void *, s32);
void func_0039B4AC(void *, void *, s32);
void func_00401A64(void *, void *, s32);
s32 func_0048614C(s32);
void func_004880E8(void *, s32);
void func_004F18F0(void *);
void func_004F359C(void *, s32, s32, void *, s32, s32);
void func_004FC988(s32, s32, void *, ...);
void func_0053E854(void);

struct S1C8670 { void *unk0; PAD(4, 0x88); s32 unk88; };
S1C8670 *func_001C8670(S1C8670 *self) {
    self->unk0 = D_0064CDB8;
    func_00020280((char *)self + 120, 0x40, 0x20);
    self->unk88 = 0;
    func_001C8724((S1C8724 *)self);
    return self;
}

struct S1C86BC { void *unk0; };
void func_001C86BC(S1C86BC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0064CDB8;
        func_000202EC((char *)self + 120, 2);
        func_004880E8(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S1C8724 {
    PAD(0, 4);
    s32 unk4;
    s32 unk8;
    s32 unkC;
    PAD(0x10, 0x14);
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s16 unk40;
    s16 unk42;
    s16 unk44;
    s16 unk46;
    s16 unk48;
    s16 unk4A;
    s16 unk4C;
    s16 unk4E;
    s16 unk50;
    s16 unk52;
    s8 unk54;
    PAD(0x55, 0x57);
    s8 unk57;
    s8 unk58;
    s8 unk59;
    s8 unk5A;
    s8 unk5B;
    s8 unk5C;
    s8 unk5D;
    s8 unk5E;
    PAD(0x5F, 0x60);
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
};
void func_001C8724(S1C8724 *self) {
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    self->unk14 = 0;
    self->unk18 = 0;
    self->unk1C = 0;
    self->unk20 = 0;
    self->unk24 = 0;
    self->unk28 = 0;
    self->unk2C = 0;
    self->unk30 = 0;
    self->unk34 = 0;
    self->unk38 = 0;
    self->unk3C = 0;
    self->unk40 = 0;
    self->unk42 = 0;
    self->unk44 = 0;
    self->unk46 = 0;
    self->unk48 = 0;
    self->unk4A = 0;
    self->unk4C = 0;
    self->unk4E = 0;
    self->unk50 = 0;
    self->unk52 = 0;
    self->unk54 = 0;
    self->unk57 = 0;
    self->unk58 = 0;
    self->unk59 = 0;
    self->unk5A = 0;
    self->unk5B = 0;
    self->unk5C = 0;
    self->unk5D = 0;
    self->unk5E = 0;
    self->unk60 = 0;
    self->unk64 = 0;
    self->unk68 = 0;
    self->unk6C = 0;
    self->unk70 = 0;
    self->unk74 = 0;
}

s32 func_001C8868(s32 arg0) {
    return arg0 + 4;
}

s32 func_001C8870(s32 arg0) {
    return arg0 + 0x20;
}

s32 func_001C8878(s32 arg0) {
    return arg0 + 0x40;
}

struct S1C8880 { PAD(0, 0x88); s32 unk88; };
void func_001C8880(S1C8880 *self, s32 arg1) {
    if (func_0048614C(arg1) == 100) {
        self->unk88 = 7;
        D_0063A39C->unk38D = 1;
    } else {
        self->unk88 = 6;
    }
}

s32 func_001C894C(s32 arg0, s32 arg1) {
    func_00401A64((void *)(arg0 + 140), D_005C8BE8, 0x40);
    func_004FC988(arg0 + 140, 0x40, D_005C8BF0, arg0 + 140, arg1);
    return arg0 + 140;
}

void func_001C9290(void *self, s32 arg1) {
    func_001C9314(self, -1);
}

struct S1C9380 { PAD(0, 0x20); void *unk20; PAD(0x24, 0x28); s32 unk28; };
void func_001C9380(S1C9380 *self, void *arg1) {
    func_0039B4AC(arg1, (char *)self + 40, 1);
    if (self->unk28 > 0) {
        func_0039B4AC(arg1, self->unk20, self->unk28);
    }
}

s32 func_001C9488(s32 self, s32 arg1, s32 arg2) {
    func_001C94B0((S1C94B0 *)self, (S1C94B0_arg1 *)arg1, arg2);
    return self;
}

struct S1C94B0 { void *unk0; s32 unk4; s32 unk8; s32 unkC; s8 unk10; s8 unk11; };
struct S1C94B0_arg1 { s32 unk0; };
void func_001C94B0(S1C94B0 *self, S1C94B0_arg1 *arg1, s32 arg2) {
    self->unk10 = 1;
    self->unk11 = 0;
    self->unkC = arg2;
    self->unk0 = arg1;
    self->unk8 = 0;
    if (arg1) {
        self->unk4 = arg1->unk0;
    }
}

s32 func_001C94DC(void) {
    return 0x650;
}

f32 func_001C98E4(void) {
    return 30.0f;
}

f32 func_001C98F0(void) {
    return 500.0f;
}

f32 func_001C98FC(void) {
    return 1000.0f;
}

f32 func_001C9908(void) {
    return 5000.0f;
}

f32 func_001C9918(void) {
    return 1000.0f;
}

struct S1CAF50_18_0_0 { s32 unk0; };
struct S1CAF50_18_0 { S1CAF50_18_0_0 *unk0; PAD(4, 0x11); u8 unk11; };
struct S1CAF50_18 { S1CAF50_18_0 *unk0; };
struct S1CAF50 { PAD(0, 0x18); S1CAF50_18 *unk18; PAD(0x1C, 0x20); s32 unk20; };
struct S1CAF50_arg1 { s32 unk0; };
s32 func_001CAF50(S1CAF50 *self, S1CAF50_arg1 *arg1) {
    s32 result = 0;
    if (self->unk20 > 0 && equal(self->unk18->unk0->unk0->unk0, arg1->unk0)) {
        result = !self->unk18->unk0->unk11;
    }
    return result;
}

struct S1CBD14_arg1 { s8 unk0; };
s32 func_001CBD14(s32 arg0, S1CBD14_arg1 *arg1) {
    if (arg1) {
        arg1->unk0 = (D_0067F610 & 1 << arg0) != 0;
    }
    return D_0067F5D0[arg0];
}

void func_001CC380(s32 arg0) {}

struct S1CD7C4 { PAD(0, 8); f32 unk8; PAD(0xC, 0x28); f32 unk28; };
void func_001CD7C4(S1CD7C4 *self, f32 f0) {
    self->unk8 = f0;
    self->unk28 = f0;
}

void func_001CDBA4(void *self, s32 arg1) {
    func_001D2568(self, arg1);
}

void func_001CF344(void *self) {
    func_001CFA10(0, self);
}

void func_001CF364(void *self) {
    func_001CFA10(1, self);
}

void func_001CFFB4(void) {
    func_004F359C(D_006B1028, 400, 0x20, (void *)func_0053E854, 0, 0);
}

}
