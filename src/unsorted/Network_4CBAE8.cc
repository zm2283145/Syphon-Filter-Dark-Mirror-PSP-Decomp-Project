/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_005F81C8[];
extern char D_005F81D0[];
extern char D_006737E0[];
extern char D_00674780[];
extern char D_00674888[];
extern char D_006749A8[];
extern char D_00674B18[];
void func_00456DE0(s32, void *);
void func_004C237C(void *, void *, void *);
void func_004C29FC(void *);
void func_004CCFC0(void *);
void func_004D0024(void *, void *, s32, void *);
void func_004D0C7C(void *);
void func_004D1A08(void *);
void func_004FF0B8(void *, void *, s32);
void func_004FF18C(void *, s32, s32);
s32 func_004FF64C(void *, void *);

struct S4CC434_local_0 { char unk0[1]; };
struct S4CC434_local { S4CC434_local_0 unk0; PAD(1, 8); };
s32 func_004CC434(s32 arg0, s32 arg1, s32 arg2) {
    S4CC434_local local;
    func_004FF0B8(&local.unk0, (void *)(arg1 + 4), 8);
    func_00456DE0(arg2, &local.unk0);
    return 1;
}

s32 func_004CCA0C(s32 arg0, s32 arg1, s32 arg2) {
    s32 value = 0;
    if (0x400 < arg2) {
        value = arg2 - 0x400;
    }
    s32 value2 = 1;
    if (!func_004FF64C((void *)(arg1 + value), D_005F81C8)) {
        value2 = func_004FF64C((void *)(arg1 + value), D_005F81D0) != 0;
    }
    return value2;
}

struct S4CCF5C { PAD(0, 0xB0); void *unkB0; };
void func_004CCF5C(S4CCF5C *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_00674780;
        func_004CCFC0(self);
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S4CE394_114_8 { s32 unk0; PAD(4, 0xC); };
struct S4CE394_114 { PAD(0, 8); S4CE394_114_8 unk8[1]; };
struct S4CE394 { PAD(0, 0xBC); s32 unkBC; PAD(0xC0, 0x114); S4CE394_114 *unk114; };
void func_004CE394(S4CE394 *self, s32 arg1) {
    for (s32 i = 0; i < self->unkBC + 1; i++) {
        self->unk114->unk8[i].unk0 = arg1;
    }
}

struct S4CF3B4_local_0 { char unk0[1]; };
struct S4CF3B4_local { S4CF3B4_local_0 unk0; PAD(1, 0x80); };
void func_004CF3B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 f0) {
    S4CF3B4_local local;
    if ((u32)(arg2 - arg1) < 0x80u) {
        func_004FF18C(&local.unk0, 0, 0x80);
        func_004FF0B8(&local.unk0, (void *)(arg1 + arg3), arg2 - arg1);
    }
}

struct S4CF420 { PAD(0, 0xB0); void *unkB0; };
S4CF420 *func_004CF420(S4CF420 *self, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    func_004C237C(self, arg1, arg3);
    self->unkB0 = D_00674888;
    if (!arg4) {
        func_004D0024(self, arg1, arg2, arg3);
    }
    return self;
}

struct S4D09C8 { PAD(0, 0xB0); void *unkB0; };
void func_004D09C8(S4D09C8 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_006749A8;
        func_004D0C7C(self);
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S4D13CC { PAD(0, 0xB0); void *unkB0; };
void func_004D13CC(S4D13CC *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S4D169C { PAD(0, 0xB0); void *unkB0; };
void func_004D169C(S4D169C *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_00674B18;
        func_004D1A08(self);
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

}
