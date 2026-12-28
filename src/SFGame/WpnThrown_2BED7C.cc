/* Drafted by tools/draft.py. The file name SFGame/WpnThrown.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern char D_00654168[];
s32 func_002BF058(void *, s32);
void func_004F18F0(void *);

struct S2BED7C_0 { PAD(0, 0xA0); s32 unkA0; };
struct S2BED7C { S2BED7C_0 *unk0; PAD(4, 0x10); s32 unk10; };
bool func_002BED7C(S2BED7C *self, s32 arg1) {
    return self->unk0->unkA0 == arg1 && self->unk10 > 0;
}

struct S2BEE1C_data { s32 unk0; PAD(4, 0xC); };
struct S2BEE1C : Virtuals<S2BEE1C_data, 39> { virtual s32 v40(s32); };
s32 func_002BEE1C(S2BEE1C *self, s32 arg1, s32 arg2) {
    if (arg1 == self->unk0) {
        return self->v40(arg2);
    }
    return 0;
}

struct S2BEF58_data { PAD(0, 0xC); };
struct S2BEF58_table : Virtuals<S2BEF58_data, 33> { virtual s32 v34(); };
struct S2BEF58 : S2BEF58_table { s32 unk10; };
bool func_002BEF58(S2BEF58 *self) {
    s32 value = self->v34();
    if (value > 0) {
        self->unk10 = self->unk10 + value;
    }
    return 0 < value;
}

struct S2BF010_4 : Virtuals<void, 15> { virtual void v16(s32, s32); };
struct S2BF010 { s32 unk0; S2BF010_4 *unk4; PAD(8, 0x10); s32 unk10; s8 unk14; };
void func_002BF010(S2BF010 *self) {
    s32 value = self->unk10;
    self->unk14 = 0;
    if (value > 0) {
        self->unk4->v16(self->unk0, 0);
    }
}

struct S2BF410_data { PAD(0, 0xC); };
struct S2BF410 : Virtuals<S2BF410_data, 7> { virtual s32 v8(); };
s32 func_002BF410(S2BF410 *self, s32 arg1) {
    if (self->v8()) {
        return func_002BF058(self, arg1);
    }
    return 0;
}

struct S552F40 { PAD(0, 0xC); void *unkC; };
void func_00552F40(S552F40 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00654168;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S552FCC { PAD(0, 0xC); void *unkC; };
void func_00552FCC(S552FCC *self, s32 arg1) {
    if (self) {
        self->unkC = D_00654168;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S553010 { PAD(0, 0xC); void *unkC; };
void func_00553010(S553010 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00654168;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
