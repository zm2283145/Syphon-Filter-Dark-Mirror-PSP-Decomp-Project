/* Drafted by tools/draft.py. The file name SFGame/WeaponDatabase.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct P67F7C0 { f32 unk0; };

extern char D_005D9F3C[];
extern char D_005D9F50[];
extern char D_005FEBB4[];
extern s32 D_00616528;
extern void *D_006349F0;
extern s32 D_0063566C;
extern char D_0067BB20[];
extern P67F7C0 *D_0067F7C0;
void func_0027DDB0(void *, void *);
void func_0027E268(void *);
void func_002EF4B4(void *, void *, void *, s32);
void func_002EF848(void *);
void *func_00316060(void *, void *, void *, s32, s32);
void func_003164D8(void *, void *);
void func_004F18F0(void *);
void func_004FC988(void *, s32, void *, ...);

f32 func_0027D844(void) {
    P67F7C0 *value = D_0067F7C0;
    D_0067F7C0 = (P67F7C0 *)((char *)value + 4);
    return value->unk0;
}

struct S27F3B8_local_0 { char unk0[1]; };
struct S27F3B8_local { S27F3B8_local_0 unk0; PAD(1, 0x80); };
struct S27F3B8 { PAD(0, 0xC); u8 unkC; };
void func_0027F3B8(S27F3B8 *self) {
    S27F3B8_local local;
    if (!self->unkC) {
        void *value = D_006349F0;
        func_004FC988(&local.unk0, 0x7F, D_005D9F3C, D_005FEBB4);
        void *value2 = func_00316060(value, &local.unk0, 0, 0, D_00616528);
        func_002EF4B4((char *)self + 0x10, D_005D9F50, value2, 0);
        func_0027DDB0(self, value2);
        self->unkC = 1;
    }
}

struct S27F464_local_0 { char unk0[1]; };
struct S27F464_local { S27F464_local_0 unk0; PAD(1, 0x80); };
struct S27F464 { PAD(0, 0xC); u8 unkC; };
void func_0027F464(S27F464 *self) {
    S27F464_local local;
    if (self->unkC) {
        func_0027E268(self);
        func_004FC988(&local.unk0, 0x7F, D_005D9F3C, D_005FEBB4);
        func_003164D8(D_006349F0, &local.unk0);
        func_002EF848((char *)self + 0x10);
        self->unkC = 0;
    }
}

struct S27F4D8_4_B4 { s32 unk0; PAD(4, 0xE4); s8 unkE4; PAD(0xE5, 0x19C); };
struct S27F4D8_4 { PAD(0, 0xB4); S27F4D8_4_B4 unkB4[1]; };
struct S27F4D8 { PAD(0, 4); S27F4D8_4 *unk4; PAD(8, 0xA); u16 unkA; };
void func_0027F4D8(S27F4D8 *self, s32 arg1, u8 arg2) {
    for (s32 i = 0; i < self->unkA; i++) {
        if (self->unk4->unkB4[i].unk0 == arg1) {
            self->unk4->unkB4[i].unkE4 = arg2;
        }
    }
}

struct S27F524_4_94 { s32 unk0; PAD(4, 0x104); s8 unk104; PAD(0x105, 0x19C); };
struct S27F524_4 { PAD(0, 0x94); S27F524_4_94 unk94[1]; };
struct S27F524 { PAD(0, 4); S27F524_4 *unk4; PAD(8, 0xA); u16 unkA; };
void func_0027F524(S27F524 *self, s32 arg1, u8 arg2) {
    for (s32 i = 0; i < self->unkA; i++) {
        if (self->unk4->unk94[i].unk0 == arg1) {
            self->unk4->unk94[i].unk104 = arg2;
        }
    }
}

struct S27F570_4_198 { s8 unk0; PAD(1, 0x19C); };
struct S27F570_4 { PAD(0, 0x198); S27F570_4_198 unk198[1]; };
struct S27F570 { PAD(0, 4); S27F570_4 *unk4; PAD(8, 0xA); u16 unkA; };
void func_0027F570(S27F570 *self, s32 arg1, u8 arg2) {
    if (arg1 > 0 && arg1 < self->unkA) {
        self->unk4->unk198[arg1].unk0 = arg2;
    }
}

struct S27F634_4_198 { s8 unk0; PAD(1, 0x19C); };
struct S27F634_4 { PAD(0, 0x198); S27F634_4_198 unk198[1]; };
struct S27F634 { PAD(0, 4); S27F634_4 *unk4; PAD(8, 0xA); u16 unkA; };
void func_0027F634(S27F634 *self, u8 arg1) {
    for (s32 i = 0; i < self->unkA; i++) {
        self->unk4->unk198[i].unk0 = arg1;
    }
}

struct S54FE20 { void *unk0; };
void func_0054FE20(S54FE20 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067BB20;
        D_0063566C = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
