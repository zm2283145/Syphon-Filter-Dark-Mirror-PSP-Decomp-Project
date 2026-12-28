/* Drafted by tools/draft.py. The file name SFGame/carryBomb.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"

extern "C" {

struct R39BF5C { s32 unk0; };

extern s32 D_00612B78;
extern char D_006360D8[];
extern char D_006363E0[];
extern char D_0065D890[];
extern char D_00692C4C[];
extern s32 D_00692C50;
void func_000E9B70(void *, s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003A5C30(void *);
void func_003C8170(s32, s32);
void func_004F18F0(void *);

struct S2B264 { PAD(0, 0x10); void *unk10; };
void func_0002B264(S2B264 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006360D8;
        func_000E9B70(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_0002B804(void) {
    s32 value = D_00692C50;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S2B84C_local_0 { char unk0[1]; };
struct S2B84C_local_28 { char unk0[1]; };
struct S2B84C_local {
    S2B84C_local_0 unk0;
    PAD(1, 0x1C);
    s32 unk1C;
    void *unk20;
    s32 unk24;
    S2B84C_local_28 unk28;
    PAD(0x29, 0x2C);
};
void func_0002B84C(s32 arg0) {
    S2B84C_local local;
    func_0039BD78(&local.unk0, D_00692C4C);
    local.unk20 = D_0065D890;
    local.unk20 = D_006363E0;
    func_003A5C30(&local.unk28);
    s8 value = readByte();
    local.unk1C = 1;
    local.unk24 = value;
    ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, arg0, 0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S513564 { PAD(0, 0x20); void *unk20; };
void func_00513564(S513564 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
