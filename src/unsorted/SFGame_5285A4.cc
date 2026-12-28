/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern char D_006410EC[];
extern s32 D_00641CE4;
extern char D_00642B78[];
extern char D_00642C88[];
extern char D_00642E90[];
extern char D_00642FA0[];
extern char D_006430B0[];
extern char D_006431C0[];
extern char D_006432D0[];
extern char D_00643418[];
extern char D_00643528[];
extern char D_0064374C[];
extern char D_00643CD0[];
extern char D_00643EF0[];
extern char D_00643FE8[];
extern char D_006448B0[];
extern char D_00644AD0[];
extern char D_00644BC8[];
extern char D_00644BF0[];
extern char D_00644D00[];
extern char D_00644E10[];
extern char D_00644F20[];
extern char D_00645030[];
extern char D_00646310[];
extern char D_00647228[];
extern char D_00648AC0[];
extern char D_00648AE8[];
extern char D_0064990C[];
extern char D_0064994C[];
extern char D_00649B18[];
extern char D_0065C4F0[];
extern char D_0065D890[];
extern char D_0066B1F4[];
extern char D_0066B5B4[];
extern char D_0066B62C[];
extern char D_0066B66C[];
extern char D_0066B6FC[];
extern char D_0066B7A4[];
extern char D_0066B7DC[];
extern char D_0066B7FC[];
extern char D_0066B824[];
extern char D_0066B84C[];
extern char D_0066BC0C[];
extern char D_0066BC84[];
extern char D_0066BCC4[];
extern char D_0066BD54[];
extern char D_0066BDFC[];
extern char D_0066BE34[];
extern char D_0066BE54[];
extern char D_0066BE7C[];
extern char D_00679710[];
extern char D_006799E4[];
extern char D_00679B30[];
extern char D_00679B78[];
extern char D_00679B88[];
extern char D_00679B98[];
extern char D_00679BA8[];
extern char D_00679BC8[];
extern char D_00679BD8[];
extern char D_00679BE8[];
extern char D_00679BF8[];
extern char D_00679C08[];
extern char D_00679C18[];
extern char D_00679C28[];
void func_002FB2C0(void *, s32);
void func_0030EA80(void *, s32);
void func_00314A64(void *, s32);
void func_0039BDE4(void *, s32);
void func_003AE784(void *, s32);
void func_003BC344(void *, s32);
void func_00401EF0(void *, s32);
void func_00485E3C(void *, s32);
void func_004880E8(void *, s32);
void func_004F18F0(void *);
void func_004F359C(void *, s32, s32, void *, s32, s32);
struct S532718;
void func_00532718(S532718 *self, s32 arg1);
void func_005327FC(void *, s32);

struct S52861C {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
};
void func_0052861C(S52861C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0066B84C;
        self->unkC = D_0066BC0C;
        self->unk10 = D_0066BC84;
        self->unk14 = D_0066BCC4;
        self->unk18 = D_0066BD54;
        self->unk1C = D_0066BDFC;
        self->unk20 = D_0066BE34;
        self->unk24 = D_0066BE54;
        self->unk28 = D_0066BE7C;
        func_00401EF0((char *)self + 0x58, 2);
        func_00485E3C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5286E4 {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
};
void func_005286E4(S5286E4 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0066B1F4;
        self->unkC = D_0066B5B4;
        self->unk10 = D_0066B62C;
        self->unk14 = D_0066B66C;
        self->unk18 = D_0066B6FC;
        self->unk1C = D_0066B7A4;
        self->unk20 = D_0066B7DC;
        self->unk24 = D_0066B7FC;
        self->unk28 = D_0066B824;
        func_00401EF0((char *)self + 0x58, 2);
        func_00485E3C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5287B8 { void *unk0; PAD(4, 0x4C); void *unk4C; };
void func_005287B8(S5287B8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00642B78;
        self->unk4C = D_00642C88;
        func_004880E8((char *)self + 0x4C, 0);
        self->unk0 = D_006410EC;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5288BC { void *unk0; };
void func_005288BC(S5288BC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00642E90;
        func_003AE784((char *)self + 0xCC, 2);
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5289A8 { void *unk0; };
void func_005289A8(S5289A8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00642FA0;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S528A94 { void *unk0; };
void func_00528A94(S528A94 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006430B0;
        func_00314A64((char *)self + 0xF8, 2);
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S528C74 { void *unk0; };
void func_00528C74(S528C74 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006431C0;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S528D54 { void *unk0; };
void func_00528D54(S528D54 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006432D0;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S528FE8 { void *unk0; };
void func_00528FE8(S528FE8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00643418;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5290C8 { void *unk0; };
void func_005290C8(S5290C8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00643528;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S529238 { void *unk0; };
void func_00529238(S529238 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0064374C;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S529B54 { void *unk0; };
void func_00529B54(S529B54 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00643EF0;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S529C34 { void *unk0; };
void func_00529C34(S529C34 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00643FE8;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52A640 { void *unk0; };
void func_0052A640(S52A640 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00643CD0;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52A72C { void *unk0; };
void func_0052A72C(S52A72C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006448B0;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52AC18 { void *unk0; };
void func_0052AC18(S52AC18 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00679710;
        D_00641CE4 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52AC60 { void *unk0; PAD(4, 0x4C); void *unk4C; };
void func_0052AC60(S52AC60 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00644AD0;
        self->unk4C = D_00644BC8;
        if ((char *)self + 0x4C) {
            self->unk4C = D_00679710;
            D_00641CE4 = 0;
        }
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52AD94 { void *unk0; };
void func_0052AD94(S52AD94 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00644BF0;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52AE08 { void *unk0; };
void func_0052AE08(S52AE08 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00644D00;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52AEF4 { void *unk0; };
void func_0052AEF4(S52AEF4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00644E10;
        func_00314A64((char *)self + 0xA4, 2);
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52AFE0 { void *unk0; };
void func_0052AFE0(S52AFE0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00644F20;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52B0CC { void *unk0; };
void func_0052B0CC(S52B0CC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00645030;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52DA68 { PAD(0, 4); void *unk4; };
void func_0052DA68(S52DA68 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006799E4;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52DAF4 { PAD(0, 0x20); void *unk20; };
void func_0052DAF4(S52DAF4 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52DC6C_data { PAD(0, 0x10); };
struct S52DC6C_table : Virtuals<S52DC6C_data, 87> { virtual void v88(); };
struct S52DC6C : S52DC6C_table { PAD(0x14, 0x48); u8 unk48; };
void func_0052DC6C(S52DC6C *self) {
    if (self->unk48) {
        self->v88();
    }
}

struct S52DCA4 { PAD(0, 0x10); void *unk10; };
void func_0052DCA4(S52DCA4 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00646310;
        func_002FB2C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52DD00 { PAD(0, 0x20); void *unk20; };
void func_0052DD00(S52DD00 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5323D0 { void *unk0; };
void func_005323D0(S5323D0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00679B30;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S532428 { void *unk0; };
void func_00532428(S532428 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00679B30;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S532480 { void *unk0; };
void func_00532480(S532480 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00679B30;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5324B4 { PAD(0, 4); void *unk4; };
void func_005324B4(S5324B4 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00679B88;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5324E8 { PAD(0, 4); void *unk4; };
void func_005324E8(S5324E8 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00679B98;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53251C { PAD(0, 4); void *unk4; };
void func_0053251C(S53251C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00679B78;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S532550 { PAD(0, 0xC); void *unkC; };
void func_00532550(S532550 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00679C18;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S532584 { PAD(0, 0x60); void *unk60; };
void func_00532584(S532584 *self, s32 arg1) {
    if (self) {
        self->unk60 = D_00679C08;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5325B8 { PAD(0, 4); void *unk4; };
void func_005325B8(S5325B8 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00679BF8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5325EC { PAD(0, 0x90); void *unk90; };
void func_005325EC(S5325EC *self, s32 arg1) {
    if (self) {
        self->unk90 = D_0065C4F0;
        func_003BC344(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S532648 { PAD(0, 0x30); void *unk30; };
void func_00532648(S532648 *self, s32 arg1) {
    if (self) {
        self->unk30 = D_00679BE8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53267C { PAD(0, 4); void *unk4; };
void func_0053267C(S53267C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00679BA8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5326B0 { PAD(0, 4); void *unk4; };
void func_005326B0(S5326B0 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00679BA8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5326E4 { PAD(0, 4); void *unk4; };
void func_005326E4(S5326E4 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00679C28;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S532718 { PAD(0, 0x74); void *unk74; };
void func_00532718(S532718 *self, s32 arg1) {
    if (self) {
        if ((char *)self + 0x70) {
            self->unk74 = D_00679C28;
        }
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S532758 { PAD(0, 0xA00); void *unkA00; };
void func_00532758(S532758 *self, s32 arg1) {
    if (self) {
        self->unkA00 = D_00679BD8;
        func_004F359C(self, 0x10, 160, (void *)func_00532718, 0, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5327C8 { PAD(0, 0xC); void *unkC; };
void func_005327C8(S5327C8 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00679BC8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S532D04 { PAD(0, 4); void *unk4; };
void func_00532D04(S532D04 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00647228;
        func_005327FC(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S535544 { PAD(0, 0x20); void *unk20; };
void func_00535544(S535544 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S535F60 { PAD(0, 0x20); void *unk20; };
void func_00535F60(S535F60 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00648AC0;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5360FC { PAD(0, 0x20); void *unk20; };
void func_005360FC(S5360FC *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00648AE8;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5382F4 { PAD(0, 0x20); void *unk20; };
void func_005382F4(S5382F4 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S538450 { PAD(0, 0x20); void *unk20; };
void func_00538450(S538450 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0064990C;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5385B4 { PAD(0, 0x20); void *unk20; };
void func_005385B4(S5385B4 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0064994C;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S538878 { PAD(0, 0x20); void *unk20; };
void func_00538878(S538878 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S538B08 { PAD(0, 0x20); void *unk20; };
void func_00538B08(S538B08 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S538FB0 { PAD(0, 0x20); void *unk20; };
void func_00538FB0(S538FB0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00649B18;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5390F4 { PAD(0, 0x20); void *unk20; };
void func_005390F4(S5390F4 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S539318 { PAD(0, 0x20); void *unk20; };
void func_00539318(S539318 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S539478 { PAD(0, 0x20); void *unk20; };
void func_00539478(S539478 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
