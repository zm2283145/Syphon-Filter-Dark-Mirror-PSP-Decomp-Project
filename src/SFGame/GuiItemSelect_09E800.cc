/* Drafted by tools/draft.py. The file name SFGame/GuiItemSelect.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R9F638_30_data { PAD(0, 0xC); };
struct R9F638_30 : Virtuals<R9F638_30_data, 2> { virtual void v3(); };
struct R9F638 { s8 unk0; PAD(1, 0x30); R9F638_30 *unk30; };

extern char D_005B7AE8[];
extern void *D_005FF528;
extern void *D_006349F0;
extern char D_0063F628[];
extern char D_00676CDC[];
void func_0009E8CC(void *, s32);
s32 func_0009F638(s32 arg0, s32 arg1);
void func_0009F8CC(void *, void *, void *, s32);
void func_0009FAFC(void *);
struct S9FEB0;
void func_0009FEB0(S9FEB0 *self);
void func_0009FF2C(void *);
void func_000A002C(void *);
void func_0030E400(void *, void *, s32);
void func_0030EA80(void *, s32);
void func_0030EFA8(void *);
void func_0031067C(void *, void *, s32, s32, s32);
void func_00314A64(void *, s32);
void func_003164D8(void *, void *);
void func_004F18F0(void *);
void func_004FCA20(void *, void *, ...);

struct S9EAC0 { PAD(0, 0x37C); void *unk37C; };
void func_0009EAC0(S9EAC0 *self) {
    if (self->unk37C) {
        func_0030E400(self->unk37C, D_005B7AE8, 0);
    }
    for (s32 i = 0; (u32)i < 6u; i++) {
        func_0009FF2C((char *)((char *)self + 0x228) + i * 0x34);
    }
    func_000A002C((char *)self + 0x360);
}

void func_0009EB48(s32 arg0, s32 arg1, u8 arg2) {
    R9F638 *value = (R9F638 *)func_0009F638(arg0, arg1);
    if (value) {
        value->unk0 = arg2;
    }
}

struct S9EBB4_arg2_data { PAD(0, 4); void *unk4; PAD(8, 0xC); };
struct S9EBB4_arg2 : Virtuals<S9EBB4_arg2_data, 1> { virtual void v2(); };
void func_0009EBB4(s32 arg0, s32 arg1, S9EBB4_arg2 *arg2) {
    R9F638 *value = (R9F638 *)func_0009F638(arg0, arg1);
    if (value) {
        if (value->unk30) {
            value->unk30->v3();
        }
        value->unk30 = (R9F638_30 *)arg2;
        if (arg2) {
            arg2->unk4 = value;
            arg2->v2();
        }
    }
}

struct S9EE68_arg0_194 { s32 unk0[1]; };
struct S9EE68_arg0 { PAD(0, 0x194); S9EE68_arg0_194 unk194; };
s32 func_0009EE68(S9EE68_arg0 *arg0, s32 arg1) {
    S9EE68_arg0_194 *value = &arg0->unk194;
    return value->unk0[arg1];
}

struct S9EE7C_arg0_1A0 { s32 unk0[1]; };
struct S9EE7C_arg0 { PAD(0, 0x1A0); S9EE7C_arg0_1A0 unk1A0; };
s32 func_0009EE7C(S9EE7C_arg0 *arg0, s32 arg1) {
    S9EE7C_arg0_1A0 *value = &arg0->unk1A0;
    return value->unk0[arg1];
}

struct S9EE90_arg0_1AC { s32 unk0[1]; };
struct S9EE90_arg0 { PAD(0, 0x1AC); S9EE90_arg0_1AC unk1AC; };
s32 func_0009EE90(S9EE90_arg0 *arg0, s32 arg1) {
    S9EE90_arg0_1AC *value = &arg0->unk1AC;
    return value->unk0[arg1];
}

struct S9EEA4_arg0_1C4 { s32 unk0[1]; };
struct S9EEA4_arg0 { PAD(0, 0x1C4); S9EEA4_arg0_1C4 unk1C4; };
s32 func_0009EEA4(S9EEA4_arg0 *arg0, s32 arg1, u8 arg2) {
    S9EEA4_arg0_1C4 *value = &arg0->unk1C4;
    return value->unk0[arg1 * 2 + (arg2 != 0)];
}

void func_0009F074(void *self) {
    func_0030EFA8(self);
    func_0009FEB0((S9FEB0 *)self);
}

s32 func_0009F638(s32 arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < 6) {
        return arg0 + arg1 * 52 + 0x228;
    }
    return 0;
}

void func_0009F73C(void *self, s32 arg1) {
    if (arg1 <= 0) {
        if (arg1 >= 0) {
            func_0031067C(self, self, 0xC, 0, 10);
        }
    } else {
        if (arg1 < 2) {
            func_0031067C(self, self, 0xC, 10, 0);
        }
    }
}

struct S9F828_local_0 { char unk0[1]; };
struct S9F828_local { S9F828_local_0 unk0; PAD(1, 0x20); };
struct S9F828_22C { s32 unk0; PAD(4, 0x34); };
struct S9F828 { PAD(0, 0x22C); S9F828_22C unk22C[1]; };
void func_0009F828(S9F828 *self) {
    S9F828_local local;
    for (s32 i = 0; (u32)i < 6u; i++) {
        self->unk22C[i].unk0 = i;
        func_004FCA20(&local.unk0, D_005FF528, i + 1);
        func_0009F8CC(self, (char *)((char *)self + 0x228) + i * 0x34, &local.unk0, i + 1);
    }
    func_0009FAFC(self);
}

struct S9FEB0 { PAD(0, 0x16C); s32 unk16C; };
void func_0009FEB0(S9FEB0 *self) {
    if (notEqual(self->unk16C, 0)) {
        func_0009E8CC((char *)self + 0x1AC, 6);
        func_0009E8CC((char *)self + 0x194, 3);
        func_0009E8CC((char *)self + 0x1A0, 3);
        func_0009E8CC((char *)self + 0x1C4, 0xE);
        func_0009E8CC((char *)self + 0x1FC, 9);
        func_003164D8(D_006349F0, (char *)self + 0x4C);
    }
}

struct S523A64 { PAD(0, 8); void *unk8; };
void func_00523A64(S523A64 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00676CDC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S523AA4 { void *unk0; };
void func_00523AA4(S523AA4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0063F628;
        func_00314A64((char *)self + 0x4C, 2);
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
