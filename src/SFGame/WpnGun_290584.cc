/* Drafted by tools/draft.py. The file name SFGame/WpnGun.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R39BF5C { s32 unk0; };

extern f32 D_0061135C;
extern char D_00654A30[];
extern char D_00654C38[];
extern char D_00654E40[];
extern char D_00655098[];
extern s32 D_006C5D54;
extern s32 D_006C5D5C;
void func_00162D70(void *, s32);
void func_00290584(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003C8170(s32, s32);
void func_004F18F0(void *);

struct S290F18_0 { PAD(0, 0xA0); s32 unkA0; };
struct S290F18 { S290F18_0 *unk0; PAD(4, 0x14); s32 unk14; };
bool func_00290F18(S290F18 *self, s32 arg1) {
    return arg1 >= 0 && self->unk0->unkA0 == arg1 && self->unk14 > 0;
}

struct S290F48_0 { PAD(0, 0xA0); s32 unkA0; };
struct S290F48_data { S290F48_0 *unk0; PAD(4, 0xC); };
struct S290F48 : Virtuals<S290F48_data, 39> { virtual s32 v40(s32); };
struct S290F48_arg1 { PAD(0, 0xA0); s32 unkA0; };
s32 func_00290F48(S290F48 *self, S290F48_arg1 *arg1, s32 arg2) {
    if (arg1->unkA0 == self->unk0->unkA0) {
        return self->v40(arg2);
    }
    return 0;
}

f32 func_00291820(void) {
    return D_0061135C;
}

struct S291A20_4 : Virtuals<void, 1> {
    virtual void v2(s32);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual s32 v6();
    virtual s32 v7();
};
struct S291A20_data { PAD(0, 4); S291A20_4 *unk4; PAD(8, 0xC); };
struct S291A20_table1 : Virtuals<S291A20_data, 32> { virtual s32 v33(); };
struct S291A20_table2 : Virtuals<S291A20_table1, 11> { virtual s32 v45(); };
struct S291A20 : S291A20_table2 { PAD(0x10, 0x18); s32 unk18; PAD(0x1C, 0x28); s8 unk28; };
s32 func_00291A20(S291A20 *self, s32 arg1) {
    if (!self->unk4->v6()) {
        if (!self->unk4->v7()) {
            self->unk28 = self->unk28 | 0x20;
        }
        return 0;
    }
    self->unk28 = self->unk28 & -0x21;
    if (!self->v33()) {
        if (self->v45()) {
            self->unk4->v2(arg1);
            self->unk18 = self->unk18 + 1;
            return 1;
        }
        return 0;
    }
    return 0;
}

struct S291B34_0 { PAD(0, 0xE4); s32 unkE4; };
struct S291B34 { S291B34_0 *unk0; PAD(4, 0x20); s32 unk20; };
s32 func_00291B34(S291B34 *self) {
    if (self->unk20 == 1) {
        s32 result = 3;
        if (self->unk0->unkE4 >= 2) {
            result = self->unk0->unkE4;
        }
        return result;
    }
    return 1;
}

void func_00291C38(void) {
    s32 value = D_006C5D54;
    func_003C8170(value, func_0039BF5C()->unk0);
}

void func_00291CA0(void) {
    s32 value = D_006C5D5C;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S551490 { PAD(0, 0xC); void *unkC; };
void func_00551490(S551490 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00654A30;
        func_00290584(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S55150C { PAD(0, 0xC); void *unkC; };
void func_0055150C(S55150C *self, s32 arg1) {
    if (self) {
        self->unkC = D_00654C38;
        func_00290584(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S551580 { PAD(0, 0xC); void *unkC; };
void func_00551580(S551580 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00654E40;
        func_00290584(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S551950 { PAD(0, 0x10); void *unk10; };
void func_00551950(S551950 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00655098;
        func_00162D70(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
