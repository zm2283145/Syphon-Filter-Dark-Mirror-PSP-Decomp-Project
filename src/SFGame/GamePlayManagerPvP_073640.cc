/* Drafted by tools/draft.py. The file name SFGame/GamePlayManagerPvP.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct R39BF5C { s32 unk0; };
struct G690900_FC_28 { PAD(0, 0x10); void *unk10; };
struct G690900_FC { PAD(0, 0x28); G690900_FC_28 *unk28; PAD(0x2C, 0x296); s8 unk296; };
struct G690900 { PAD(0, 0xFC); G690900_FC *unkFC; };
struct P634DCC { PAD(0, 0x30); void *unk30; };

extern s32 D_00612B78;
extern P634DCC *D_00634DCC;
extern void *D_00635C50;
extern char D_0063D7A4[];
extern char D_0064DBA4[];
extern char D_0064FC20[];
extern char D_0065D890[];
extern char D_00678390[];
extern char D_006783C8[];
extern char D_00678400[];
extern G690900 D_00690900;
extern s32 D_00697E44;
extern char D_00697E54[];
extern char D_00697E5C[];
extern char D_00697E64[];
void func_0006B668(void *);
void func_0006B8E8(void *, s32);
s32 func_0006DA84(void *, s32);
void func_0006EC4C(void *);
s32 func_0006FB4C(s32, s32);
void func_0007045C(void *);
void func_000738B4(void *, f32);
void func_00073934(void *, s32);
void func_00073994(void *, s32);
void func_0007399C(void *, s32);
void func_000739A4(void *, f32);
void func_00073BC0(void *, f32);
void func_00073BF4(void *, s32);
s32 func_00200D54(void *);
void func_00205DB8(void *);
void func_00205E50(void *);
void func_00223ADC(void *, s32);
void *func_003007DC(void *);
void func_0039B370(void *);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003A5BB0(void *);
void func_003A5C30(void *);
void func_003C8170(s32, s32);
void func_004F18F0(s32);
s32 func_004F1D40(void *, void *, void *);

struct S73640 { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x24); s32 unk24; };
void func_00073640(S73640 *self, s32 arg1) {
    self->unk24 = readLong();
    self->unk1C = 1;
    ((void (*)(void *, s32, s32))D_00612B78)(self, arg1, 0);
}

void func_00073708(void) {
    s32 value = D_00697E44;
    func_003C8170(value, func_0039BF5C()->unk0);
}

void func_00073780(s32 arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_004F18F0(arg0);
    }
}

struct S73890 { f32 unk0; };
bool func_00073890(S73890 *self) {
    return self->unk0 == 0.0f;
}

struct S73F14_data { PAD(0, 0x16); u8 unk16; PAD(0x17, 0x30); };
struct S73F14 : Virtuals<S73F14_data, 6> { virtual void v7(); };
void func_00073F14(S73F14 *self) {
    func_0006EC4C(self);
    if (self->unk16) {
        self->v7();
    }
}

struct S74118 { PAD(0, 0x28); f32 unk28; PAD(0x2C, 0xC0); void *unkC0; };
void func_00074118(S74118 *self, u8 arg1, f32 f0) {
    self->unk28 = f0;
    if (arg1) {
        func_000739A4(self->unkC0, f0);
    }
}

struct S74508_data { PAD(0, 0x24); void *unk24; PAD(0x28, 0x30); };
struct S74508 : Virtuals<S74508_data, 26> { virtual void v27(void *, s32); };
struct S74508_0p_data { PAD(0, 0x10); };
struct S74508_0p : Virtuals<S74508_0p_data, 3> { virtual void v4(void *); };
void func_00074508(S74508 *self) {
    S74508_0p *value = 0;
    if (D_00690900.unkFC->unk28) {
        value = (S74508_0p *)func_004F1D40(D_00690900.unkFC->unk28, D_00690900.unkFC->unk28->unk10, D_0064DBA4);
    }
    func_0039B370(self->unk24);
    value->v4(self->unk24);
    self->v27(value, 1);
}

void func_000749C0(s32 arg0, void *arg1) {
    if (arg1) {
        func_00205DB8(arg1);
    }
}

void func_000749E4(s32 arg0, void *arg1) {
    if (arg1) {
        func_00205E50(arg1);
    }
}

struct S74AE8_data { PAD(0, 0x30); };
struct S74AE8 : Virtuals<S74AE8_data, 93> { virtual void v94(void *); };
void func_00074AE8(S74AE8 *self) {
    self->v94((char *)D_00690900.unkFC + 0x40);
    D_00690900.unkFC->unk296 = 1;
    func_0007045C(self);
}

struct S74F7C_data { PAD(0, 0x30); };
struct S74F7C : Virtuals<S74F7C_data, 37> { virtual s32 v38(s32); };
struct S74F7C_arg1 { s32 unk0; };
s32 func_00074F7C(S74F7C *self, S74F7C_arg1 *arg1) {
    if (arg1) {
        return self->v38(((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return 0;
}

struct S74FFC_data { PAD(0, 0x30); };
struct S74FFC : Virtuals<S74FFC_data, 39> { virtual s32 v40(s32); };
struct S74FFC_arg1 { s32 unk0; };
s32 func_00074FFC(S74FFC *self, S74FFC_arg1 *arg1) {
    if (arg1) {
        return self->v40(((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return 0;
}

struct S7507C_data { PAD(0, 0x30); };
struct S7507C : Virtuals<S7507C_data, 41> { virtual s32 v42(s32); };
struct S7507C_arg1 { s32 unk0; };
s32 func_0007507C(S7507C *self, S7507C_arg1 *arg1) {
    if (arg1) {
        return self->v42(((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return 0;
}

struct S750FC_data { PAD(0, 0x30); };
struct S750FC : Virtuals<S750FC_data, 43> { virtual s32 v44(s32); };
struct S750FC_arg1 { s32 unk0; };
s32 func_000750FC(S750FC *self, S750FC_arg1 *arg1) {
    if (arg1) {
        return self->v44(((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return 0;
}

struct S7517C_data { PAD(0, 0x30); };
struct S7517C : Virtuals<S7517C_data, 45> { virtual s32 v46(s32); };
struct S7517C_arg1 { s32 unk0; };
s32 func_0007517C(S7517C *self, S7517C_arg1 *arg1) {
    if (arg1) {
        return self->v46(((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return 0;
}

struct S751FC_data { PAD(0, 0x30); };
struct S751FC : Virtuals<S751FC_data, 47> { virtual s32 v48(s32); };
struct S751FC_arg1 { s32 unk0; };
s32 func_000751FC(S751FC *self, S751FC_arg1 *arg1) {
    if (arg1) {
        return self->v48(((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return 0;
}

struct S7535C_data { PAD(0, 0x30); };
struct S7535C : Virtuals<S7535C_data, 51> { virtual s32 v52(s32); };
struct S7535C_arg1 { s32 unk0; };
s32 func_0007535C(S7535C *self, S7535C_arg1 *arg1) {
    if (arg1) {
        return self->v52(((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return 0;
}

struct S753DC_data { PAD(0, 0x30); };
struct S753DC : Virtuals<S753DC_data, 53> { virtual s32 v54(s32); };
struct S753DC_arg1 { s32 unk0; };
s32 func_000753DC(S753DC *self, S753DC_arg1 *arg1) {
    if (arg1) {
        return self->v54(((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return 0;
}

struct S7545C_data { PAD(0, 0x30); };
struct S7545C : Virtuals<S7545C_data, 57> { virtual s32 v58(s32); };
struct S7545C_arg1 { s32 unk0; };
s32 func_0007545C(S7545C *self, S7545C_arg1 *arg1) {
    if (arg1) {
        return self->v58(((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return 0;
}

struct S754DC_data { PAD(0, 0x30); };
struct S754DC : Virtuals<S754DC_data, 63> { virtual s32 v64(s32); };
struct S754DC_arg1 { s32 unk0; };
s32 func_000754DC(S754DC *self, S754DC_arg1 *arg1) {
    if (arg1) {
        return self->v64(((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return 0;
}

struct S7555C_data { PAD(0, 0x30); };
struct S7555C : Virtuals<S7555C_data, 65> { virtual s32 v66(s32); };
struct S7555C_arg1 { s32 unk0; };
s32 func_0007555C(S7555C *self, S7555C_arg1 *arg1) {
    if (arg1) {
        return self->v66(((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return 0;
}

struct S755DC_arg1 { s32 unk0; };
s32 func_000755DC(s32 arg0, S755DC_arg1 *arg1) {
    if (arg1) {
        return func_0006FB4C(arg0, ((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return 0;
}

struct S7564C_data { PAD(0, 0x30); };
struct S7564C : Virtuals<S7564C_data, 69> { virtual s32 v70(s32); };
struct S7564C_arg1 { s32 unk0; };
s32 func_0007564C(S7564C *self, S7564C_arg1 *arg1) {
    if (arg1) {
        return self->v70(((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return 0;
}

struct S756CC_data { PAD(0, 0x30); };
struct S756CC : Virtuals<S756CC_data, 71> { virtual s32 v72(s32); };
struct S756CC_arg1 { s32 unk0; };
s32 func_000756CC(S756CC *self, S756CC_arg1 *arg1) {
    if (arg1) {
        return self->v72(((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return 0;
}

struct S7574C_data { PAD(0, 0x30); };
struct S7574C : Virtuals<S7574C_data, 77> { virtual s32 v78(s32); };
struct S7574C_arg1 { s32 unk0; };
s32 func_0007574C(S7574C *self, S7574C_arg1 *arg1) {
    if (arg1) {
        return self->v78(((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return 0;
}

struct S757CC_data { PAD(0, 0x30); };
struct S757CC : Virtuals<S757CC_data, 79> { virtual s32 v80(s32); };
struct S757CC_arg1 { s32 unk0; };
s32 func_000757CC(S757CC *self, S757CC_arg1 *arg1) {
    if (arg1) {
        return self->v80(((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return 0;
}

struct S7584C_data { PAD(0, 0x30); };
struct S7584C : Virtuals<S7584C_data, 81> { virtual s32 v82(s32); };
struct S7584C_arg1 { s32 unk0; };
s32 func_0007584C(S7584C *self, S7584C_arg1 *arg1) {
    if (arg1) {
        return self->v82(((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return 0;
}

struct S758CC_data { PAD(0, 0x30); };
struct S758CC : Virtuals<S758CC_data, 83> { virtual s32 v84(s32); };
struct S758CC_arg1 { s32 unk0; };
s32 func_000758CC(S758CC *self, S758CC_arg1 *arg1) {
    if (arg1) {
        return self->v84(((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return 0;
}

struct S75968_data { PAD(0, 0x30); };
struct S75968 : Virtuals<S75968_data, 86> { virtual s32 v87(s32); };
struct S75968_arg1 { s32 unk0; };
s32 func_00075968(S75968 *self, S75968_arg1 *arg1) {
    if (arg1) {
        return self->v87(((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return 0;
}

struct S759E8_data { PAD(0, 0x30); };
struct S759E8 : Virtuals<S759E8_data, 48> { virtual s32 v49(s32); virtual s32 v50(s32); };
s32 func_000759E8(S759E8 *self, s32 arg1) {
    s32 value = self->v49(arg1);
    return value - self->v50(arg1);
}

struct S75A5C_data { PAD(0, 0x30); };
struct S75A5C : Virtuals<S75A5C_data, 45> {
    virtual s32 v46(s32);
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual s32 v52(s32);
};
s32 func_00075A5C(S75A5C *self, s32 arg1) {
    s32 value = self->v46(arg1);
    return value - self->v52(arg1);
}

struct S75AD0_data { PAD(0, 0x30); };
struct S75AD0 : Virtuals<S75AD0_data, 51> {
    virtual s32 v52(s32);
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual s32 v58(s32);
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual s32 v62(s32);
};
s32 func_00075AD0(S75AD0 *self, s32 arg1) {
    s32 value2 = self->v52(arg1);
    s32 value = self->v58(arg1);
    return value + self->v62(arg1) - value2;
}

s32 func_000762F4(s32 arg0) {
    s32 value = func_0006DA84(D_00635C50, 0);
    s32 value2 = func_0006DA84(D_00635C50, 1);
    return value + value2 * 2;
}

struct S76B34_local_0 { char unk0[1]; };
struct S76B34_local_24 { PAD(0, 0x10); void *unk10; };
struct S76B34_local { S76B34_local_0 unk0; PAD(1, 0x20); void *unk20; S76B34_local_24 *unk24; };
void func_00076B34(void) {
    S76B34_local local;
    func_0039BD78(&local.unk0, D_00697E54);
    local.unk20 = D_0065D890;
    local.unk20 = D_00678390;
    local.unk24 = 0;
    func_003A5C30(&local.unk24);
    s32 value = 0;
    if (local.unk24) {
        value = func_004F1D40(local.unk24, local.unk24->unk10, D_0064FC20);
    }
    if (value) {
        func_00223ADC((void *)value, 1);
    }
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S76C7C_local_0 { char unk0[1]; };
struct S76C7C_local {
    S76C7C_local_0 unk0;
    PAD(1, 0x18);
    s32 unk18;
    PAD(0x1C, 0x20);
    void *unk20;
    void *unk24;
};
void func_00076C7C(void) {
    S76C7C_local local;
    func_0039BD78(&local.unk0, D_00697E5C);
    local.unk20 = D_0065D890;
    local.unk20 = D_006783C8;
    local.unk18 = 0x40;
    local.unk24 = 0;
    func_003A5C30(&local.unk24);
    func_0006B668(local.unk24);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S76CF4_local_0 { char unk0[1]; };
struct S76CF4_local {
    S76CF4_local_0 unk0;
    PAD(1, 0x18);
    s32 unk18;
    PAD(0x1C, 0x20);
    void *unk20;
    void *unk24;
    s32 unk28;
    s32 unk2C;
};
void func_00076CF4(void) {
    S76CF4_local local;
    func_0039BD78(&local.unk0, D_00697E64);
    local.unk20 = D_0065D890;
    local.unk20 = D_00678400;
    local.unk18 = 0x40;
    local.unk24 = 0;
    local.unk28 = 0;
    local.unk2C = -1;
    func_003A5BB0(&local.unk2C);
    local.unk28 = readLong();
    void *value = func_003007DC(&local.unk2C);
    s32 value2 = local.unk28;
    local.unk24 = value;
    func_0006B8E8(value, value2);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S76ED0_0p_C0 { PAD(0, 4); s32 unk4; };
struct S76ED0_0p { PAD(0, 0xC0); S76ED0_0p_C0 *unkC0; };
s32 func_00076ED0(void) {
    P634DCC *value2 = D_00634DCC;
    S76ED0_0p *value = 0;
    if (value2) {
        value = (S76ED0_0p *)func_004F1D40(value2, value2->unk30, D_0063D7A4);
    }
    if (value) {
        return value->unkC0->unk4;
    }
    return 30;
}

struct S76F2C_0p_C0 { PAD(0, 8); u8 unk8; };
struct S76F2C_0p { PAD(0, 0xC0); S76F2C_0p_C0 *unkC0; };
u8 func_00076F2C(void) {
    P634DCC *value2 = D_00634DCC;
    S76F2C_0p *value = 0;
    if (value2) {
        value = (S76F2C_0p *)func_004F1D40(value2, value2->unk30, D_0063D7A4);
    }
    if (value) {
        return value->unkC0->unk8;
    }
    return 0;
}

struct S76F88_0p_C0 { PAD(0, 9); u8 unk9; };
struct S76F88_0p { PAD(0, 0xC0); S76F88_0p_C0 *unkC0; };
u8 func_00076F88(void) {
    P634DCC *value2 = D_00634DCC;
    S76F88_0p *value = 0;
    if (value2) {
        value = (S76F88_0p *)func_004F1D40(value2, value2->unk30, D_0063D7A4);
    }
    if (value) {
        return value->unkC0->unk9;
    }
    return 0;
}

struct S76FE4_0p_C0 { f32 unk0; };
struct S76FE4_0p { PAD(0, 0xC0); S76FE4_0p_C0 *unkC0; };
f32 func_00076FE4(void) {
    P634DCC *value2 = D_00634DCC;
    S76FE4_0p *value = 0;
    if (value2) {
        value = (S76FE4_0p *)func_004F1D40(value2, value2->unk30, D_0063D7A4);
    }
    if (value) {
        return value->unkC0->unk0;
    }
    return 900.0f;
}

struct S77040_0p_C0 { PAD(0, 0xC); f32 unkC; };
struct S77040_0p { PAD(0, 0xC0); S77040_0p_C0 *unkC0; };
f32 func_00077040(void) {
    P634DCC *value2 = D_00634DCC;
    S77040_0p *value = 0;
    if (value2) {
        value = (S77040_0p *)func_004F1D40(value2, value2->unk30, D_0063D7A4);
    }
    if (value) {
        return value->unkC0->unkC;
    }
    return 10.0f;
}

struct S7709C_0p_C0 { PAD(0, 0x10); s32 unk10; };
struct S7709C_0p { PAD(0, 0xC0); S7709C_0p_C0 *unkC0; };
s32 func_0007709C(void) {
    P634DCC *value2 = D_00634DCC;
    S7709C_0p *value = 0;
    if (value2) {
        value = (S7709C_0p *)func_004F1D40(value2, value2->unk30, D_0063D7A4);
    }
    if (value) {
        return value->unkC0->unk10;
    }
    return 20;
}

struct S770F8_0p_C0 { PAD(0, 0x14); s32 unk14; };
struct S770F8_0p { PAD(0, 0xC0); S770F8_0p_C0 *unkC0; };
s32 func_000770F8(void) {
    P634DCC *value2 = D_00634DCC;
    S770F8_0p *value = 0;
    if (value2) {
        value = (S770F8_0p *)func_004F1D40(value2, value2->unk30, D_0063D7A4);
    }
    if (value) {
        return value->unkC0->unk14;
    }
    return 40;
}

struct S77154_0p_C0 { PAD(0, 0x18); s32 unk18; };
struct S77154_0p { PAD(0, 0xC0); S77154_0p_C0 *unkC0; };
s32 func_00077154(void) {
    P634DCC *value2 = D_00634DCC;
    S77154_0p *value = 0;
    if (value2) {
        value = (S77154_0p *)func_004F1D40(value2, value2->unk30, D_0063D7A4);
    }
    if (value) {
        return value->unkC0->unk18;
    }
    return 40;
}

struct S771B0_0p_C0 { PAD(0, 0x24); f32 unk24; };
struct S771B0_0p { PAD(0, 0xC0); S771B0_0p_C0 *unkC0; };
f32 func_000771B0(void) {
    P634DCC *value2 = D_00634DCC;
    S771B0_0p *value = 0;
    if (value2) {
        value = (S771B0_0p *)func_004F1D40(value2, value2->unk30, D_0063D7A4);
    }
    if (value) {
        return value->unkC0->unk24;
    }
    return 100.0f;
}

struct S7720C_0p_C0 { PAD(0, 0x28); s32 unk28; };
struct S7720C_0p { PAD(0, 0xC0); S7720C_0p_C0 *unkC0; };
s32 func_0007720C(void) {
    P634DCC *value2 = D_00634DCC;
    S7720C_0p *value = 0;
    if (value2) {
        value = (S7720C_0p *)func_004F1D40(value2, value2->unk30, D_0063D7A4);
    }
    if (value) {
        return value->unkC0->unk28;
    }
    return 1;
}

struct S77268_0p_C0 { PAD(0, 0x2C); s32 unk2C; };
struct S77268_0p { PAD(0, 0xC0); S77268_0p_C0 *unkC0; };
s32 func_00077268(void) {
    P634DCC *value2 = D_00634DCC;
    S77268_0p *value = 0;
    if (value2) {
        value = (S77268_0p *)func_004F1D40(value2, value2->unk30, D_0063D7A4);
    }
    if (value) {
        return value->unkC0->unk2C;
    }
    return 20;
}

struct S772C4_0p { PAD(0, 0xC0); void *unkC0; };
void func_000772C4(f32 f0) {
    P634DCC *value2 = D_00634DCC;
    S772C4_0p *value = 0;
    if (value2) {
        value = (S772C4_0p *)func_004F1D40(value2, value2->unk30, D_0063D7A4);
    }
    if (value) {
        func_000738B4(value->unkC0, f0 * 60.0f);
    }
}

struct S77324_0p { PAD(0, 0xC0); void *unkC0; };
void func_00077324(s32 arg0) {
    P634DCC *value2 = D_00634DCC;
    S77324_0p *value = 0;
    if (value2) {
        value = (S77324_0p *)func_004F1D40(value2, value2->unk30, D_0063D7A4);
    }
    if (value) {
        func_00073934(value->unkC0, arg0);
    }
}

struct S77380_0p { PAD(0, 0xC0); void *unkC0; };
void func_00077380(u8 arg0) {
    P634DCC *value2 = D_00634DCC;
    S77380_0p *value = 0;
    if (value2) {
        value = (S77380_0p *)func_004F1D40(value2, value2->unk30, D_0063D7A4);
    }
    if (value) {
        func_00073994(value->unkC0, arg0);
    }
}

struct S773DC_0p { PAD(0, 0xC0); void *unkC0; };
void func_000773DC(u8 arg0) {
    P634DCC *value2 = D_00634DCC;
    S773DC_0p *value = 0;
    if (value2) {
        value = (S773DC_0p *)func_004F1D40(value2, value2->unk30, D_0063D7A4);
    }
    if (value) {
        func_0007399C(value->unkC0, arg0);
    }
}

struct S77534_0p { PAD(0, 0xC0); void *unkC0; };
void func_00077534(f32 f0) {
    P634DCC *value2 = D_00634DCC;
    S77534_0p *value = 0;
    if (value2) {
        value = (S77534_0p *)func_004F1D40(value2, value2->unk30, D_0063D7A4);
    }
    if (value) {
        func_00073BC0(value->unkC0, f0);
    }
}

struct S77590_0p { PAD(0, 0xC0); void *unkC0; };
void func_00077590(s32 arg0) {
    P634DCC *value2 = D_00634DCC;
    S77590_0p *value = 0;
    if (value2) {
        value = (S77590_0p *)func_004F1D40(value2, value2->unk30, D_0063D7A4);
    }
    if (value) {
        func_00073BF4(value->unkC0, arg0);
    }
}

struct S7778C_local_0 { char unk0[1]; };
struct S7778C_local {
    S7778C_local_0 unk0;
    PAD(1, 0x18);
    s32 unk18;
    s32 unk1C;
    void *unk20;
    void *unk24;
};
struct S7778C { PAD(0, 0x10); void *unk10; };
void func_0007778C(S7778C *self) {
    S7778C_local local;
    s32 value = 0;
    if (self) {
        value = func_004F1D40(self, self->unk10, D_0064FC20);
    }
    if (value) {
        func_00223ADC((void *)value, 1);
    }
    func_0039BD78(&local.unk0, D_00697E54);
    local.unk20 = D_0065D890;
    local.unk20 = D_00678390;
    local.unk18 = 0x40;
    local.unk24 = self;
    local.unk1C = 4;
    ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, func_00200D54(D_00690900.unkFC), 0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

}
