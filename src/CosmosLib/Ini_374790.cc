/* Drafted by tools/draft.py. The file name CosmosLib/Ini.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R374860 { s8 unk0; };

extern char D_005E1EF0[];
extern char D_0065C690[];
extern char D_0065C6A8[];
void func_002EF350(void *, void *, void *);
void func_002EF404(void *, s32);
s32 func_002EF7E0(void *);
void func_002EF848(void *);
s32 func_002EFBA4(void *);
s32 func_002EFD18(void *);
R374860 *func_00374860(void *, s32);
void func_00374A94(void *);
s32 func_00374B68(void *, void *);
struct S374BE4;
s32 func_00374BE4(S374BE4 *self, void *arg1, void *arg2, u8 arg3);
void func_00374D84(void *, s32, s32, s32);
void func_0037506C(void *, void *, void *);
void func_004F18F0(void *);
void func_004FC988(void *, s32, void *, ...);
s32 func_004FDD70(void *);
s32 func_004FF1C0(void *, void *);
void func_00575694(void *, s32);
s32 func_00575AE0(void *, s32, void *);

struct S374790 { PAD(0, 0x6C); void *unk6C; void *unk70; };
void func_00374790(S374790 *self, s32 arg1) {
    if (self) {
        self->unk70 = D_0065C6A8;
        func_00374A94(self);
        if ((char *)self + 0x5C) {
            self->unk6C = D_0065C690;
            func_00575694((char *)self + 0x5C, 0);
        }
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

bool func_00374804(void *self, s32 arg1, void *arg2) {
    R374860 *value = func_00374860(self, arg1);
    if (value && value->unk0) {
        return !func_004FF1C0(value, arg2);
    }
    return 0;
}

s32 func_003748B8(void *self, s32 arg1, s32 arg2) {
    R374860 *value = func_00374860(self, arg1);
    if (value && value->unk0) {
        return func_004FDD70(value);
    }
    return arg2;
}

struct S374910_data { PAD(0, 0x70); };
struct S374910 : Virtuals<S374910_data, 3> { virtual s32 v4(s32); };
s32 func_00374910(S374910 *self, s32 arg1) {
    return self->v4(arg1);
}

struct S3749B8_local_0 { char unk0[1]; };
struct S3749B8_local { S3749B8_local_0 unk0; PAD(1, 0x9C); };
struct S3749B8_arg1 { s8 unk0; };
s32 func_003749B8(void *self, S3749B8_arg1 *arg1, u8 arg2, void *arg3) {
    S3749B8_local local;
    if (arg1 && arg1->unk0) {
        func_002EF350(&local.unk0, arg1, arg3);
        if (!func_002EF7E0(&local.unk0)) {
            s32 value = func_002EFD18(&local.unk0);
            if (value) {
                func_00374D84(self, func_002EFBA4(&local.unk0), value, arg2);
                func_002EF848(&local.unk0);
            }
            func_002EF404(&local.unk0, 2);
            return 1;
        }
        func_002EF404(&local.unk0, 2);
        return 0;
    }
    return 0;
}

struct S374BE4_local_0 { char unk0[1]; };
struct S374BE4_local { S374BE4_local_0 unk0; PAD(1, 0x48); };
struct S374BE4_data { PAD(0, 0x70); };
struct S374BE4 : Virtuals<S374BE4_data, 1> { virtual void v2(void *); };
s32 func_00374BE4(S374BE4 *self, void *arg1, void *arg2, u8 arg3) {
    S374BE4_local local;
    func_0037506C(&local.unk0, arg1, arg2);
    s32 value = func_00374B68(self, arg1);
    if ((value & 0xFF) | arg3) {
        self->v2(&local.unk0);
    }
    return value;
}

struct S374C70_local_0 { char unk0[1]; };
struct S374C70_local { S374C70_local_0 unk0; PAD(1, 0xC); };
void func_00374C70(s32 self, void *arg1, s32 arg2, u8 arg3) {
    S374C70_local local;
    func_004FC988(&local.unk0, 10, D_005E1EF0, arg2);
    func_00374BE4((S374BE4 *)self, arg1, &local.unk0, arg3);
}

struct S374E6C { PAD(0, 0x48); s32 unk48; s32 unk4C; s32 unk50; s8 unk54; };
void func_00374E6C(S374E6C *self) {
    if (self->unk4C) {
        self->unk48 = 0;
        self->unk4C = 0;
        self->unk50 = 0;
        self->unk54 = 0;
    }
}

void *func_00374F80(void *self, u8 arg1) {
    void *value = 0;
    if (func_00575AE0((char *)self + 0x5C, arg1, self)) {
        value = self;
    }
    return value;
}

struct S5755F8 { PAD(0, 0x10); void *unk10; };
void func_005755F8(S5755F8 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0065C690;
        func_00575694(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
