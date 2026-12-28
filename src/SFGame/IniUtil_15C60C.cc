/* Drafted by tools/draft.py. The file name SFGame/IniUtil.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct R374860 { s8 unk0; };

s32 func_0015C5D0(void *);
void *func_0015C5E0(void *, s32, s32);
s32 func_0015C60C(void *self, s32 arg1, s32 arg2);
f32 func_0015C65C(void *, s32, f32);
struct S15C88C;
s32 func_0015C88C(S15C88C *self, s32 arg1);
void *func_0015C8B8(void *, void *);
void func_0015CC58(void *, void *);
R374860 *func_00374860(void *, void *);
s32 func_004FDD70(void *);
s32 func_004FF384(void *);

s32 func_0015C60C(void *self, s32 arg1, s32 arg2) {
    void *value = func_0015C5E0(self, arg1, 0);
    if (value) {
        return func_004FDD70(value);
    }
    return arg2;
}

struct S15C88C { s32 unk0; PAD(4, 6); u16 unk6; };
s32 func_0015C88C(S15C88C *self, s32 arg1) {
    if ((u32)arg1 < (u32)self->unk6) {
        return self->unk0 + arg1 * 12;
    }
    return 0;
}

s32 func_0015C980(s32 self, s32 arg1) {
    void *value = (void *)func_0015C88C((S15C88C *)self, arg1);
    if (value) {
        return func_0015C5D0(value);
    }
    return 0;
}

s32 func_0015C9C0(void *self, void *arg1, s32 arg2, s32 arg3) {
    void *value = func_0015C8B8(self, arg1);
    if (value) {
        return func_0015C60C(value, arg2, 0);
    }
    return arg3;
}

f32 func_0015CA1C(void *self, void *arg1, s32 arg2, f32 f0) {
    void *value = func_0015C8B8(self, arg1);
    if (value) {
        return func_0015C65C(value, arg2, 0.0f);
    }
    return f0;
}

struct S15CB00 { s32 unk0; PAD(4, 6); u16 unk6; };
s32 func_0015CB00(S15CB00 *self, s32 arg1) {
    if ((u32)arg1 < (u32)self->unk6) {
        return self->unk0 + arg1 * 12;
    }
    return 0;
}

struct S15CBCC { PAD(0, 8); void *unk8; };
s32 func_0015CBCC(S15CBCC *self, void *arg1) {
    if (arg1) {
        if ((u32)func_004FF384(arg1) < 0x20u) {
            R374860 *value = func_00374860(self->unk8, arg1);
            if (value && value->unk0) {
                func_0015CC58(self, value);
                return 1;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}

}
