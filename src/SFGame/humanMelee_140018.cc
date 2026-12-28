/* Drafted by tools/draft.py. The file name SFGame/humanMelee.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct R39BF5C { s32 unk0; };

extern char D_00647270[];
extern char D_006472A8[];
extern char D_006472E0[];
extern char D_0065D890[];
extern char D_006B0310[];
extern s32 D_006B0314;
extern char D_006B0320[];
extern char D_006B0328[];
void func_0013FFDC(void *, s32);
void func_00141208(void *, void *);
void func_0014AC80(void *, void *);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003C8170(s32, s32);
void func_004F18F0(void *);

void func_00140018(void) {
    s32 value = D_006B0314;
    func_003C8170(value, func_0039BF5C()->unk0);
}

void func_001400C0(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_004F18F0(arg0);
    }
}

struct S141390_local_0 { char unk0[1]; };
struct S141390_local { S141390_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x60); };
void func_00141390(void *self) {
    S141390_local local;
    func_0039BD78(&local.unk0, D_006B0320);
    local.unk20 = D_0065D890;
    local.unk20 = D_006472A8;
    func_0014AC80(&local.unk0, self);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S1413FC_local_0 { char unk0[1]; };
struct S1413FC_local { S1413FC_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x30); };
void func_001413FC(void *self) {
    S1413FC_local local;
    func_0039BD78(&local.unk0, D_006B0328);
    local.unk20 = D_0065D890;
    local.unk20 = D_006472E0;
    func_00141208(&local.unk0, self);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S141468_local_0 { char unk0[1]; };
struct S141468_local { S141468_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x28); };
void func_00141468(s32 arg0) {
    S141468_local local;
    func_0039BD78(&local.unk0, D_006B0310);
    local.unk20 = D_0065D890;
    local.unk20 = D_00647270;
    func_0013FFDC(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S53429C { PAD(0, 0x20); void *unk20; };
void func_0053429C(S53429C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S534478 { PAD(0, 0x20); void *unk20; };
void func_00534478(S534478 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5345C0 { PAD(0, 0x20); void *unk20; };
void func_005345C0(S5345C0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
