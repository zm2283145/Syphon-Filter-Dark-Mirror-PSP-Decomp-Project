/* Drafted by tools/draft.py. The file name SFGame/backpack.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct R3A154C { PAD(0, 0xA4); s32 unkA4; };
struct R27E67C { s32 unk0; };
struct R39BF5C { s32 unk0; };
struct G690900_FC_28 { PAD(0, 0x7D4); void *unk7D4; };
struct G690900_FC { PAD(0, 0x28); G690900_FC_28 *unk28; };
struct G690900 { PAD(0, 0xFC); G690900_FC *unkFC; };

extern char D_005AD554[];
extern s32 D_00612B78;
extern void *D_0063566C;
extern char D_00635934[];
extern char D_0063596C[];
extern char D_006359A4[];
extern char D_006359F4[];
extern char D_00635A1C[];
extern s32 D_00635AAC;
extern char D_0063A44C[];
extern char D_0063DB0C[];
extern char D_006599EC[];
extern char D_0065D890[];
extern char D_00676BF4[];
extern char D_00676CB4[];
extern char D_00676CDC[];
extern char D_00676CF4[];
extern char D_00676D1C[];
extern char D_00676D74[];
extern G690900 D_00690900;
extern char D_00692284[];
extern s32 D_00692288;
extern char D_00692294[];
extern s32 D_00692298;
extern char D_006922A4[];
extern s32 D_006922A8;
extern char D_006922B4[];
extern char D_006922C8[];
void func_0000F1C0(void *, s32, s32, s32, s32, s32);
void func_0000F2F4(void *, s32, s32, s32);
void func_0000F468(void *, s32, s32);
void func_0000F958(void *, s32, s32, s32);
void func_0000F9E8(void *, s32, void *);
void func_00010728(void *self, void *arg1, s32 arg2);
void func_00011094(void *, void *);
void func_00012860(void *);
void func_00012A8C(void *, s32);
void func_00012CA0(void *);
struct S13310;
void func_00013310(S13310 *self, s32 arg1);
struct S134F0;
void func_000134F0(S134F0 *self, s32 arg1);
struct S137F4;
void func_000137F4(S137F4 *self, s32 arg1);
s32 func_00016EF0(void *, void *, void *);
s32 func_0004BDC4(void *);
void func_0007AA04(void *, s32);
void func_000EDE14(s32, s32, void *, s32);
s32 func_00160320(void *);
void *func_00200D54(void *);
R27E67C *func_0027E67C(void *, s32);
s32 func_00281C00(void *, s32);
void func_0028265C(void *, s32, s32, s32, s32);
s32 func_00282890(void *, s32);
s32 func_00282990(void *, s32);
s32 func_002ECADC(void);
s32 func_002ECB30(void);
void func_002FC200(void *, void *);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_0039FB00(s32, void *);
R3A154C *func_003A154C(void);
void func_003A5C30(void *);
void func_003C8170(s32, s32);
void func_00401A64(void *, void *, s32);
void func_00401B38(void *, void *, s32);
void func_004F18F0(void *);
void *func_004F1D40(void *, void *, void *);
s32 func_004FF64C(void *, void *);

struct SED28_118_data { PAD(0, 0x10); };
struct SED28_118 : Virtuals<SED28_118_data, 23> { virtual void v24(s32); };
struct SED28 { PAD(0, 0x118); SED28_118 *unk118; };
void func_0000ED28(SED28 *self, s32 arg1) {
    if (self->unk118) {
        self->unk118->v24(arg1);
    }
}

struct SED6C_118_data { PAD(0, 0x10); };
struct SED6C_118 : Virtuals<SED6C_118_data, 24> { virtual void v25(s32); };
struct SED6C { PAD(0, 0x118); SED6C_118 *unk118; };
void func_0000ED6C(SED6C *self, s32 arg1) {
    if (self->unk118) {
        self->unk118->v25(arg1);
    }
}

struct SF5C8_arg0_48 { s8 unk0; PAD(1, 0x14); u8 unk14; PAD(0x15, 0x18); };
struct SF5C8_arg0 { PAD(0, 0x48); SF5C8_arg0_48 unk48[1]; };
void func_0000F5C8(SF5C8_arg0 *arg0, s32 arg1) {
    if (arg0->unk48[arg1].unk14) {
        arg0->unk48[arg1].unk14 = 0;
    } else {
        arg0->unk48[arg1].unk0 = 0;
    }
}

struct S10670 { PAD(0, 0x10C); s8 unk10C; PAD(0x10D, 0x110); s8 unk110; };
void func_00010670(S10670 *self, s32 arg1, s32 arg2, s32 arg3) {
    void *value = D_00690900.unkFC->unk28->unk7D4;
    func_00012A8C(self, 1);
    self->unk110 = 1;
    self->unk10C = 0;
    func_00010728(self, value, arg1);
    func_00010728(self, value, arg2);
    func_00010728(self, value, arg3);
    func_00012860(self);
}

void func_00010728(void *self, void *arg1, s32 arg2) {
    if (arg2 != 0x18) {
        s32 value = func_00281C00(arg1, arg2);
        if (value >= 0) {
            s32 value2 = func_00282990(arg1, arg2);
            func_0000F1C0(self, value, value2, func_00282890(arg1, arg2), 0, -1);
            func_0028265C(arg1, arg2, 0, 0, 0);
        }
    }
}

struct S10838_arg0_48 { u8 unk0; PAD(1, 4); s32 unk4; PAD(8, 0xC); s32 unkC; PAD(0x10, 0x18); };
struct S10838_arg0 { PAD(0, 0x48); S10838_arg0_48 unk48[1]; };
s32 func_00010838(S10838_arg0 *arg0, s32 arg1) {
    if (arg1 >= 0 && arg0->unk48[arg1].unk0 && arg0->unk48[arg1].unk4 == 2) {
        return arg0->unk48[arg1].unkC;
    }
    return 0;
}

struct S10878 { PAD(0, 0x10D); u8 unk10D; s8 unk10E; };
void func_00010878(S10878 *self) {
    func_00012CA0(self);
    func_00012860(self);
    self->unk10E = 0;
    if (self->unk10D) {
        self->unk10D = 0;
    }
}

struct S10990_48 { u8 unk0; PAD(1, 4); s32 unk4; PAD(8, 0x18); };
struct S10990 { PAD(0, 0x48); S10990_48 unk48[1]; };
s32 func_00010990(S10990 *self) {
    for (s32 i = 0; i < 8; i++) {
        if (self->unk48[i].unk0) {
            if (self->unk48[i].unk4 == 1) {
                return i;
            }
        }
    }
    return -1;
}

struct S109D4_48 { u8 unk0; PAD(1, 4); s32 unk4; PAD(8, 0x18); };
struct S109D4 { PAD(0, 0x48); S109D4_48 unk48[1]; };
s32 func_000109D4(S109D4 *self) {
    for (s32 i = 0; i < 8; i++) {
        if (self->unk48[i].unk0) {
            if (self->unk48[i].unk4 == 2) {
                return i;
            }
        }
    }
    return -1;
}

struct S12174 { PAD(0, 0x118); s32 unk118; };
void func_00012174(S12174 *self, void *arg1) {
    func_002FC200(self, arg1);
    if (self->unk118) {
        func_000EDE14(D_00635AAC, self->unk118, self, 0);
    }
}

struct S121C4 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_000121C4(S121C4 *self) {
    if (!func_002ECB30()) {
        self->unk8 = 0;
    }
    self->unkA = func_002ECADC();
    R3A154C *value = func_003A154C();
    if (value->unkA4) {
        func_0039FB00(value->unkA4, self);
    }
}

void func_00012594(void *self, void *arg1, s32 arg2) {
    s32 value = func_00160320(arg1);
    if (value >= 0) {
        func_0000F958(self, value, arg2, -1);
    }
}

struct S125E4_48 { s8 unk0; PAD(1, 4); s32 unk4; PAD(8, 0x18); };
struct S125E4 { PAD(0, 0x48); S125E4_48 unk48[1]; };
void func_000125E4(S125E4 *self) {
    for (s32 i = 0; i < 8; i++) {
        if (self->unk48[i].unk4 == 4) {
            self->unk48[i].unk0 = 0;
        }
    }
}

struct S13080_local_0 { char unk0[1]; };
struct S13080_local { S13080_local_0 unk0; PAD(1, 0x40); };
void func_00013080(void *self, void *arg1) {
    S13080_local local;
    func_00401A64(&local.unk0, arg1, 0x40);
    if (!func_004FF64C(&local.unk0, D_005AD554)) {
        func_00401B38(&local.unk0, D_005AD554, 0x40);
    }
    func_0000F468(self, func_0004BDC4(&local.unk0), -1);
}

struct S13100_local_0 { char unk0[1]; };
struct S13100_local { S13100_local_0 unk0; PAD(1, 0x40); };
void func_00013100(void *self, void *arg1) {
    S13100_local local;
    func_00401A64(&local.unk0, arg1, 0x40);
    if (!func_004FF64C(&local.unk0, D_005AD554)) {
        func_00401B38(&local.unk0, D_005AD554, 0x40);
    }
    s32 value = func_0004BDC4(&local.unk0);
    func_0000F2F4(self, func_0027E67C(D_0063566C, value)->unk0, value, -1);
}

struct S13310 { PAD(0, 0x1C); s32 unk1C; };
void func_00013310(S13310 *self, s32 arg1) {
    self->unk1C = 1;
    ((void (*)(void *, s32, s32))D_00612B78)(self, arg1, 0);
}

void func_0001335C(void) {
    s32 value = D_00692288;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S134F0 { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x24); s32 unk24; s32 unk28; };
void func_000134F0(S134F0 *self, s32 arg1) {
    func_003A5C30((char *)self + 0x2C);
    self->unk24 = readLong();
    self->unk28 = readLong();
    self->unk1C = 1;
    ((void (*)(void *, s32, s32))D_00612B78)(self, arg1, 0);
}

void func_00013658(void) {
    s32 value = D_00692298;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S137F4 { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x24); s32 unk24; s32 unk28; };
void func_000137F4(S137F4 *self, s32 arg1) {
    func_003A5C30((char *)self + 0x2C);
    self->unk24 = readLong();
    self->unk28 = readLong();
    self->unk1C = 1;
    ((void (*)(void *, s32, s32))D_00612B78)(self, arg1, 0);
}

void func_0001395C(void) {
    s32 value = D_006922A8;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S13BC8_local_0 { char unk0[1]; };
struct S13BC8_local { S13BC8_local_0 unk0; PAD(1, 4); u8 unk4; PAD(5, 0x10); };
struct S13BC8 { PAD(0, 0x14); void *unk14; s8 unk18; };
void func_00013BC8(S13BC8 *self, void *arg1) {
    S13BC8_local local;
    void *value2 = func_00200D54(D_00690900.unkFC);
    if (func_00016EF0(arg1, value2, &local.unk0)) {
        u8 value = local.unk4;
        self->unk14 = arg1;
        self->unk18 = value;
    }
}

struct S13C28 { PAD(0, 0x14); s32 unk14; };
void func_00013C28(S13C28 *self, s32 arg1) {
    if (self->unk14 == arg1) {
        self->unk14 = 0;
    }
}

struct S13E0C_local_0 { char unk0[1]; };
struct S13E0C_local { S13E0C_local_0 unk0; PAD(1, 0x20); void *unk20; };
void func_00013E0C(s32 arg0) {
    S13E0C_local local;
    func_0039BD78(&local.unk0, D_00692284);
    local.unk20 = D_0065D890;
    local.unk20 = D_00635934;
    func_00013310((S13310 *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S13E78_local_0 { char unk0[1]; };
struct S13E78_local { S13E78_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x30); };
void func_00013E78(s32 arg0) {
    S13E78_local local;
    func_0039BD78(&local.unk0, D_00692294);
    local.unk20 = D_0065D890;
    local.unk20 = D_0063596C;
    func_000134F0((S134F0 *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S13F48_local_0 { char unk0[1]; };
struct S13F48_local { S13F48_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x30); };
void func_00013F48(s32 arg0) {
    S13F48_local local;
    func_0039BD78(&local.unk0, D_006922A4);
    local.unk20 = D_0065D890;
    local.unk20 = D_006359A4;
    func_000137F4((S137F4 *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S14018_local_0 { char unk0[1]; };
struct S14018_local_28 { char unk0[1]; };
struct S14018_local {
    S14018_local_0 unk0;
    PAD(1, 0x20);
    void *unk20;
    s32 unk24;
    S14018_local_28 unk28;
    PAD(0x29, 0x2C);
};
struct S14018 { PAD(0, 0x10); void *unk10; };
void func_00014018(S14018 *self) {
    S14018_local local;
    func_0039BD78(&local.unk0, D_006922B4);
    local.unk20 = D_0065D890;
    local.unk20 = D_00676D1C;
    local.unk24 = readByte();
    if (self) {
        func_0000F9E8(func_004F1D40(self, self->unk10, D_00635A1C), local.unk24, &local.unk28);
    }
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S14144_local_0 { char unk0[1]; };
struct S14144_local { S14144_local_0 unk0; PAD(1, 0x20); void *unk20; void *unk24; };
void func_00014144(void *self) {
    S14144_local local;
    func_0039BD78(&local.unk0, D_006922C8);
    local.unk20 = D_0065D890;
    local.unk20 = D_00676D74;
    func_003A5C30(&local.unk24);
    func_00011094(self, local.unk24);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S510430 { PAD(0, 0x20); void *unk20; };
void func_00510430(S510430 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00676CB4;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51048C { PAD(0, 8); void *unk8; };
void func_0051048C(S51048C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00676CDC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51071C { PAD(0, 0x20); void *unk20; };
void func_0051071C(S51071C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0063A44C;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S510B00 { PAD(0, 0x20); void *unk20; };
void func_00510B00(S510B00 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0063DB0C;
        func_0007AA04((char *)self + 0x30, 2);
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S510B68 { PAD(0, 0x20); void *unk20; };
void func_00510B68(S510B68 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S511114 { PAD(0, 0x20); void *unk20; };
void func_00511114(S511114 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S511170 { PAD(0, 0x20); void *unk20; };
void func_00511170(S511170 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5111CC { PAD(0, 0x20); void *unk20; };
void func_005111CC(S5111CC *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006599EC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5112FC { PAD(0, 0x20); void *unk20; };
void func_005112FC(S5112FC *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S511444 { PAD(0, 0x20); void *unk20; };
void func_00511444(S511444 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S511664 { PAD(0, 0x20); void *unk20; };
void func_00511664(S511664 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00676CF4;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5117C0 { PAD(0, 8); void *unk8; };
void func_005117C0(S5117C0 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00676CDC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5118CC { PAD(0, 0x20); void *unk20; };
void func_005118CC(S5118CC *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006359F4;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S511A40 { PAD(0, 0xC); void *unkC; };
void func_00511A40(S511A40 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00676BF4;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
