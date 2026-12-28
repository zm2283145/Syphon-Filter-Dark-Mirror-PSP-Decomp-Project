/* Drafted by tools/draft.py. The file name SFGame/GamePlayManagerMultiPlayer.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R39BF5C { s32 unk0; };

extern s32 D_00612B78;
extern void *D_0063A39C;
extern char D_0063CFC0[];
extern char D_0065D890[];
extern char D_00697E30[];
extern s32 D_00697E34;
struct S7178C;
void func_0007178C(S7178C *self, s32 arg1);
void func_000AB540(void *, s32);
s32 func_002ECA64(void);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void *func_003A1540(void);
void func_003A1B7C(void *, s32);
void func_003A5C30(void *);
void func_003C8170(s32, s32);
void func_00401A64(void *, void *, s32);
void func_004F18F0(void *);

struct S7178C { PAD(0, 0x1C); s32 unk1C; };
void func_0007178C(S7178C *self, s32 arg1) {
    func_003A5C30((char *)self + 0x24);
    self->unk1C = 1;
    ((void (*)(void *, s32, s32))D_00612B78)(self, arg1, 0);
}

void func_00071800(void) {
    s32 value = D_00697E34;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S72138_data { PAD(0, 0x30); };
struct S72138 : Virtuals<S72138_data, 12> { virtual void v13(s32); };
void func_00072138(S72138 *self, s32 arg1) {
    self->v13(0);
    func_000AB540(D_0063A39C, arg1);
}

struct S72540_data { PAD(0, 0x30); };
struct S72540 : Virtuals<S72540_data, 11> { virtual void v12(); };
void func_00072540(S72540 *self) {
    self->v12();
}

void func_00072574(s32 arg0, s32 arg1) {
    if (func_002ECA64() != arg1) {
        func_003A1B7C(func_003A1540(), arg1);
    }
}

struct S72930_local_0 { char unk0[1]; };
struct S72930_local { S72930_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x28); };
void func_00072930(s32 arg0) {
    S72930_local local;
    func_0039BD78(&local.unk0, D_00697E30);
    local.unk20 = D_0065D890;
    local.unk20 = D_0063CFC0;
    func_0007178C((S7178C *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S51F278 { PAD(0, 0x20); void *unk20; };
void func_0051F278(S51F278 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_0051F400(s32 self, s32 arg1, void *arg2) {
    if (arg2) {
        s32 value;
        if (!arg1) {
            value = self + 0x39;
        } else {
            value = self + 0x59;
        }
        func_00401A64((void *)value, arg2, 0x20);
    }
}

void func_0051F450(s32 self, s32 arg1, void *arg2) {
    if (arg2) {
        s32 value;
        if (!arg1) {
            value = self + 0x79;
        } else {
            value = self + 0x99;
        }
        func_00401A64((void *)value, arg2, 0x20);
    }
}

}
