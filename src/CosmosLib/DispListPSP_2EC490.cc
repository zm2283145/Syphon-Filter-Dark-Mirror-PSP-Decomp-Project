/* Drafted by tools/draft.py. The file name CosmosLib/DispListPSP.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R3A154C { PAD(0, 0xA4); void *unkA4; };
struct R39FD24_data { PAD(0, 0x10); };
struct R39FD24 : Virtuals<R39FD24_data, 8> { virtual void v9(s32); };
struct R39BF5C { s32 unk0; };
struct P6128F8 { s32 unk0; };
struct P635C58 { PAD(0, 0x10); s32 unk10; PAD(0x14, 0x28); s32 unk28; };

extern char D_005DD4E0[];
extern P6128F8 *D_006128F8;
extern void *D_0061296C;
extern char D_00612972[];
extern P635C58 *D_00635C58;
extern char D_00659CEC[];
extern char D_0065D8EC[];
extern char D_006C7100[];
extern char D_006C7104[];
extern s32 D_006C7108;
void func_002EC174(void *, ...);
void func_002EC91C(void);
void func_002EC9B4(void);
s32 func_002ECA48(void);
struct S2ED198_arg3;
s32 func_002ED198(s32 arg0, s32 arg1, s32 arg2, S2ED198_arg3 *arg3);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
R39FD24 *func_0039FD24(void *, s32);
void func_003A0388(void *, s32);
void *func_003A1540(void);
R3A154C *func_003A154C(void);
s32 func_003A1F5C(void *);
s32 func_003A2268(void *);
void func_003A8DB0(s32, void *, s32, s32);
s32 func_003AEEA0(void *);
void func_003C8170(s32, s32);
void func_0044C08C(void *);
void func_0044C388(void *);
s32 func_0044C474(void *, void *);
s32 func_0044C5C4(void *);
void func_0044C890(void *, void *, s32);
void func_0044C930(void *);
void func_0044C990(void *, void *);
void func_0044D168(void *);
void func_0044EB24(void);
void func_0045A724(void);
void func_0045AFC4(void);
void func_004678F0(void);
void func_0046D9EC(void *);
void func_0046DA24(void *);
s32 func_0046DC28(void *, s32);
void func_0046DED8(void *, void *);
void func_00474990(void *);
void func_00483A98(void);
void func_004F18F0(void *);
void func_005AB16C(void);

void func_002EC6EC(void) {
    P6128F8 *value = D_006128F8;
    D_006128F8 = (P6128F8 *)((char *)value + 4);
    value->unk0 = -0x34000000;
    P6128F8 *value2 = D_006128F8;
    D_006128F8 = (P6128F8 *)((char *)value2 + 4);
    value2->unk0 = 0xF000000;
    P6128F8 *value3 = D_006128F8;
    D_006128F8 = (P6128F8 *)((char *)value3 + 4);
    value3->unk0 = 0xC000000;
    func_005AB16C();
}

struct S2ECA64_local { s32 unk0; };
s32 func_002ECA64(void) {
    S2ECA64_local local;
    local.unk0 = -1;
    if (func_002ECA48() && notEqual((s32)D_00635C58, 0)) {
        if (func_003AEEA0(D_00635C58)) {
            func_0044C990(&local.unk0, D_0061296C);
        } else {
            local.unk0 = D_00635C58->unk10;
        }
    }
    return local.unk0;
}

struct S2ECADC_local { s32 unk0; };
s32 func_002ECADC(void) {
    S2ECADC_local local;
    local.unk0 = -1;
    func_0046DED8(&local.unk0, D_0061296C);
    if (local.unk0 >= 9) {
        void *value = func_003A1540();
        local.unk0 = func_003A1F5C(value);
    }
    return local.unk0;
}

struct S2ECBAC_local { s32 unk0; };
s32 func_002ECBAC(s32 arg0) {
    S2ECBAC_local local;
    func_0044C890(&local.unk0, D_0061296C, arg0);
    return local.unk0 < 2 ^ 1;
}

struct S2ECBE0_local { s32 unk0; };
s32 func_002ECBE0(s32 arg0) {
    S2ECBE0_local local;
    func_0044C890(&local.unk0, D_0061296C, arg0);
    return local.unk0;
}

struct S2ECC0C_local_0 { PAD(0, 0x1C); s32 unk1C; };
struct S2ECC0C_local { S2ECC0C_local_0 *unk0; };
s32 func_002ECC0C(s32 arg0) {
    S2ECC0C_local local;
    if (!func_0046DC28(&local.unk0, arg0) && local.unk0) {
        return local.unk0->unk1C;
    }
    return 0;
}

struct S2ECD50_local {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
};
struct S2ECD50 { f32 unk0; };
struct S2ECD50_arg1 { f32 unk0; };
struct S2ECD50_arg2 { f32 unk0; };
struct S2ECD50_arg3 { f32 unk0; };
struct S2ECD50_arg4 { f32 unk0; };
struct S2ECD50_arg5 { f32 unk0; };
struct S2ECD50_arg6 { f32 unk0; };
struct S2ECD50_arg7 { f32 unk0; };
s32 func_002ECD50(S2ECD50 *self, S2ECD50_arg1 *arg1, S2ECD50_arg2 *arg2, S2ECD50_arg3 *arg3, S2ECD50_arg4 *arg4, S2ECD50_arg5 *arg5, S2ECD50_arg6 *arg6, S2ECD50_arg7 *arg7) {
    S2ECD50_local local;
    func_0044C388(&local.unk0);
    f32 value = local.unk4;
    self->unk0 = local.unk0;
    f32 value2 = local.unk10;
    arg1->unk0 = value;
    f32 value3 = local.unk14;
    arg2->unk0 = value2;
    f32 value4 = local.unk8;
    arg3->unk0 = value3;
    f32 value5 = local.unkC;
    arg4->unk0 = value4;
    f32 value6 = local.unk18;
    arg5->unk0 = value5;
    f32 value7 = local.unk1C;
    arg6->unk0 = value6;
    arg7->unk0 = value7;
    return 1;
}

struct S2ECE10_local_C { char unk0[1]; };
struct S2ECE10_local_20 { char unk0[1]; };
struct S2ECE10_local {
    void *unk0;
    PAD(4, 8);
    void *unk8;
    S2ECE10_local_C unkC;
    PAD(0xD, 0x20);
    S2ECE10_local_20 unk20;
    PAD(0x21, 0x30);
};
s32 func_002ECE10(void) {
    S2ECE10_local local;
    local.unk0 = (void *)func_002EC91C;
    local.unk8 = (void *)func_002EC9B4;
    s32 value = 0;
    if (!func_0044C5C4(&local.unk0)) {
        value = 1;
    }
    func_0046D9EC(&local.unkC);
    func_0046DA24(&local.unkC);
    func_0044D168(&local.unk20);
    func_00474990(&local.unk20);
    func_00483A98();
    func_0044EB24();
    if (D_00635C58->unk28 == 1) {
        func_0045A724();
    } else {
        func_0045AFC4();
    }
    func_004678F0();
    return value;
}

struct S2ECED4_local_0 { char unk0[1]; };
struct S2ECED4_local { S2ECED4_local_0 unk0; PAD(1, 0x10); };
void func_002ECED4(void) {
    S2ECED4_local local;
    func_0044C08C(&local.unk0);
    func_002EC174(D_005DD4E0, &local.unk0);
    func_0044C930(D_00612972);
}

struct S2ED040_local_0 { char unk0[1]; };
struct S2ED040_local { S2ED040_local_0 unk0; PAD(1, 0x20); void *unk20; };
void func_002ED040(void) {
    S2ED040_local local;
    func_003A0388(func_003A154C()->unkA4, 1);
    func_0039BD78(&local.unk0, D_006C7100);
    local.unk20 = D_0065D8EC;
    func_003A8DB0(0, &local.unk0, -1, -1);
    local.unk20 = D_0065D8EC;
    func_0039BDE4(&local.unk0, 0);
}

void func_002ED0BC(void *self, s32 arg1) {
    if (func_002ECA48()) {
        func_003A8DB0(arg1, self, -1, -1);
    }
}

s32 func_002ED158(void) {
    s32 value = 0;
    if (!func_0044C474(D_006C7104, (void *)func_002ED198)) {
        value = 1;
    }
    return value;
}

struct S2ED198_arg3 { PAD(0, 4); s32 unk4; s32 unk8; };
s32 func_002ED198(s32 arg0, s32 arg1, s32 arg2, S2ED198_arg3 *arg3) {
    if (func_002ECA48()) {
        R3A154C *value2 = func_003A154C();
        if (func_003A2268(value2)) {
            R39FD24 *value = func_0039FD24(func_003A154C()->unkA4, arg3->unk4);
            if (value) {
                value->v9(arg3->unk8);
            }
        }
    }
    return 0xC;
}

void func_002ED240(void) {
    s32 value = D_006C7108;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S562B88 { PAD(0, 0x20); void *unk20; };
void func_00562B88(S562B88 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00659CEC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
