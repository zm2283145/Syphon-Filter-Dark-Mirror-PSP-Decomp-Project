/* Drafted by tools/draft.py. The file name SFGame/Checkpoint.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"

extern "C" {

struct R39BF5C { s32 unk0; };
struct R2FD800 { s32 unk0; };

extern s32 D_00612B78;
extern char D_00636448[];
extern char D_00636470[];
extern char D_0065D890[];
extern char D_00692C64[];
extern s32 D_00692C68;
extern char D_00692C74[];
extern s32 D_00692C80;
extern s32 D_00692C8C;
void func_0002BD08(void);
struct S2BEF8;
void func_0002BEF8(S2BEF8 *self, s32 arg1);
void func_0002BFC8(void *, s32);
struct S2C0D0;
void func_0002C0D0(S2C0D0 *self, s32 arg1);
R2FD800 *func_002FD800(void);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003A5C30(void *);
void func_003C8170(s32, s32);
s32 func_0044C3F4(void *, s32, void *);
void func_004F18F0(void *);

s32 func_0002BCC4(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_00692C64, 2, (void *)func_0002BD08)) {
        value = 1;
    }
    return value;
}

void func_0002BDF8(void) {
    s32 value = D_00692C68;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S2BEF8 { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x28); s32 unk28; };
void func_0002BEF8(S2BEF8 *self, s32 arg1) {
    func_003A5C30((char *)self + 0x24);
    self->unk28 = readLong();
    self->unk1C = 1;
    ((void (*)(void *, s32, s32))D_00612B78)(self, arg1, 0);
}

struct S2C0D0_local { s32 unk0; };
struct S2C0D0 { PAD(0, 8); s32 unk8; PAD(0xC, 0x1C); s32 unk1C; PAD(0x20, 0x24); s32 unk24; };
void func_0002C0D0(S2C0D0 *self, s32 arg1) {
    S2C0D0_local local;
    self->unk8 = readLong();
    func_003A5C30(&local.unk0);
    self->unk24 = local.unk0;
    self->unk1C = 1;
    ((void (*)(void *, s32, s32))D_00612B78)(self, arg1, 1);
}

void func_0002C1C8(void) {
    s32 value = D_00692C80;
    func_003C8170(value, func_0039BF5C()->unk0);
}

void func_0002C500(void) {
    s32 value = D_00692C8C;
    func_003C8170(value, func_002FD800()->unk0);
}

struct S2C578_local_0 { char unk0[1]; };
struct S2C578_local { S2C578_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x2C); };
void func_0002C578(s32 arg0) {
    S2C578_local local;
    func_0039BD78(&local.unk0, D_00692C74);
    local.unk20 = D_0065D890;
    local.unk20 = D_00636470;
    func_0002BEF8((S2BEF8 *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S2C5E4_local_0 { char unk0[1]; };
struct S2C5E4_local { S2C5E4_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x28); };
void func_0002C5E4(s32 arg0) {
    S2C5E4_local local;
    func_0002BFC8(&local.unk0, 0);
    func_0002C0D0((S2C0D0 *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S5137B4 { PAD(0, 0x20); void *unk20; };
void func_005137B4(S5137B4 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00636448;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S513810 { PAD(0, 0x20); void *unk20; };
void func_00513810(S513810 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S513A2C { PAD(0, 0x20); void *unk20; };
void func_00513A2C(S513A2C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
