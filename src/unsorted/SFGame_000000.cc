/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct R39BF5C { s32 unk0; };
struct R2FD800 { s32 unk0; };

extern s32 D_00612B78;
extern char D_006347F8[];
extern char D_00635ABC[];
extern char D_00636B34[];
extern char D_00636B64[];
extern void *D_00636B8C;
extern char D_00638A50[];
extern char D_00638AA0[];
extern char D_0065D890[];
extern char D_00676CDC[];
extern char D_006776EC[];
extern char D_006908F8[];
extern s32 D_006921F0;
extern s32 D_0069220C;
extern char D_006927C0[];
extern s32 D_00692CD0;
extern s32 D_00693084;
extern char D_006936C0[];
extern char D_006936CC[];
extern s32 D_006936D0;
extern s32 D_00693768;
extern s32 D_00693794;
struct S24;
void func_00000024(S24 *self, s32 arg1);
struct S18108;
void func_00018108(S18108 *self, s32 arg1);
void func_00020374(void *, s32);
void func_0003C9D8(void);
struct S3CAE0;
void func_0003CAE0(S3CAE0 *self, s32 arg1);
void func_0003F8CC(void *, f32);
void func_000434BC(void *, f32);
void func_002FB2C0(void *, s32);
R2FD800 *func_002FD800(void);
void func_0037555C(void *, s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003A5C30(void *);
void func_003C8170(s32, s32);
s32 func_0044C3F4(void *, s32, void *);
void func_004F18F0(void *);

struct S24 { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x24); s8 unk24; };
void func_00000024(S24 *self, s32 arg1) {
    self->unk24 = readByte() != 0;
    if (arg1) {
        self->unk1C = 1;
        ((void (*)(void *, s32, s32))D_00612B78)(self, arg1, 1);
    }
}

struct S10C_local_0 { char unk0[1]; };
struct S10C_local_28 { char unk0[1]; };
struct S10C_local {
    S10C_local_0 unk0;
    PAD(1, 0x20);
    void *unk20;
    s8 unk24;
    PAD(0x25, 0x28);
    S10C_local_28 unk28;
    PAD(0x29, 0x40);
    s32 unk40;
    s32 unk44;
    void *unk48;
    s8 unk4C;
    PAD(0x4D, 0x50);
};
void func_0000010C(s32 arg0, u8 arg1) {
    S10C_local local;
    func_0039BD78(&local.unk0, D_006908F8);
    local.unk20 = D_0065D890;
    local.unk20 = D_006347F8;
    local.unk24 = arg1;
    func_0039BD78(&local.unk28, D_006908F8);
    local.unk4C = arg1;
    local.unk44 = 8;
    local.unk48 = D_0065D890;
    func_0039BDE4(&local.unk28, 0);
    func_0039BD78(&local.unk28, D_006908F8);
    local.unk4C = arg1;
    local.unk40 = 0x40;
    local.unk48 = D_0065D890;
    func_0039BDE4(&local.unk28, 0);
    func_0039BD78(&local.unk28, D_006908F8);
    local.unk48 = D_006347F8;
    local.unk4C = arg1;
    ((void (*)(void *, s32, s32))D_00612B78)(&local.unk28, arg0, 0);
    local.unk48 = D_0065D890;
    func_0039BDE4(&local.unk28, 0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S230_local_0 { char unk0[1]; };
struct S230_local { S230_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x28); };
void func_00000230(s32 arg0) {
    S230_local local;
    func_0039BD78(&local.unk0, D_006908F8);
    local.unk20 = D_0065D890;
    local.unk20 = D_006347F8;
    func_00000024((S24 *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

void func_0000BA58(void) {
    s32 value = D_006921F0;
    func_003C8170(value, func_0039BF5C()->unk0);
}

void func_0000BB90(void) {
    s32 value = D_0069220C;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S18108 { PAD(0, 0x1C); s32 unk1C; };
void func_00018108(S18108 *self, s32 arg1) {
    func_003A5C30((char *)self + 0x24);
    self->unk1C = 1;
    if (arg1) {
        ((void (*)(void *, s32, s32))D_00612B78)(self, arg1, 0);
    }
}

struct S1819C_local_0 { char unk0[1]; };
struct S1819C_local { S1819C_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x28); };
void func_0001819C(s32 arg0) {
    S1819C_local local;
    func_0039BD78(&local.unk0, D_006927C0);
    local.unk20 = D_0065D890;
    local.unk20 = D_00635ABC;
    func_00018108((S18108 *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S2037C_arg0_C_0 { s32 unk0; };
struct S2037C_arg0_C { S2037C_arg0_C_0 *unk0; };
struct S2037C_arg0 { PAD(0, 0xC); S2037C_arg0_C unkC; };
void func_0002037C(S2037C_arg0 *arg0, s32 arg1) {
    func_00020374(arg0, 1);
    S2037C_arg0_C *value = &arg0->unkC;
    S2037C_arg0_C_0 *value2 = value->unk0;
    value->unk0 = (S2037C_arg0_C_0 *)((char *)value2 + 4);
    value2->unk0 = arg1;
}

struct S204EC_arg0_C_0 { s32 unk0; };
struct S204EC_arg0_C { S204EC_arg0_C_0 *unk0; };
struct S204EC_arg0 { PAD(0, 0xC); S204EC_arg0_C unkC; };
s32 func_000204EC(S204EC_arg0 *arg0) {
    func_00020374(arg0, 1);
    S204EC_arg0_C *value = &arg0->unkC;
    S204EC_arg0_C_0 *value2 = value->unk0;
    value->unk0 = (S204EC_arg0_C_0 *)((char *)value2 + 4);
    return value2->unk0;
}

struct S20678 { f32 unk0; PAD(4, 0x124); f32 unk124; };
bool func_00020678(S20678 *self) {
    return self->unk0 < self->unk124;
}

struct S2E72C { PAD(0, 8); void *unk8; };
void func_0002E72C(S2E72C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00636B34;
        func_0037555C(self, 1);
        self->unk8 = D_00676CDC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S2E884_4 { s32 unk0; PAD(4, 0x38); };
struct S2E884 { void *unk0; S2E884_4 unk4[1]; };
S2E884 *func_0002E884(S2E884 *self) {
    self->unk0 = D_006776EC;
    D_00636B8C = self;
    self->unk0 = D_00636B64;
    for (s32 i = 0; i < 5; i++) {
        self->unk4[i].unk0 = 0;
    }
    return self;
}

struct S2E8C8 { void *unk0; };
void func_0002E8C8(S2E8C8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006776EC;
        D_00636B8C = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S2E904_4 { s32 unk0; PAD(4, 0x38); };
struct S2E904 { PAD(0, 4); S2E904_4 unk4[1]; };
void func_0002E904(S2E904 *self) {
    for (s32 i = 0; i < 5; i++) {
        self->unk4[i].unk0 = 0;
    }
}

void func_0002F2C8(void) {
    s32 value = D_00692CD0;
    func_003C8170(value, func_002FD800()->unk0);
}

void func_00039CD8(void) {
    s32 value = D_00693084;
    func_003C8170(value, func_002FD800()->unk0);
}

s32 func_0003C994(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006936C0, 2, (void *)func_0003C9D8)) {
        value = 1;
    }
    return value;
}

struct S3CAE0 { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x24); s8 unk24; };
void func_0003CAE0(S3CAE0 *self, s32 arg1) {
    self->unk24 = readByte() != 0;
    if (arg1) {
        self->unk1C = 1;
        ((void (*)(void *, s32, s32))D_00612B78)(self, arg1, 1);
    }
}

struct S3CBC8_local_0 { char unk0[1]; };
struct S3CBC8_local {
    S3CBC8_local_0 unk0;
    PAD(1, 0x18);
    s32 unk18;
    PAD(0x1C, 0x20);
    void *unk20;
    s8 unk24;
    PAD(0x25, 0x28);
};
void func_0003CBC8(s32 arg0, u8 arg1) {
    S3CBC8_local local;
    func_0039BD78(&local.unk0, D_006936CC);
    local.unk20 = D_0065D890;
    local.unk20 = D_00638A50;
    local.unk24 = arg1;
    local.unk18 = 0x40;
    ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, arg0, 0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S3CC58_local_0 { char unk0[1]; };
struct S3CC58_local { S3CC58_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x28); };
void func_0003CC58(s32 arg0) {
    S3CC58_local local;
    func_0039BD78(&local.unk0, D_006936CC);
    local.unk20 = D_0065D890;
    local.unk20 = D_00638A50;
    func_0003CAE0((S3CAE0 *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S3CD90 { PAD(0, 0x10); void *unk10; };
void func_0003CD90(S3CD90 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00638AA0;
        func_002FB2C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S3CDEC_C8_data { PAD(0, 0x10); };
struct S3CDEC_C8 : Virtuals<S3CDEC_C8_data, 22> { virtual void v23(); };
struct S3CDEC { PAD(0, 0xC8); S3CDEC_C8 *unkC8; };
void func_0003CDEC(S3CDEC *self) {
    if (self->unkC8) {
        self->unkC8->v23();
    }
}

struct S3CE24_C8_data { PAD(0, 0x10); };
struct S3CE24_C8 : Virtuals<S3CE24_C8_data, 21> { virtual void v22(); };
struct S3CE24 { PAD(0, 0xC8); S3CE24_C8 *unkC8; };
void func_0003CE24(S3CE24 *self) {
    if (self->unkC8) {
        self->unkC8->v22();
    }
}

void func_0003CFF8(void) {
    s32 value = D_006936D0;
    func_003C8170(value, func_002FD800()->unk0);
}

void func_00041438(void) {
    s32 value = D_00693768;
    func_003C8170(value, func_002FD800()->unk0);
}

struct S42AE0_84_data { PAD(0, 0x10); };
struct S42AE0_84 : Virtuals<S42AE0_84_data, 25> { virtual s32 v26(); };
struct S42AE0 { PAD(0, 0x24); s8 unk24; PAD(0x25, 0x84); S42AE0_84 *unk84; };
void func_00042AE0(S42AE0 *self, f32 f0) {
    if (self->unk24 & 1) {
        if (self->unk84) {
            if (self->unk84->v26()) {
                func_000434BC(self, f0);
            }
        }
    }
    func_0003F8CC(self, f0);
}

void func_000432F0(void) {
    s32 value = D_00693794;
    func_003C8170(value, func_002FD800()->unk0);
}

}
