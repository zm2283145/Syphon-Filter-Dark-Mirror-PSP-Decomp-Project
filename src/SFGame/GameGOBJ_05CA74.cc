/* Drafted by tools/draft.py. The file name SFGame/GameGOBJ.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R39BF5C { s32 unk0; };
struct R5DE48 { s32 unk0; };
struct R2FD800 { s32 unk0; };
struct R5DE54_data { PAD(0, 0x10); };
struct R5DE54 : Virtuals<R5DE54_data, 81> { virtual void v82(); };
struct R5CDF0 { PAD(0, 0x2C); s32 unk2C; s32 unk30; };
struct R5FB68_data { PAD(0, 0x10); };
struct R5FB68 : Virtuals<R5FB68_data, 32> { virtual s32 v33(s32); };
struct R601B4_data { PAD(0, 0x10); };
struct R601B4 : Virtuals<R601B4_data, 32> { virtual s32 v33(s32); };
struct R60838_data { PAD(0, 0x10); };
struct R60838 : Virtuals<R60838_data, 32> { virtual s32 v33(s32); };

extern s32 D_00612B78;
extern void *D_00634FF4;
extern s32 D_00635AA4;
extern char D_0063A424[];
extern char D_0063A44C[];
extern char D_0063A744[];
extern char D_0063AFB4[];
extern char D_0063B554[];
extern char D_0063B814[];
extern char D_0063BAE4[];
extern char D_0063DB0C[];
extern s32 D_00692274;
extern char D_006936B4[];
extern char D_00697D30[];
extern s32 D_00697D34;
extern char D_00697D40[];
extern s32 D_00697D44;
extern s32 D_00697D6C;
extern s32 D_00697D74;
extern s32 D_00697D7C;
extern s32 D_00697D88;
extern s32 D_00697D90;
extern s32 D_00697D98;
struct S5CABC;
struct S5CABC_arg3;
struct S5CABC_arg4;
S5CABC *func_0005CABC(S5CABC *self, s32 arg1, s32 arg2, S5CABC_arg3 *arg3, S5CABC_arg4 *arg4);
void func_0005CC58(void);
R5CDF0 *func_0005CDF0(s32);
void func_0005CDF8(void *, s32);
void func_0005D554(void *, void *);
void func_0005D70C(void *, f32);
R5DE48 *func_0005DE48(void);
R5DE54 *func_0005DE54(s32);
void func_0005F2D4(void *);
R5FB68 *func_0005FB68(s32);
R601B4 *func_000601B4(s32);
void func_0006076C(void *);
R60838 *func_00060838(s32);
struct S60E78;
struct S60E78_arg1;
void func_00060E78(S60E78 *self, S60E78_arg1 *arg1);
void func_00060FA8(void *, void *);
void func_000617D4(void *, void *);
void func_000626AC(void *, s32, void *, s32);
void func_00079654(void *, void *, void *);
void func_0007AA04(void *, s32);
void func_00224FA0(void *);
void func_0025AD94(void *, void *);
s32 func_00264038(s32, s32);
s32 func_002ECA48(void);
s32 func_002ECB30(void);
void func_002FB2C0(void *, s32);
void func_002FB668(void *);
void func_002FB6B8(void *);
s32 func_002FB700(void *);
void func_002FCE34(void *);
void func_002FCE78(void *);
R2FD800 *func_002FD800(void);
void func_002FD814(s32);
s32 func_003007DC(void *);
s32 func_0039B860(void *);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003A8DB0(s32, void *, s32, s32);
void func_003C8170(s32, s32);
s32 func_0044C3F4(void *, s32, void *);
void func_004F18F0(void *);

void func_0005CA74(void) {
    s32 value = D_00697D34;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S5CABC { PAD(0, 0x20); void *unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; };
struct S5CABC_arg3 { s32 unk0; };
struct S5CABC_arg4 { s32 unk0; };
S5CABC *func_0005CABC(S5CABC *self, s32 arg1, s32 arg2, S5CABC_arg3 *arg3, S5CABC_arg4 *arg4) {
    func_0039BD78(self, D_006936B4);
    self->unk20 = D_0063A44C;
    self->unk24 = arg1;
    self->unk28 = arg2;
    s32 value = -1;
    if (arg3) {
        value = arg3->unk0;
    }
    self->unk30 = value;
    s32 value2 = -1;
    if (arg4) {
        value2 = arg4->unk0;
    }
    self->unk2C = value2;
    return self;
}

s32 func_0005CC14(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_00697D40, 2, (void *)func_0005CC58)) {
        value = 1;
    }
    return value;
}

void func_0005CDB0(void) {
    s32 value = D_00697D44;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S5D07C_44_data { PAD(0, 0x10); };
struct S5D07C_44 : Virtuals<S5D07C_44_data, 22> { virtual void v23(); };
struct S5D07C { PAD(0, 0x44); S5D07C_44 *unk44; };
void func_0005D07C(S5D07C *self) {
    if (self->unk44) {
        self->unk44->v23();
    }
    func_002FB6B8(self);
    func_0025AD94(D_00634FF4, self);
}

struct S5D0D8_44_data { PAD(0, 0x10); };
struct S5D0D8_44 : Virtuals<S5D0D8_44_data, 21> { virtual void v22(); };
struct S5D0D8_data { PAD(0, 0x10); };
struct S5D0D8_table : Virtuals<S5D0D8_data, 56> { virtual void v57(); };
struct S5D0D8 : S5D0D8_table { PAD(0x14, 0x44); S5D0D8_44 *unk44; };
void func_0005D0D8(S5D0D8 *self) {
    if (self->unk44) {
        self->unk44->v22();
    }
    func_002FB668(self);
    self->v57();
}

struct S5D13C_44_data { PAD(0, 0x10); };
struct S5D13C_44 : Virtuals<S5D13C_44_data, 22> { virtual void v23(); };
struct S5D13C { PAD(0, 0x44); S5D13C_44 *unk44; };
void func_0005D13C(S5D13C *self) {
    if (self->unk44) {
        self->unk44->v23();
    }
    func_002FCE78(self);
    func_0025AD94(D_00634FF4, self);
}

struct S5D198_44_data { PAD(0, 0x10); };
struct S5D198_44 : Virtuals<S5D198_44_data, 21> { virtual void v22(); };
struct S5D198_data { PAD(0, 0x10); };
struct S5D198_table : Virtuals<S5D198_data, 56> { virtual void v57(); };
struct S5D198 : S5D198_table { PAD(0x14, 0x44); S5D198_44 *unk44; };
void func_0005D198(S5D198 *self) {
    if (self->unk44) {
        self->unk44->v22();
    }
    func_002FCE34(self);
    self->v57();
}

struct S5DAB8_data { PAD(0, 0x10); };
struct S5DAB8 : Virtuals<S5DAB8_data, 81> { virtual s32 v82(); };
s32 func_0005DAB8(S5DAB8 *self, s32 arg1) {
    s32 value = 0;
    if ((self->v82() | arg1) >= 0) {
        s32 value2 = self->v82();
        value = func_00264038(value2, arg1);
    }
    return value;
}

struct S5E590_local_0 { char unk0[1]; };
struct S5E590_local { S5E590_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x34); };
struct S5E590 { PAD(0, 0xAC); f32 unkAC; };
void func_0005E590(S5E590 *self) {
    S5E590_local local;
    self->unkAC = 0.0f;
    ((void (*)(s32, void *, s32))D_00612B78)((s32)func_0005CABC((S5CABC *)&local.unk0, 0, 0, 0, 0), self, 0);
    local.unk20 = D_0063A44C;
    func_0039BDE4(&local.unk0, 0);
}

struct S5EBE0_9C { s32 unk0; s32 unk4; s32 unk8; };
struct S5EBE0 { PAD(0, 0x98); s32 unk98; S5EBE0_9C *unk9C; PAD(0xA0, 0xA8); u8 unkA8; };
void func_0005EBE0(S5EBE0 *self) {
    if (!self->unkA8) {
        self->unk9C->unk8 = self->unk9C->unk0 + self->unk9C->unk4;
        self->unk98 = self->unk9C->unk0 + self->unk9C->unk4;
    }
}

struct S5F044_local_0 { char unk0[1]; };
struct S5F044_local { S5F044_local_0 unk0; PAD(1, 0x20); void *unk20; s32 unk24; s32 unk28; };
struct S5F044 { PAD(0, 0xA8); s8 unkA8; };
void func_0005F044(S5F044 *self, s32 arg1) {
    S5F044_local local;
    self->unkA8 = 0;
    func_0039BD78(&local.unk0, D_00697D30);
    local.unk20 = D_0063A424;
    local.unk24 = 1;
    local.unk28 = arg1;
    ((void (*)(void *, void *, s32))D_00612B78)(&local.unk0, self, 0);
    local.unk20 = D_0063A424;
    func_0039BDE4(&local.unk0, 0);
}

struct S5F0D8_arg1 { s32 unk0; s32 unk4; };
struct S5F0D8_9C { s32 unk0; s32 unk4; };
struct S5F0D8 { PAD(0, 0x9C); S5F0D8_9C *unk9C; };
void func_0005F0D8(S5F0D8 *self, S5F0D8_arg1 *arg1) {
    if (self->unk9C && arg1) {
        arg1->unk4 = self->unk9C->unk4;
        arg1->unk0 = self->unk9C->unk0;
        func_0005F2D4(self);
    }
    self->unk9C = (S5F0D8_9C *)arg1;
}

void func_0005FB28(void) {
    s32 value = D_00697D6C;
    func_003C8170(value, func_0005DE48()->unk0);
}

struct S5FB70 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x78);
    s32 unk78;
    s16 unk7C;
    s16 unk7E;
    PAD(0x80, 0x88);
    s8 unk88;
    PAD(0x89, 0x8C);
    s32 unk8C;
    s32 unk90;
    s32 unk94;
    f32 unk98;
    s8 unk9C;
};
struct S5FB70_arg2_C { u8 unk0; };
struct S5FB70_arg2 { s32 unk0; PAD(4, 0xC); S5FB70_arg2_C *unkC; };
S5FB70 *func_0005FB70(S5FB70 *self, s32 arg1, S5FB70_arg2 *arg2) {
    func_000626AC(self, arg1, arg2, 8);
    self->unk10 = D_0063AFB4;
    self->unk7C = 0;
    self->unk7E = 0;
    self->unk78 = 0;
    self->unk8C = 0;
    self->unk90 = 0;
    self->unk94 = 0;
    self->unk98 = 0.0f;
    self->unk9C = 0;
    if (arg2->unk0 >= 0x58) {
        self->unk88 = arg2->unkC->unk0;
        arg2->unkC = (S5FB70_arg2_C *)((char *)arg2->unkC + 1);
        func_00224FA0(arg2);
    } else {
        self->unk88 = 1;
    }
    return self;
}

struct S5FE7C_94_data { PAD(0, 0x10); };
struct S5FE7C_94_table : Virtuals<S5FE7C_94_data, 1> { virtual void v2(f32); };
struct S5FE7C_94 : S5FE7C_94_table { s32 unk14; };
struct S5FE7C { PAD(0, 0x94); S5FE7C_94 *unk94; };
void func_0005FE7C(S5FE7C *self, f32 f0) {
    if (self->unk94) {
        if (!equal(self->unk94->unk14, 3)) {
            self->unk94->v2(f0);
        }
    }
    func_0005D70C(self, f0);
}

void func_00060174(void) {
    s32 value = D_00697D74;
    func_003C8170(value, func_0005DE48()->unk0);
}

struct S604E4 { PAD(0, 0x8C); s32 unk8C; PAD(0x90, 0x9C); f32 unk9C; };
void func_000604E4(S604E4 *self, f32 f0) {
    self->unk9C = self->unk9C + f0;
    if (self->unk8C == 1 || self->unk8C == 3) {
        if (!(self->unk9C < 5.0f)) {
            func_0006076C(self);
        }
    }
    func_0005D70C(self, f0);
}

void func_000607F8(void) {
    s32 value = D_00697D7C;
    func_003C8170(value, func_0005DE48()->unk0);
}

struct S60E00 { PAD(0, 0x1D1); u8 unk1D1; };
void func_00060E00(S60E00 *self) {
    if (self->unk1D1) {
        func_00060FA8(self, 0);
    }
    func_002FB6B8(self);
}

struct S60E3C { PAD(0, 0x1D1); u8 unk1D1; };
void func_00060E3C(S60E3C *self) {
    if (self->unk1D1) {
        func_00060E78((S60E78 *)self, 0);
    }
    func_002FB668(self);
}

struct S60E78_local_0 { char unk0[1]; };
struct S60E78_local_30 { char unk0[1]; };
struct S60E78_local {
    S60E78_local_0 unk0;
    PAD(1, 0x1C);
    s32 unk1C;
    void *unk20;
    PAD(0x24, 0x30);
    S60E78_local_30 unk30;
    PAD(0x31, 0x1B0);
};
struct S60E78 { PAD(0, 0x1D0); u8 unk1D0; PAD(0x1D1, 0x1D2); u8 unk1D2; };
struct S60E78_arg1 { PAD(0, 8); u8 unk8; };
void func_00060E78(S60E78 *self, S60E78_arg1 *arg1) {
    S60E78_local local;
    S60E78 *value;
    if (self->unk1D2) {
        value = self;
    } else {
        value = 0;
    }
    func_00079654(&local.unk0, (char *)self + 80, value);
    if (func_002ECA48() && arg1) {
        if (func_002ECB30()) {
            if (arg1->unk8) {
                local.unk1C = 1;
                ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, D_00635AA4, 1);
            } else {
                func_003A8DB0(0, &local.unk0, 0, func_002FB700(arg1));
            }
        }
    } else {
        if (!self->unk1D0) {
            self->unk1D0 = 1;
            ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, D_00635AA4, 1);
        }
    }
    local.unk20 = D_0063DB0C;
    func_0007AA04(&local.unk30, 2);
    func_0039BDE4(&local.unk0, 0);
}

void func_00061120(void) {
    s32 value = D_00697D88;
    func_003C8170(value, func_002FD800()->unk0);
}

struct S61560 { PAD(0, 0x78); s8 unk78; };
void func_00061560(S61560 *self, void *arg1) {
    func_0005D554(self, arg1);
    self->unk78 = func_0039B860(arg1);
}

void func_000615E4(void) {
    s32 value = D_00697D90;
    func_003C8170(value, func_0005DE48()->unk0);
}

struct S61624 { PAD(0, 0x10); void *unk10; PAD(0x14, 0x78); f32 unk78; s32 unk7C; };
struct S61624_arg2_C_4 { s32 unk0; };
struct S61624_arg2_C { f32 unk0; S61624_arg2_C_4 unk4; };
struct S61624_arg2 { s32 unk0; PAD(4, 0xC); S61624_arg2_C *unkC; };
S61624 *func_00061624(S61624 *self, s32 arg1, S61624_arg2 *arg2) {
    func_000626AC(self, arg1, arg2, 10);
    self->unk10 = D_0063BAE4;
    if (arg2->unk0 >= 0x52) {
        self->unk78 = arg2->unkC->unk0;
        S61624_arg2_C_4 *value = &arg2->unkC->unk4;
        arg2->unkC = (S61624_arg2_C *)value;
        self->unk7C = value->unk0;
        arg2->unkC = (S61624_arg2_C *)((char *)arg2->unkC + 4);
    } else {
        self->unk7C = 0;
        self->unk78 = 0.0f;
    }
    return self;
}

void func_000616F8(void) {
    s32 value = D_00697D98;
    func_003C8170(value, func_0005DE48()->unk0);
}

struct S61B0C_local { s32 unk0; };
void func_00061B0C(void *self) {
    S61B0C_local local;
    local.unk0 = D_00692274;
    func_000617D4(self, &local.unk0);
}

struct S61F54 { s32 unk0; };
void func_00061F54(S61F54 *self) {
    R5DE54 *value = func_0005DE54(self->unk0);
    value->v82();
}

struct S621CC_local { s32 unk0; };
struct S621CC { s32 unk0; };
void func_000621CC(S621CC *self) {
    S621CC_local local;
    local.unk0 = func_0005CDF0(self->unk0)->unk30;
    func_002FD814(func_003007DC(&local.unk0));
}

struct S62200_local { s32 unk0; };
struct S62200 { s32 unk0; };
void func_00062200(S62200 *self) {
    S62200_local local;
    local.unk0 = func_0005CDF0(self->unk0)->unk2C;
    func_002FD814(func_003007DC(&local.unk0));
}

struct S622C8 { s32 unk0; };
void func_000622C8(S622C8 *self) {
    R5FB68 *value = func_0005FB68(self->unk0);
    func_002FD814(value->v33(0));
}

struct S62504 { s32 unk0; };
void func_00062504(S62504 *self) {
    R601B4 *value = func_000601B4(self->unk0);
    func_002FD814(value->v33(0));
}

struct S625CC { s32 unk0; };
void func_000625CC(S625CC *self) {
    R60838 *value = func_00060838(self->unk0);
    func_002FD814(value->v33(0));
}

struct S51CA9C { PAD(0, 0x20); void *unk20; };
void func_0051CA9C(S51CA9C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0063A424;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51CFE8 { PAD(0, 0x10); void *unk10; };
void func_0051CFE8(S51CFE8 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0063A744;
        func_0005CDF8(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51DD84 { PAD(0, 0x10); void *unk10; };
void func_0051DD84(S51DD84 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0063B554;
        func_0007AA04((char *)self + 80, 2);
        func_002FB2C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51DDFC { PAD(0, 0x10); void *unk10; };
void func_0051DDFC(S51DDFC *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0063B814;
        func_0005CDF8(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51DE58 { PAD(0, 0x10); void *unk10; };
void func_0051DE58(S51DE58 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0063BAE4;
        func_0005CDF8(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
