/* Drafted by tools/draft.py. The file name CosmosLib/propertyTweaker.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R3C3870_data { PAD(0, 0x14); };
struct R3C3870 : Virtuals<R3C3870_data, 2> { virtual s32 v3(); };

extern char D_005E4D50[];
extern char D_005E4DDC[];
extern char D_005E4DF0[];
extern char D_005E4E04[];
extern char D_005E4E1C[];
extern s32 D_00616990;
extern s32 D_00616994;
extern s32 D_00616998;
extern s32 D_0061699C;
extern char D_006169A0[];
extern char D_00616A18[];
extern char D_00616A24[];
extern s32 D_0065DD44;
extern char D_0065DD48[];
extern char D_0067DF8C[];
extern char D_006D04A4[];
void func_0037470C(void *);
void func_00374790(void *, s32);
void func_003749B8(void *, void *, s32, void *);
s32 func_003C334C(void);
s32 func_003C36A0(void *, void *);
R3C3870 *func_003C3870(s32, void *);
void *func_003C3AB8(void *, void *);
void func_003C3B4C(void);
void func_003C3B70(void);
void func_003C3B8C(void);
void func_003C3BB4(void);
void func_003C3BD4(void *);
s32 func_003C86C4(void *, void *, void *, s32, ...);
void func_004F18F0(void *);
void func_004F195C(void *);

void *func_003C33C4(void *self) {
    R3C3870 *value = func_003C3870(func_003C334C(), self);
    void *result;
    if (value) {
        result = (void *)value->v3();
    } else {
        result = (void *)D_005E4D50;
    }
    return result;
}

void *func_003C3488(void *self, void *arg1) {
    s32 value = func_003C334C();
    R3C3870 *value2 = func_003C3870(value, self);
    void *result;
    if (value2) {
        result = (void *)func_003C36A0(value2, arg1);
    } else {
        result = (void *)D_005E4D50;
    }
    return result;
}

struct S3C3810 { void *unk0; };
void func_003C3810(S3C3810 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DF8C;
        D_0065DD44 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S3C38E4_local_0 { char unk0[1]; };
struct S3C38E4_local_4 { char unk0[1]; };
struct S3C38E4_local {
    S3C38E4_local_0 unk0;
    PAD(1, 4);
    S3C38E4_local_4 unk4;
    PAD(5, 0x74);
    void *unk74;
    s32 unk78;
};
s32 func_003C38E4(s32 arg0, void *arg1, void *arg2) {
    S3C38E4_local local;
    void *value = func_003C3AB8(arg1, &local.unk0);
    func_0037470C(&local.unk4);
    local.unk74 = D_0065DD48;
    local.unk78 = 0;
    func_003749B8(&local.unk4, value, 0, arg2);
    local.unk74 = D_0065DD48;
    func_00374790(&local.unk4, 0);
    return 1;
}

void func_003C42A8(void) {
    func_003C3BD4(D_006D04A4);
    func_004F195C(D_006169A0);
    D_00616990 = func_003C86C4((void *)func_003C3B4C, D_00616A18, D_005E4DDC, 2, D_00616A24, D_00616A24);
    D_00616994 = func_003C86C4((void *)func_003C3B70, D_00616A24, D_005E4DF0, 1, D_00616A24);
    D_00616998 = func_003C86C4((void *)func_003C3B8C, D_00616A18, D_005E4E04, 3, D_00616A24, D_00616A24, D_00616A24);
    D_0061699C = func_003C86C4((void *)func_003C3BB4, D_00616A24, D_005E4E1C, 2, D_00616A24, D_00616A24);
}

struct S580004 { void *unk0; };
void func_00580004(S580004 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DF8C;
        D_0065DD44 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S580040 { PAD(0, 0x70); void *unk70; };
void func_00580040(S580040 *self, s32 arg1) {
    if (self) {
        self->unk70 = D_0065DD48;
        func_00374790(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
