/* Drafted by tools/draft.py. The file name SFGame/humanCombat.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern s32 D_00612B78;
extern s32 D_00635AA4;
extern char D_0063DB0C[];
extern char D_00654168[];
extern char D_006599EC[];
extern char D_0065D890[];
extern char D_00679D64[];
extern char D_00679F64[];
extern char D_0067A00C[];
extern char D_0067A044[];
extern char D_0067A0B4[];
extern char D_00692270[];
extern char D_00699E40[];
extern char D_006A0294[];
extern char D_006A02AC[];
extern char D_006A02B4[];
extern char D_006A02BC[];
void func_00045E14(void *, s32);
void func_000796FC(void *, void *, void *);
void func_0007AA04(void *, s32);
void func_0012ACEC(void *, s32, s32, f32, f32);
void func_0012AF70(void *, s32, s32);
void func_0012BCB0(void *, s32, s32);
void func_0012C934(void *, s32, s32);
void func_00131BD8(void *, s32, s32);
void func_00281A20(void *);
void func_00282EE0(void *, s32, s32);
void func_00282F18(s32, s32, s32);
void func_00288A84(void *, s32);
void func_0031A560(void *, f32, f32);
void func_00384290(void *, s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_004F18F0(void *);
void func_00533988(void *, void *);

struct S12B8D0_local_0 { char unk0[1]; };
struct S12B8D0_local_10 { char unk0[1]; };
struct S12B8D0_local_40 { char unk0[1]; };
struct S12B8D0_local {
    S12B8D0_local_0 unk0;
    PAD(1, 0x10);
    S12B8D0_local_10 unk10;
    PAD(0x11, 0x2C);
    s32 unk2C;
    void *unk30;
    PAD(0x34, 0x40);
    S12B8D0_local_40 unk40;
    PAD(0x41, 0x1C0);
};
struct S12B8D0_788 { u8 unk0; };
struct S12B8D0_data { PAD(0, 0x10); };
struct S12B8D0_table : Virtuals<S12B8D0_data, 64> { virtual void v65(void *); };
struct S12B8D0 : S12B8D0_table {
    PAD(0x14, 0x788);
    S12B8D0_788 *unk788;
    PAD(0x78C, 0x7D4);
    s32 unk7D4;
};
void func_0012B8D0(S12B8D0 *self, u8 arg1) {
    S12B8D0_local local;
    if (self->unk788 && arg1 != self->unk788->unk0) {
        func_00045E14(self->unk788, arg1);
        self->v65(&local.unk0);
        func_000796FC(&local.unk10, D_00699E40, &local.unk0);
        local.unk2C = 1;
        ((void (*)(void *, s32, s32))D_00612B78)(&local.unk10, D_00635AA4, 0);
        func_00282F18(self->unk7D4, 0x17, arg1);
        local.unk30 = D_0063DB0C;
        func_0007AA04(&local.unk40, 2);
        func_0039BDE4(&local.unk10, 0);
    }
}

struct S12B9B8_788 { u8 unk0; };
struct S12B9B8 { PAD(0, 0x788); S12B9B8_788 *unk788; };
bool func_0012B9B8(S12B9B8 *self) {
    return self->unk788 && self->unk788->unk0;
}

struct S12BC50_788 { PAD(0, 0x48); s32 unk48; };
struct S12BC50_data { PAD(0, 0x10); };
struct S12BC50_table : Virtuals<S12BC50_data, 158> { virtual s32 v159(); };
struct S12BC50 : S12BC50_table { PAD(0x14, 0x788); S12BC50_788 *unk788; };
s32 func_0012BC50(S12BC50 *self) {
    s32 value = 0;
    if (self->v159()) {
        value = self->unk788->unk48;
    }
    return value;
}

struct S12C908 { PAD(0, 0x49E); s8 unk49E; PAD(0x49F, 0x5B8); s32 unk5B8; };
bool func_0012C908(S12C908 *self) {
    return (self->unk49E & 0x20) || self->unk5B8 == 5;
}

struct S12CCB0_7D4 { PAD(0, 0x118); f32 unk118; };
struct S12CCB0 { PAD(0, 0x7D4); S12CCB0_7D4 *unk7D4; };
f32 func_0012CCB0(S12CCB0 *self) {
    return self->unk7D4->unk118;
}

struct S12CDC4_40_data { PAD(0, 0x10); };
struct S12CDC4_40 : Virtuals<S12CDC4_40_data, 22> { virtual void v23(s32, s32, s32); };
struct S12CDC4 { PAD(0, 0x40); S12CDC4_40 *unk40; };
void func_0012CDC4(S12CDC4 *self, s32 arg1, u8 arg2, u8 arg3) {
    self->unk40->v23(arg1, arg2, arg3);
}

struct S12CDFC_260 { PAD(0, 0xA94); s8 unkA94; s8 unkA95; };
struct S12CDFC { PAD(0, 0x260); S12CDFC_260 *unk260; };
struct S12CDFC_arg2 { PAD(0, 0xEC); f32 unkEC; PAD(0xF0, 0x100); s32 unk100; };
void func_0012CDFC(S12CDFC *self, u8 arg1, S12CDFC_arg2 *arg2) {
    S12CDFC_260 *value = self->unk260;
    if (arg1) {
        value->unkA95 = 1;
        func_00384290(value, 1);
    } else {
        value->unkA94 = 1;
        func_00384290(value, 0);
        func_0031A560(self, (f32)arg2->unk100, arg2->unkEC);
    }
}

struct S12CE78_7D4 : Virtuals<void, 11> { virtual void v12(); };
struct S12CE78 { PAD(0, 0x7D4); S12CE78_7D4 *unk7D4; };
void func_0012CE78(S12CE78 *self) {
    self->unk7D4->v12();
}

struct S12CEFC_local_0 { char unk0[1]; };
struct S12CEFC_local { S12CEFC_local_0 unk0; PAD(1, 0x20); void *unk20; s32 unk24; s32 unk28; };
void func_0012CEFC(s32 arg0) {
    S12CEFC_local local;
    func_0039BD78(&local.unk0, D_00692270);
    local.unk20 = D_006599EC;
    local.unk24 = 0x4A;
    local.unk28 = 0;
    ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, arg0, 0);
    local.unk20 = D_006599EC;
    func_0039BDE4(&local.unk0, 0);
}

struct S12D550_local_0 { char unk0[1]; };
struct S12D550_local {
    S12D550_local_0 unk0;
    PAD(1, 0x20);
    void *unk20;
    s32 unk24;
    PAD(0x28, 0x40);
};
void func_0012D550(void *self) {
    S12D550_local local;
    func_0039BD78(&local.unk0, D_006A02B4);
    local.unk20 = D_0065D890;
    local.unk20 = D_0067A00C;
    local.unk24 = -1;
    func_00533988(&local.unk0, self);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S12D5C4_local_0 { char unk0[1]; };
struct S12D5C4_local {
    S12D5C4_local_0 unk0;
    PAD(1, 0x18);
    s32 unk18;
    PAD(0x1C, 0x20);
    void *unk20;
    s8 unk24;
    PAD(0x25, 0x28);
};
struct S12D5C4 { PAD(0, 0x34); s32 unk34; PAD(0x38, 0x7D4); void *unk7D4; };
void func_0012D5C4(S12D5C4 *self) {
    S12D5C4_local local;
    func_0039BD78(&local.unk0, D_006A02BC);
    local.unk20 = D_0065D890;
    local.unk20 = D_0067A044;
    local.unk18 = 0x40;
    local.unk24 = readByte() != 0;
    S12D5C4 *object = self;
    if (object) {
        if (isCurrent(object)) {
            func_00281A20(object->unk7D4);
        }
    }
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S12DA24 { PAD(0, 0x34); s32 unk34; PAD(0x38, 0x7D4); void *unk7D4; };
void func_0012DA24(S12DA24 *self, s32 arg1, u8 arg2) {
    if (self && isCurrent(self)) {
        func_00282EE0(self->unk7D4, arg1, arg2);
    }
}

struct S12DC18 { PAD(0, 0x34); s32 unk34; };
void func_0012DC18(S12DC18 *self) {
    if (self && isCurrent(self)) {
        func_0012ACEC(self, 1, 1, 0.5f, 10000.0f);
    }
}

struct S12DC70 { PAD(0, 0x34); s32 unk34; };
void func_0012DC70(S12DC70 *self, u8 arg1) {
    if (self && isCurrent(self)) {
        func_0012C934(self, arg1, 0);
    }
}

struct S12DCB4_local_0 { char unk0[1]; };
struct S12DCB4_local {
    S12DCB4_local_0 unk0;
    PAD(1, 0x20);
    void *unk20;
    s32 unk24;
    s8 unk28;
    PAD(0x29, 0x2C);
};
void func_0012DCB4(void *self) {
    S12DCB4_local local;
    func_0039BD78(&local.unk0, D_006A0294);
    local.unk20 = D_0065D890;
    local.unk20 = D_00679F64;
    local.unk24 = readLong();
    local.unk28 = readByte();
    void *object = self;
    if (object) {
        s32 value = local.unk24;
        if (local.unk28) {
            func_00131BD8(object, value, 1);
        } else {
            func_0012BCB0(object, value, 1);
        }
    }
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S12DF8C_local_0 { char unk0[1]; };
struct S12DF8C_local {
    S12DF8C_local_0 unk0;
    PAD(1, 0x20);
    void *unk20;
    u8 unk24;
    PAD(0x25, 0x28);
};
struct S12DF8C { PAD(0, 0x34); s32 unk34; };
void func_0012DF8C(S12DF8C *self) {
    S12DF8C_local local;
    func_0039BD78(&local.unk0, D_006A02AC);
    local.unk20 = D_0065D890;
    local.unk20 = D_0067A0B4;
    local.unk24 = readByte() != 0;
    S12DF8C *object = self;
    if (object) {
        if (isCurrent(object)) {
            func_0012AF70(object, local.unk24, 0);
        }
    }
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S532D60 { PAD(0, 0x20); void *unk20; };
void func_00532D60(S532D60 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00679D64;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S532EAC { PAD(0, 0x20); void *unk20; };
void func_00532EAC(S532EAC *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S532F08 { PAD(0, 0x20); void *unk20; };
void func_00532F08(S532F08 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S532F64 { PAD(0, 0x20); void *unk20; };
void func_00532F64(S532F64 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S532FC0 { PAD(0, 0x20); void *unk20; };
void func_00532FC0(S532FC0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53301C { PAD(0, 0x20); void *unk20; };
void func_0053301C(S53301C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S533078 { PAD(0, 0x20); void *unk20; };
void func_00533078(S533078 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006599EC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5330D4 { PAD(0, 0x20); void *unk20; };
void func_005330D4(S5330D4 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S533130 { PAD(0, 0x20); void *unk20; };
void func_00533130(S533130 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006599EC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5331CC_0 { PAD(0, 0xA8); s32 unkA8; };
struct S5331CC { S5331CC_0 *unk0; };
void func_005331CC(S5331CC *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkA8) {
        func_00288A84(self, arg1);
    }
}

struct S533344_data { PAD(0, 0xC); };
struct S533344 : Virtuals<S533344_data, 51> { virtual void v52(s32); };
void func_00533344(S533344 *self, s32 arg1) {
    self->v52(arg1);
}

struct S533380 { PAD(0, 0x20); void *unk20; };
void func_00533380(S533380 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5333E4 { PAD(0, 0xC); void *unkC; };
void func_005333E4(S5333E4 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00654168;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S533C64 { PAD(0, 0x20); void *unk20; };
void func_00533C64(S533C64 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
