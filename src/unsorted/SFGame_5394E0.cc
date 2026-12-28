/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern s32 D_00613A0C[];
extern s32 D_00634D6C;
extern s32 D_00634FF8;
extern s32 D_00636B24;
extern s32 D_00639C04;
extern s32 D_00639C24;
extern char D_00647358[];
extern char D_00647B60[];
extern char D_00647BB0[];
extern char D_00647BC8[];
extern char D_00647D00[];
extern char D_00647D28[];
extern char D_00647D40[];
extern char D_00647D58[];
extern char D_00647D90[];
extern char D_00647DD8[];
extern char D_00649C90[];
extern char D_00649E88[];
extern char D_00649EC8[];
extern char D_00649F58[];
extern char D_0064D074[];
extern char D_0064D894[];
extern char D_0064D8E4[];
extern char D_0064D8FC[];
extern char D_0064DA34[];
extern char D_0064DA5C[];
extern char D_0064DA74[];
extern char D_0064DA8C[];
extern char D_0064DAC4[];
extern char D_0064DB0C[];
extern char D_00650794[];
extern char D_00650854[];
extern char D_00651128[];
extern char D_006523E4[];
extern char D_006526BC[];
extern char D_00652C54[];
extern char D_00654168[];
extern char D_00656110[];
extern char D_00657A34[];
extern char D_00657A54[];
extern char D_006599EC[];
extern char D_0065D890[];
extern char D_00676CDC[];
extern char D_0067A390[];
extern char D_0067A4B0[];
extern char D_0067A4D4[];
extern char D_0067A948[];
extern char D_0067AEFC[];
extern char D_0067B0A8[];
extern char D_0067B0C8[];
extern char D_0067B0D8[];
extern char D_0067B0E8[];
extern char D_0067B0F8[];
extern char D_0067B4E4[];
extern char D_0067B600[];
extern char D_0067BA90[];
extern char D_0067BAA0[];
void func_0002C25C(void *, s32);
void func_0003F150(void *, s32);
void func_0005CDF8(void *, s32);
void func_00113ED8(void *, s32);
void func_00252CB8(void *, s32);
void func_00257508(void *, s32);
void func_00288A84(void *, s32);
void func_002BEC70(void *);
void func_0039BDE4(void *, s32);
s32 func_003F7738(void *, s32);
void func_00402888(void *, s32);
void func_004B5CE0(void *, s32);
void func_004BAB6C(void *, s32);
void func_004C29FC(void *);
void func_004F18F0(void *);

struct S5395B0 { PAD(0, 0x20); void *unk20; };
void func_005395B0(S5395B0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53994C { PAD(0, 0x20); void *unk20; };
void func_0053994C(S53994C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00649C90;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S539AD4 { PAD(0, 0x20); void *unk20; };
void func_00539AD4(S539AD4 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S539C14 { PAD(0, 0x20); void *unk20; };
void func_00539C14(S539C14 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00649E88;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S539D40 { PAD(0, 0x20); void *unk20; };
void func_00539D40(S539D40 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00649EC8;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S539E7C { PAD(0, 0x20); void *unk20; };
void func_00539E7C(S539E7C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S539FE0 { PAD(0, 0x20); void *unk20; };
void func_00539FE0(S539FE0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00649F58;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53D944 { void *unk0; };
void func_0053D944(S53D944 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067A4B0;
        D_00639C04 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53D988 { f32 unk0; };
f32 func_0053D988(S53D988 *self) {
    return self->unk0;
}

struct S53D9E0 { PAD(0, 0x34); s8 unk34; };
bool func_0053D9E0(S53D9E0 *self) {
    return (self->unk34 & 2) && (self->unk34 & 1);
}

struct S53DA58_8_data { PAD(0, 4); };
struct S53DA58_8 : Virtuals<S53DA58_8_data, 3> { virtual void v4(); };
struct S53DA58 { PAD(0, 8); S53DA58_8 *unk8; };
void func_0053DA58(S53DA58 *self) {
    self->unk8->v4();
}

struct S53DA90_8_data { PAD(0, 4); };
struct S53DA90_8 : Virtuals<S53DA90_8_data, 14> { virtual void v15(); };
struct S53DA90 { PAD(0, 8); S53DA90_8 *unk8; };
void func_0053DA90(S53DA90 *self) {
    self->unk8->v15();
}

struct S53E138 { void *unk0; };
void func_0053E138(S53E138 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067A4D4;
        D_00639C24 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54102C { PAD(0, 0x20); void *unk20; };
void func_0054102C(S54102C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S541164 { PAD(0, 0x20); void *unk20; };
void func_00541164(S541164 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S541378 { PAD(0, 0x20); void *unk20; };
void func_00541378(S541378 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S541E6C { PAD(0, 8); void *unk8; };
void func_00541E6C(S541E6C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067A948;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5487E8 { PAD(0, 0x20); void *unk20; };
void func_005487E8(S5487E8 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0067AEFC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S548C08 { PAD(0, 4); void *unk4; };
void func_00548C08(S548C08 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067A390;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S548C3C { PAD(0, 0x20); void *unk20; };
void func_00548C3C(S548C3C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006599EC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S549A10 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x44);
    void *unk44;
    PAD(0x48, 0x270);
    void *unk270;
    void *unk274;
    void *unk278;
    void *unk27C;
    void *unk280;
    PAD(0x284, 0x288);
    void *unk288;
    void *unk28C;
    PAD(0x290, 0x6F0);
    void *unk6F0;
};
void func_00549A10(S549A10 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0064D074;
        self->unk44 = D_0064D894;
        self->unk270 = D_0064D8E4;
        self->unk274 = D_0064D8FC;
        self->unk278 = D_0064DA34;
        self->unk27C = D_0064DA5C;
        self->unk280 = D_0064DA74;
        self->unk288 = D_0064DA8C;
        self->unk28C = D_0064DAC4;
        self->unk6F0 = D_0064DB0C;
        func_0002C25C((char *)self + 0x838, 2);
        self->unk10 = D_00647358;
        self->unk44 = D_00647B60;
        self->unk270 = D_00647BB0;
        self->unk274 = D_00647BC8;
        self->unk278 = D_00647D00;
        self->unk27C = D_00647D28;
        self->unk280 = D_00647D40;
        self->unk288 = D_00647D58;
        self->unk28C = D_00647D90;
        self->unk6F0 = D_00647DD8;
        func_00113ED8(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S549CB8 { PAD(0, 0x20); void *unk20; };
void func_00549CB8(S549CB8 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00650794;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S549E38 { PAD(0, 0x44); void *unk44; };
void func_00549E38(S549E38 *self, s32 arg1) {
    if (self) {
        self->unk44 = D_0067B0C8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S549E6C { PAD(0, 0x404); void *unk404; };
void func_00549E6C(S549E6C *self, s32 arg1) {
    if (self) {
        self->unk404 = D_0067B0D8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S549EA0 { PAD(0, 0x204); void *unk204; };
void func_00549EA0(S549EA0 *self, s32 arg1) {
    if (self) {
        self->unk204 = D_0067B0E8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S549ED4 { PAD(0, 0x1004); void *unk1004; };
void func_00549ED4(S549ED4 *self, s32 arg1) {
    if (self) {
        self->unk1004 = D_0067B0F8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S549F08 { void *unk0; };
void func_00549F08(S549F08 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067B0A8;
        D_00634D6C = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54A050_data { PAD(0, 0x10); };
struct S54A050 : Virtuals<S54A050_data, 121> { virtual s32 v122(); };
s32 func_0054A050(S54A050 *self, s32 arg1) {
    s32 value = self->v122();
    return func_003F7738((void *)value, D_00613A0C[arg1]);
}

struct S54A524 { PAD(0, 0x20); void *unk20; };
void func_0054A524(S54A524 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54A684 { PAD(0, 0x20); void *unk20; };
void func_0054A684(S54A684 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00650854;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54C09C { PAD(0, 0x10); void *unk10; };
void func_0054C09C(S54C09C *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00651128;
        func_0003F150(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54CBDC { void *unk0; };
void func_0054CBDC(S54CBDC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006523E4;
        func_004B5CE0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54D9BC { PAD(0, 0xB0); void *unkB0; };
void func_0054D9BC(S54D9BC *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_0067B4E4;
        func_00252CB8(self, 0);
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S54DA18 { PAD(0, 0xB0); void *unkB0; };
void func_0054DA18(S54DA18 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_0067B4E4;
        func_00252CB8(self, 0);
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S54DAB4 { PAD(0, 0x634); void *unk634; };
void func_0054DAB4(S54DAB4 *self, s32 arg1) {
    if (self) {
        self->unk634 = D_00652C54;
        func_004BAB6C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54DB18 { PAD(0, 0x634); void *unk634; };
void func_0054DB18(S54DB18 *self, s32 arg1) {
    if (self) {
        self->unk634 = D_006526BC;
        func_00257508((char *)self + 0x740, 2);
        self->unk634 = D_00652C54;
        func_004BAB6C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54DFBC { PAD(0, 0x170); void *unk170; };
void func_0054DFBC(S54DFBC *self, s32 arg1) {
    if (self) {
        self->unk170 = D_0067B600;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54E008 { PAD(0, 0x170); void *unk170; };
void func_0054E008(S54E008 *self, s32 arg1) {
    if (self) {
        self->unk170 = D_0067B600;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54FC80 { void *unk0; };
void func_0054FC80(S54FC80 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067BA90;
        D_00636B24 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54FD40 { void *unk0; };
void func_0054FD40(S54FD40 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067BAA0;
        D_00634FF8 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54FD7C { void *unk0; };
void func_0054FD7C(S54FD7C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067BAA0;
        D_00634FF8 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S55115C { PAD(0, 0xC); void *unkC; };
void func_0055115C(S55115C *self, s32 arg1) {
    if (self) {
        self->unkC = D_00654168;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S552300 { PAD(0, 0x10); void *unk10; };
void func_00552300(S552300 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00656110;
        func_0005CDF8(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S552384_58 { PAD(0, 0x168); f32 unk168; };
struct S552384 { PAD(0, 0x58); S552384_58 *unk58; };
f32 func_00552384(S552384 *self) {
    return self->unk58->unk168;
}

struct S55272C { PAD(0, 0x20); f32 unk20; };
f32 func_0055272C(S55272C *self) {
    return self->unk20;
}

struct S5527A8_arg1_data { PAD(0, 0x10); };
struct S5527A8_arg1 : Virtuals<S5527A8_arg1_data, 231> { virtual void v232(void *); };
void func_005527A8(s32 arg0, S5527A8_arg1 *arg1) {
    arg1->v232(arg1);
}

struct S55280C { PAD(0, 0x80); f32 unk80; };
f32 func_0055280C(S55280C *self) {
    return self->unk80;
}

struct S552824 { PAD(0, 8); void *unk8; PAD(0xC, 0x1C); void *unk1C; };
void func_00552824(S552824 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00657A34;
        self->unk1C = D_00657A54;
        func_00402888((char *)self + 0xC, 0);
        self->unk8 = D_00676CDC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_00552E30(void *self, u8 arg1) {
    func_00288A84(self, arg1);
    func_002BEC70(self);
}

}
