/* Drafted by tools/draft.py. The file name SFGame/path.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005C8DAC[];
extern s32 D_006349FC;
s32 func_00020368(void *);
void func_0002037C(void *, s32);
void func_000203C4(void *, void *, s32);
void func_00020528(void *, void *);
void func_00020550(void *, void *, s32);
s32 func_001C894C(void *, s32);
void func_001C9314(void *, s32);
void func_004904B4(void *, s32, s32, s32);
void func_004905B4(void *, s32);
void func_00490B10(void *, s32, s32, s32);
void func_00490C10(void *, s32);
void func_004989C8(s32, void *, void *);
void func_004F18F0(void *);

struct S1C87C4_local_0 { char unk0[1]; };
struct S1C87C4_local { S1C87C4_local_0 unk0; PAD(1, 0x70); };
struct S1C87C4 { PAD(0, 0x78); s32 unk78; PAD(0x7C, 0x88); s32 unk88; };
void func_001C87C4(S1C87C4 *self, s32 arg1) {
    S1C87C4_local local;
    s32 value2 = func_00020368((char *)self + 120);
    s32 value = self->unk78 << 2;
    func_004904B4(&local.unk0, func_001C894C(self, arg1), value, value2);
    func_004989C8(D_006349FC, &local.unk0, self);
    self->unk88 = 1;
    func_004905B4(&local.unk0, 2);
}

struct S1C89AC_local_0 { char unk0[1]; };
struct S1C89AC_local { S1C89AC_local_0 unk0; PAD(1, 0x6C); };
struct S1C89AC_arg2 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};
struct S1C89AC_arg3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct S1C89AC_arg4 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    PAD(0x14, 0x17);
    s8 unk17;
    s8 unk18;
    s8 unk19;
    s8 unk1A;
    s8 unk1B;
    s8 unk1C;
    s8 unk1D;
    s8 unk1E;
    PAD(0x1F, 0x20);
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
};
struct S1C89AC { PAD(0, 0x78); s32 unk78; PAD(0x7C, 0x88); s32 unk88; };
void func_001C89AC(S1C89AC *self, s32 arg1, S1C89AC_arg2 *arg2, S1C89AC_arg3 *arg3, S1C89AC_arg4 *arg4) {
    S1C89AC_local local;
    s32 value2 = func_00020368((char *)self + 120);
    func_0002037C((char *)self + 120, arg2->unk0);
    func_0002037C((char *)self + 120, arg2->unk4);
    func_0002037C((char *)self + 120, arg2->unk8);
    func_0002037C((char *)self + 120, arg2->unkC);
    func_0002037C((char *)self + 120, arg2->unk10);
    func_0002037C((char *)self + 120, arg2->unk14);
    func_0002037C((char *)self + 120, arg2->unk18);
    func_0002037C((char *)self + 120, arg3->unk0);
    func_0002037C((char *)self + 120, arg3->unk4);
    func_0002037C((char *)self + 120, arg3->unk8);
    func_0002037C((char *)self + 120, arg3->unkC);
    func_0002037C((char *)self + 120, arg3->unk10);
    func_0002037C((char *)self + 120, arg3->unk14);
    func_0002037C((char *)self + 120, arg3->unk18);
    func_0002037C((char *)self + 120, arg3->unk1C);
    func_0002037C((char *)self + 120, arg4->unk0);
    func_0002037C((char *)self + 120, arg4->unk2);
    func_0002037C((char *)self + 120, arg4->unk4);
    func_0002037C((char *)self + 120, arg4->unk6);
    func_0002037C((char *)self + 120, arg4->unk8);
    func_0002037C((char *)self + 120, arg4->unkA);
    func_0002037C((char *)self + 120, arg4->unkC);
    func_0002037C((char *)self + 120, arg4->unkE);
    func_0002037C((char *)self + 120, arg4->unk10);
    func_0002037C((char *)self + 120, arg4->unk12);
    func_000203C4((char *)self + 120, (char *)arg4 + 20, 3);
    func_0002037C((char *)self + 120, arg4->unk17);
    func_0002037C((char *)self + 120, arg4->unk18);
    func_0002037C((char *)self + 120, arg4->unk19);
    func_0002037C((char *)self + 120, arg4->unk1A);
    func_0002037C((char *)self + 120, arg4->unk1B);
    func_0002037C((char *)self + 120, arg4->unk1C);
    func_0002037C((char *)self + 120, arg4->unk1D);
    func_0002037C((char *)self + 120, arg4->unk1E);
    func_0002037C((char *)self + 120, arg4->unk20);
    func_0002037C((char *)self + 120, arg4->unk24);
    func_0002037C((char *)self + 120, arg4->unk28);
    func_0002037C((char *)self + 120, arg4->unk2C);
    func_0002037C((char *)self + 120, arg4->unk30);
    func_0002037C((char *)self + 120, arg4->unk34);
    s32 value = self->unk78 << 2;
    func_00490B10(&local.unk0, func_001C894C(self, arg1), value, value2);
    func_004989C8(D_006349FC, &local.unk0, self);
    self->unk88 = 5;
    func_00490C10(&local.unk0, 2);
}

struct S1C8C54_local { s32 unk0; };
struct S1C8C54 {
    PAD(0, 0x40);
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
    PAD(0x54, 0x57);
    s8 unk57;
    s8 unk58;
    s8 unk59;
    s8 unk5A;
    s8 unk5B;
    s8 unk5C;
    s8 unk5D;
    s8 unk5E;
};
void func_001C8C54(S1C8C54 *self) {
    S1C8C54_local local;
    func_00020528((char *)self + 120, (char *)self + 4);
    func_00020528((char *)self + 120, (char *)self + 8);
    func_00020528((char *)self + 120, (char *)self + 0xC);
    func_00020528((char *)self + 120, (char *)self + 0x10);
    func_00020528((char *)self + 120, (char *)self + 20);
    func_00020528((char *)self + 120, (char *)self + 0x18);
    func_00020528((char *)self + 120, (char *)self + 0x1C);
    func_00020528((char *)self + 120, (char *)self + 0x20);
    func_00020528((char *)self + 120, (char *)self + 0x24);
    func_00020528((char *)self + 120, (char *)self + 40);
    func_00020528((char *)self + 120, (char *)self + 0x2C);
    func_00020528((char *)self + 120, (char *)self + 0x30);
    func_00020528((char *)self + 120, (char *)self + 0x34);
    func_00020528((char *)self + 120, (char *)self + 0x38);
    func_00020528((char *)self + 120, (char *)self + 60);
    local.unk0 = 0;
    func_00020528((char *)self + 120, &local.unk0);
    self->unk40 = local.unk0;
    func_00020528((char *)self + 120, &local.unk0);
    self->unk42 = local.unk0;
    func_00020528((char *)self + 120, &local.unk0);
    self->unk44 = local.unk0;
    func_00020528((char *)self + 120, &local.unk0);
    self->unk46 = local.unk0;
    func_00020528((char *)self + 120, &local.unk0);
    self->unk48 = local.unk0;
    func_00020528((char *)self + 120, &local.unk0);
    self->unk4A = local.unk0;
    func_00020528((char *)self + 120, &local.unk0);
    self->unk4C = local.unk0;
    func_00020528((char *)self + 120, &local.unk0);
    self->unk4E = local.unk0;
    func_00020528((char *)self + 120, &local.unk0);
    self->unk50 = local.unk0;
    func_00020528((char *)self + 120, &local.unk0);
    self->unk52 = local.unk0;
    func_00020550((char *)self + 120, (char *)self + 0x54, 3);
    func_00020528((char *)self + 120, &local.unk0);
    self->unk57 = local.unk0;
    func_00020528((char *)self + 120, &local.unk0);
    self->unk58 = local.unk0;
    func_00020528((char *)self + 120, &local.unk0);
    self->unk59 = local.unk0;
    func_00020528((char *)self + 120, &local.unk0);
    self->unk5A = local.unk0;
    func_00020528((char *)self + 120, &local.unk0);
    self->unk5B = local.unk0;
    func_00020528((char *)self + 120, &local.unk0);
    self->unk5C = local.unk0;
    func_00020528((char *)self + 120, &local.unk0);
    self->unk5D = local.unk0;
    func_00020528((char *)self + 120, &local.unk0);
    self->unk5E = local.unk0;
    func_00020528((char *)self + 120, (char *)self + 0x60);
    func_00020528((char *)self + 120, (char *)self + 100);
    func_00020528((char *)self + 120, (char *)self + 0x68);
    func_00020528((char *)self + 120, (char *)self + 0x6C);
    func_00020528((char *)self + 120, (char *)self + 0x70);
    func_00020528((char *)self + 120, (char *)self + 0x74);
}

struct S1C9184 { PAD(0, 0x10); s32 unk10; PAD(0x14, 0x20); void *unk20; s32 unk24; s32 unk28; };
S1C9184 *func_001C9184(S1C9184 *self, s32 arg1) {
    self->unk24 = arg1;
    void *value = allocate(arg1 << 2, D_005C8DAC, 0x5F2);
    self->unk20 = value;
    self->unk28 = 0;
    func_001C9314(self, 1);
    self->unk28 = 0;
    self->unk10 = -1;
    return self;
}

struct S1C9208 { PAD(0, 0x20); void *unk20; PAD(0x24, 0x28); s32 unk28; };
void func_001C9208(S1C9208 *self, s32 arg1) {
    if (self) {
        func_001C9314(self, 1);
        self->unk28 = 0;
        void *value = self->unk20;
        release(value, D_005C8DAC, 0x5FD);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
