/* Drafted by tools/draft.py. The file name CosmosLib/guiWidget.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R30E7B0_data { PAD(0, 0xC); };
struct R30E7B0 : Virtuals<R30E7B0_data, 0> { virtual s32 v1(); };
struct R30F808 { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); s32 unk10; };
struct R310B5C { PAD(0, 0xC); u16 unkC; };

extern s32 D_006138B8;
extern char D_0067CAA8[];
R30E7B0 *func_0030E7B0(void *);
R30F808 *func_0030F808(void *, void *);
R310B5C *func_00310B5C(void *, void *);
void func_004F18F0(void *);
s32 func_004FF1C0(void *, void *);

s32 func_0030E834(void *self) {
    R30E7B0 *value = func_0030E7B0(self);
    if (value) {
        return value->v1();
    }
    return 0;
}

s32 func_0030F9B4(void *self, void *arg1) {
    R30F808 *value = func_0030F808(self, arg1);
    if (value && value->unk8 == 1) {
        return value->unk10;
    }
    return 0;
}

s32 func_0030FA00(void *self, void *arg1) {
    R30F808 *value = func_0030F808(self, arg1);
    if (value && value->unk8 == 2) {
        return value->unk10;
    }
    return 0;
}

s32 func_0030FA98(void *self, void *arg1) {
    R30F808 *value = func_0030F808(self, arg1);
    if (value && value->unk8 == 4) {
        return value->unk10;
    }
    return 0;
}

f32 func_0030FAE4(void *self, void *arg1) {
    R30F808 *value = func_0030F808(self, arg1);
    if (value && value->unk8 == 5) {
        return *(f32 *)&value->unk10;
    }
    return 0.0f;
}

struct S30FC3C : Virtuals<void, 15> { virtual s32 v16(s32); };
R310B5C *func_0030FC3C(S30FC3C *self, s32 arg1) {
    s32 value = self->v16(arg1);
    return func_00310B5C(self, (void *)value);
}

struct S31067C_arg1_44 : Virtuals<void, 13> { virtual s32 v14(s32, s32, s32, s32); };
struct S31067C_arg1 { PAD(0, 0x44); S31067C_arg1_44 *unk44; };
s32 func_0031067C(s32 arg0, S31067C_arg1 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg1) {
        return arg1->unk44->v14(arg0, arg2, arg3, arg4);
    }
    return 0;
}

s32 func_00310D1C(void *self, void *arg1) {
    R310B5C *value = func_00310B5C(self, arg1);
    s32 result = 0;
    if (value) {
        result = (value->unkC & 2) != 0;
    }
    return result;
}

struct S310E38_4 { s8 unk0; };
struct S310E38 { PAD(0, 4); S310E38_4 *unk4; };
struct S310E38_arg1 { s8 unk0; };
bool func_00310E38(S310E38 *self, S310E38_arg1 *arg1) {
    if (arg1 && arg1->unk0 && self->unk4 && self->unk4->unk0) {
        return !func_004FF1C0(self->unk4, arg1);
    }
    return 0;
}

struct S5676EC { void *unk0; };
void func_005676EC(S5676EC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067CAA8;
        D_006138B8 = D_006138B8 - 1;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
