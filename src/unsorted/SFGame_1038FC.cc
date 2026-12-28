/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R200D54 { PAD(0, 0x568); f32 unk568; };
struct RF757C { PAD(0, 0x18); f32 unk18; };
struct R3AC030 { PAD(0, 0x24); s32 unk24; };
struct R27E67C { s32 unk0; };
struct R14E52C_data { PAD(0, 0x10); };
struct R14E52C_table1 : Virtuals<R14E52C_data, 46> { virtual void v47(s32, f32, f32); };
struct R14E52C_table2 : Virtuals<R14E52C_table1, 9> {
    virtual void v57(s32, s32);
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62(s32);
    virtual void v63();
    virtual void v64();
    virtual void v65(s32);
    virtual void v66();
    virtual void v67();
    virtual void v68(s32);
    virtual s32 v69(s32, f32);
    virtual s32 v70(s32);
    virtual void v71(s32);
    virtual void v72();
    virtual s32 v73(s32, s32);
    virtual void v74(s32);
    virtual void v75(s32);
    virtual void v76(f32);
};
struct R14E52C_table3 : Virtuals<R14E52C_table2, 11> {
    virtual void v88(s32);
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95(s32, s32);
};
struct R14E52C_table4 : Virtuals<R14E52C_table3, 39> { virtual void v135(s32); };
struct R14E52C : R14E52C_table4 {
    PAD(0x14, 0x1F0);
    s8 unk1F0;
    PAD(0x1F1, 0x204);
    void *unk204;
    PAD(0x208, 0x20C);
    void *unk20C;
    PAD(0x210, 0x31C);
    void *unk31C;
};
struct R18D334 { PAD(0, 0x3D4); s32 unk3D4; };
struct G690900_FC { PAD(0, 0x28); s32 unk28; };
struct G690900 { PAD(0, 0xFC); G690900_FC *unkFC; };

extern char D_005C3580[];
extern s32 D_00612B78;
extern void *D_0063566C;
extern void *D_00635AA8;
extern char D_00645FA4[];
extern char D_00645FDC[];
extern char D_006465E8[];
extern char D_0065D890[];
extern G690900 D_00690900;
extern char D_006A01A0[];
extern char D_006A01A8[];
void func_00024C54(void *);
void func_00045E14(void *, s32);
void func_00047370(void *, void *);
void func_0004742C(void *, s32);
s32 func_0004BDC4(void *);
RF757C *func_000F757C(void *, void *, s32);
void func_00104C80(void *, void *);
void func_00104EE8(void *, s32);
void func_001074F0(void *, void *);
void func_0010D9D4(void *);
void func_00111030(void *, s32, s32, s32, s32);
void func_0012ACEC(void *, s32, s32, f32, f32);
void func_0012BCB0(void *, s32, s32);
void func_00131BD8(void *, s32, s32);
void func_00132748(void *, s32);
void func_001379B8(void *, f32);
R14E52C *func_0014E52C(void *);
struct S14E6F4;
void func_0014E6F4(S14E6F4 *self);
void func_00150758(void *);
R18D334 *func_0018D334(void *);
void func_0018F328(void *);
void func_001931C4(void *, s32);
void func_001931F4(void *);
void func_00193210(void *);
void func_0019324C(void *);
void func_00193288(void *, s32);
void func_00193378(void *);
s32 func_001AD46C(void *, s32, s32);
void func_001AD8E4(void *, s32, s32, s32);
void func_001ADBD0(void *, s32);
void func_001ADC20(void *, s32);
s32 func_001AF944(void *, void *);
void func_001AFE8C(void *, s32);
void func_001AFEC0(void *, s32);
R200D54 *func_00200D54(void *);
s32 func_0027E560(void *, void *);
R27E67C *func_0027E67C(void *, s32);
s32 func_00281C00(void *, s32);
void func_00282EE0(void *, s32, s32);
void func_002E08F8(void *, s32);
s32 func_002ECA48(void);
s32 func_002ECA64(void);
void func_003004BC(void *);
void *func_003007DC(void *);
void func_0031E590(void *);
void func_0037A218(void *, s32, void *, s32);
void func_0037A33C(void *, s32);
void *func_0037DDB0(void *, void *);
s32 func_0037DE58(void *, s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void *func_003A154C(void);
void *func_003A2338(void *);
R3AC030 *func_003AC030(void *, s32);
void func_00402E74(void *, f32);
void func_004F18F0(void *);
void func_004FC988(void *, s32, void *, ...);

struct S10474C_local_0 { char unk0[1]; };
struct S10474C_local {
    S10474C_local_0 unk0;
    PAD(1, 0x1C);
    s32 unk1C;
    void *unk20;
    PAD(0x24, 0x94);
};
struct S10474C { PAD(0, 0x4C); s32 unk4C; };
void func_0010474C(S10474C *self) {
    S10474C_local local;
    if (self->unk4C) {
        func_00104C80(&local.unk0, (char *)self + 0x44);
        local.unk1C = 4;
        ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, D_00690900.unkFC->unk28, 0);
        local.unk20 = D_0065D890;
        func_0039BDE4(&local.unk0, 0);
    }
}

bool func_00104C14(void) {
    if (D_00690900.unkFC) {
        R200D54 *value2 = func_00200D54(D_00690900.unkFC);
        if (value2) {
            return !(value2->unk568 <= 0.0f);
        }
        return 0;
    }
    return 0;
}

struct S105018 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x84);
    s8 unk84;
    s8 unk85;
    s8 unk86;
    s8 unk87;
    s8 unk88;
    s8 unk89;
    s8 unk8A;
    s8 unk8B;
    s32 unk8C;
    s32 unk90;
    PAD(0x94, 0x98);
    s32 unk98;
};
S105018 *func_00105018(S105018 *self, s32 arg1, void *arg2, s32 arg3, s32 arg4) {
    func_0037A218(self, arg1, arg2, 0);
    self->unk10 = D_00645FDC;
    self->unk84 = 0;
    self->unk85 = 0;
    self->unk86 = 0;
    self->unk87 = 0;
    self->unk88 = 0;
    self->unk89 = 0;
    self->unk8A = 0;
    self->unk8B = 0;
    self->unk8C = 0;
    self->unk90 = arg3;
    self->unk98 = arg4;
    if (arg4) {
        self->unk8A = 1;
    }
    return self;
}

struct S1050A0 { PAD(0, 0x10); void *unk10; };
void func_001050A0(S1050A0 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00645FDC;
        func_0037A33C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S1050FC { PAD(0, 0x84); u8 unk84; s8 unk85; };
void func_001050FC(S1050FC *self) {
    if (self->unk84) {
        void *value2 = func_003007DC((char *)self + 0x4C);
        if (value2) {
            RF757C *value = func_000F757C(D_00635AA8, value2, 0x70);
            if (value) {
                func_00024C54(value);
                value->unk18 = 1.0f;
                self->unk85 = 1;
            }
        }
    }
}

struct S105178 { PAD(0, 0x86); u8 unk86; PAD(0x87, 0x94); s32 unk94; };
s32 func_00105178(S105178 *self) {
    if (self->unk86) {
        if (func_002ECA48()) {
            void *value = func_003A2338(func_003A154C());
            s32 value2 = func_002ECA64();
            R3AC030 *value3 = func_003AC030(value, value2);
            if (value3 && value3->unk24 == self->unk94) {
                return 1;
            }
            return 0;
        }
        return 1;
    }
    return 0;
}

struct S10522C_local_0 { char unk0[1]; };
struct S10522C_local { S10522C_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x94); };
void func_0010522C(s32 arg0) {
    S10522C_local local;
    func_0039BD78(&local.unk0, D_006A01A8);
    local.unk20 = D_0065D890;
    local.unk20 = D_00645FA4;
    func_00104EE8(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S106B98_arg0_0 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct S106B98_arg0 { S106B98_arg0_0 unk0[1]; };
void func_00106B98(S106B98_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 f0) {
    if (arg1 < 10) {
        if (!(f0 <= 0.0f)) {
            arg0->unk0[arg1].unk0 = f0;
        }
        arg0->unk0[arg1].unk4 = (f32)arg2;
        arg0->unk0[arg1].unk8 = (f32)arg3;
        arg0->unk0[arg1].unkC = (f32)arg4;
    }
}

s32 func_00106DB8(void *self, void *arg1) {
    void *value = func_0037DDB0(self, arg1);
    s32 result = 0;
    if (value) {
        result = func_0037DE58(value, -1);
    }
    return result;
}

struct S10763C_local_0 { char unk0[1]; };
struct S10763C_local { S10763C_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x30); };
void func_0010763C(void *self) {
    S10763C_local local;
    func_0039BD78(&local.unk0, D_006A01A0);
    local.unk20 = D_0065D890;
    local.unk20 = D_006465E8;
    func_001074F0(&local.unk0, self);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S14CC74 { PAD(0, 0xC); void *unkC; };
void func_0014CC74(S14CC74 *self, void *arg1) {
    if (!func_002ECA48()) {
        func_00047370(self->unkC, arg1);
    }
}

struct S14CCB8 { PAD(0, 0xC); void *unkC; };
void func_0014CCB8(S14CCB8 *self, s32 arg1) {
    if (!func_002ECA48()) {
        func_0004742C(self->unkC, arg1);
    }
}

void func_0014DC48(void *self, void *arg1, s32 arg2, s32 arg3) {
    s32 value = func_0027E560(D_0063566C, arg1);
    if (value >= 0) {
        func_00111030(self, value, arg2, arg3, 0);
    }
}

struct S14DF38_local_0 { char unk0[1]; };
struct S14DF38_local { S14DF38_local_0 unk0; PAD(1, 0x80); };
struct S14DF38 { PAD(0, 0x560); s32 unk560; };
void func_0014DF38(S14DF38 *self, s32 arg1) {
    S14DF38_local local;
    func_004FC988(&local.unk0, 0x7F, D_005C3580, arg1);
    s32 value = func_0004BDC4(&local.unk0);
    func_00131BD8(self, value, 0);
    self->unk560 = func_0027E67C(D_0063566C, value)->unk0;
}

struct S14DFB0_local_0 { char unk0[1]; };
struct S14DFB0_local { S14DFB0_local_0 unk0; PAD(1, 0x80); };
void func_0014DFB0(void *self, s32 arg1) {
    S14DFB0_local local;
    func_004FC988(&local.unk0, 0x7F, D_005C3580, arg1);
    func_0012BCB0(self, func_0004BDC4(&local.unk0), 0);
}

void func_0014E00C(void *self) {
    func_0012ACEC(self, 1, 1, 0.5f, 10000.0f);
}

struct S14E040_7D4 { PAD(0, 0xEC); s32 unkEC; };
struct S14E040 { PAD(0, 0x7D4); S14E040_7D4 *unk7D4; };
s32 func_0014E040(S14E040 *self) {
    s32 result = -1;
    if (self->unk7D4->unkEC != 0x12) {
        result = func_00281C00(self->unk7D4, self->unk7D4->unkEC);
    }
    return result;
}

struct S14E1D0 { PAD(0, 0x7D4); void *unk7D4; };
void func_0014E1D0(S14E1D0 *self, s32 arg1, u8 arg2) {
    if (!func_002ECA48()) {
        func_00282EE0(self->unk7D4, arg1, arg2);
    }
}

struct S14E3A0_arg0_3A8 { s32 unk0; };
struct S14E3A0_arg0 { PAD(0, 0x3A8); S14E3A0_arg0_3A8 unk3A8; };
s32 func_0014E3A0(S14E3A0_arg0 *arg0) {
    S14E3A0_arg0_3A8 *value = &arg0->unk3A8;
    return value->unk0 >> 7 & 1;
}

struct S14E3F4 { PAD(0, 0x810); void *unk810; };
void func_0014E3F4(S14E3F4 *self, f32 f0) {
    if (self->unk810) {
        func_001379B8(self->unk810, f0);
    }
}

struct S14E6F4 { PAD(0, 0x788); void *unk788; PAD(0x78C, 0x7AC); void *unk7AC; };
void func_0014E6F4(S14E6F4 *self) {
    func_00045E14(self->unk788, 0);
    if (self->unk7AC) {
        func_003004BC(self->unk7AC);
        func_00402E74(self->unk7AC, 0.1f);
        self->unk7AC = 0;
    }
}

void func_0014E74C(void *self) {
    func_0010D9D4(self);
    func_0014E6F4((S14E6F4 *)self);
}

struct S14E778_3D8 { PAD(0, 4); s32 unk4; };
struct S14E778 {
    PAD(0, 0x3D8);
    S14E778_3D8 unk3D8;
    PAD(0x3E0, 0x788);
    void *unk788;
    PAD(0x78C, 0x830);
    u8 unk830;
};
void func_0014E778(S14E778 *self) {
    S14E778_3D8 *value = &self->unk3D8;
    if (!(value->unk4 >> 0xC & 1)) {
        if (self->unk830) {
            func_00132748(self, 1);
        }
        func_00045E14(self->unk788, 0);
    }
    func_0031E590(self);
}

void func_0014E908(void *self, s32 arg1) {
    func_001931C4(func_0014E52C(self), arg1);
    R14E52C *value = func_0014E52C(self);
    value->v135(0);
}

void func_0014E968(void *self, s32 arg1) {
    func_00193288(func_0014E52C(self), arg1);
    R14E52C *value = func_0014E52C(self);
    value->v135(0);
    func_0014E6F4((S14E6F4 *)self);
}

void func_0014E9D0(void *self) {
    func_001931F4(func_0014E52C(self));
    R14E52C *value = func_0014E52C(self);
    value->v135(0);
}

void func_0014EA20(void *self) {
    func_00193210(func_0014E52C(self));
    R14E52C *value = func_0014E52C(self);
    value->v135(0);
    func_0014E6F4((S14E6F4 *)self);
}

void func_0014EA78(void *self) {
    func_0019324C(func_0014E52C(self));
    R14E52C *value = func_0014E52C(self);
    value->v135(0);
    func_0014E6F4((S14E6F4 *)self);
}

s32 func_0014EAF4(void *self, void *arg1) {
    R14E52C *value = func_0014E52C(self);
    return func_001AF944(value->unk31C, arg1);
}

void func_0014EB5C(void *self, s32 arg1) {
    func_001AFE8C(func_0014E52C(self)->unk204, arg1);
}

void func_0014EB8C(void *self, s32 arg1) {
    func_001AFEC0(func_0014E52C(self)->unk204, arg1);
}

void func_0014EBBC(void *self, s32 arg1) {
    func_001ADBD0(func_0014E52C(self)->unk20C, arg1);
}

void func_0014EBEC(void *self, s32 arg1) {
    func_001ADC20(func_0014E52C(self)->unk20C, arg1);
}

void func_0014EC1C(void *self, s32 arg1, s32 arg2, s32 arg3) {
    func_001AD8E4(func_0014E52C(self)->unk20C, arg1, arg2, arg3);
}

s32 func_0014EC6C(void *self, s32 arg1, s32 arg2) {
    R14E52C *value = func_0014E52C(self);
    return func_001AD46C(value->unk20C, arg1, arg2);
}

void func_0014ED30(void *self) {
    R14E52C *value2 = func_0014E52C(self);
    if (equal(func_0018D334(value2)->unk3D4, 0x15)) {
        if (!notEqual(func_0014E52C(self)->unk1F0 & 4, 0)) {
            R14E52C *value = func_0014E52C(self);
            func_002E08F8(func_0018D334(value), 1);
        }
    }
    R14E52C *value3 = func_0014E52C(self);
    value3->v95(0x15, 100);
    R14E52C *value4 = func_0014E52C(self);
    value4->v92();
    func_0018F328(func_0014E52C(self));
    R14E52C *value5 = func_0014E52C(self);
    value5->v88(100);
    func_00150758(self);
    func_00193378(func_0014E52C(self));
    R14E52C *value6 = func_0014E52C(self);
    value6->v60();
}

void func_0014EE64(void *self, s32 arg1, s32 arg2) {
    R14E52C *value = func_0014E52C(self);
    value->v57(arg1, arg2);
}

void func_0014EEB4(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v60();
}

void func_0014EEE8(void *self, s32 arg1, s32 arg2) {
    R14E52C *value = func_0014E52C(self);
    value->v57(arg1, arg2);
}

void func_0014EF84(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v62(arg1);
}

void func_0014F068(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v64();
}

void func_0014F09C(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v65(arg1);
}

void func_0014F0DC(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v66();
}

void func_0014F110(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v68(arg1);
}

void func_0014F150(void *self, s32 arg1, f32 f0, f32 f1) {
    R14E52C *value = func_0014E52C(self);
    value->v47(arg1, f0, f1);
}

s32 func_0014F5F4(void *self, s32 arg1, f32 f0) {
    R14E52C *value = func_0014E52C(self);
    return value->v69(arg1, f0);
}

s32 func_0014F644(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    return value->v70(arg1);
}

void func_0014F684(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v71(arg1);
}

void func_0014F6C4(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v72();
}

s32 func_0014F6F8(void *self, s32 arg1, s32 arg2) {
    R14E52C *value = func_0014E52C(self);
    return value->v73(arg1, arg2);
}

void func_0014F748(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v74(arg1);
}

void func_0014F788(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v75(arg1);
}

void func_0014F7C8(void *self, f32 f0) {
    R14E52C *value = func_0014E52C(self);
    value->v76(f0);
}

}
