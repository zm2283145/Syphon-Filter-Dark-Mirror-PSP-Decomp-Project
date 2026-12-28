/* Drafted by tools/draft.py. The file name SFGame/PlayerPvP.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct R301208 : Virtuals<void, 33> { virtual void v34(s32, s32); };
struct R27E67C { s32 unk0; };
struct R4F1D40_data { PAD(0, 0x10); };
struct R4F1D40 : Virtuals<R4F1D40_data, 222> { virtual void v223(s32); virtual void v224(s32); };

extern char D_005D4C5C[];
extern char D_005D4C6C[];
extern char D_005D4C78[];
extern void *D_0063566C;
extern s32 D_00639C10;
extern char D_0064F0B8[];
extern char D_0064F8D8[];
extern char D_0064F928[];
extern char D_0064F940[];
extern char D_0064FA78[];
extern char D_0064FAA0[];
extern char D_0064FAB8[];
extern char D_0064FAD0[];
extern char D_0064FB08[];
extern char D_0064FB50[];
extern char D_0064FBE8[];
extern char D_0064FC20[];
extern char D_0065D890[];
extern char D_0067AF54[];
extern char D_0067AF8C[];
extern char D_006C1104[];
extern char D_006C110C[];
extern char D_006C1114[];
s32 func_0001B8E8(void *);
void func_00131BD8(void *, s32, s32);
void func_00132748(void *, s32);
void func_0015FCEC(void *, void *);
void func_001C3EA0(s32, void *, void *, void *, void *, s32, void *, s32);
void func_001D382C(void *);
void func_001D6EA0(void *, void *);
void func_0022070C(void *, s32);
void func_00221824(void *);
void func_00222694(void *, void *, s32);
void func_0022275C(void *, s32);
struct S222EB4;
void func_00222EB4(S222EB4 *self, s32 arg1);
R27E67C *func_0027E67C(void *, s32);
void func_002832A0(void *, void *);
R301208 *func_00301208(void);
void *func_00301214(void);
s32 func_00309640(void *, void *);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_003A5C30(void *);
void func_004F18F0(void *);
R4F1D40 *func_004F1D40(void *, void *, void *);

struct S2221F4 { PAD(0, 0x7D4); void *unk7D4; void *unk7D8; };
void func_002221F4(S2221F4 *self, void *arg1) {
    func_001D6EA0(self, arg1);
    func_002832A0(self->unk7D4, arg1);
    func_0015FCEC(self->unk7D8, arg1);
    s32 value = func_00309640(func_00301214(), D_005D4C5C);
    if (value) {
        R301208 *value2 = func_00301208();
        value2->v34(value, -1);
    }
}

struct S222288_3D8 { PAD(0, 4); s32 unk4; };
struct S222288 { PAD(0, 0x3D8); S222288_3D8 unk3D8; PAD(0x3E0, 0x8C0); u8 unk8C0; };
void func_00222288(S222288 *self) {
    S222288_3D8 *value = &self->unk3D8;
    if (!(value->unk4 >> 0xC & 1)) {
        func_00132748(self, 1);
        if (self->unk8C0) {
            func_0022275C(self, 0);
        }
    }
    func_001D382C(self);
}

struct S2225C4_data { PAD(0, 0x10); };
struct S2225C4_table : Virtuals<S2225C4_data, 101> { virtual void v102(s32); };
struct S2225C4 : S2225C4_table {
    PAD(0x14, 0x8E0);
    f32 unk8E0;
    f32 unk8E4;
    f32 unk8E8;
    f32 unk8EC;
};
void func_002225C4(S2225C4 *self) {
    self->v102(1);
    func_00221824(self);
    self->unk8E0 = -99999.0f;
    self->unk8E4 = -99999.0f;
    self->unk8E8 = -99999.0f;
    self->unk8EC = 1.0f;
}

struct S22288C_arg2 { PAD(0, 0x8C1); u8 unk8C1; };
void func_0022288C(s32 arg0, void *arg1, S22288C_arg2 *arg2) {
    if (arg1 && arg2 && arg2->unk8C1) {
        s32 value = D_00639C10;
        if ((s32)arg1 != (s32)arg2) {
            func_001C3EA0(value, D_005D4C6C, 0, arg1, arg2, 0, 0, 1);
        } else {
            func_001C3EA0(value, D_005D4C78, 0, arg2, 0, 0, 0, 1);
        }
    }
}

struct S222B48_data { s32 unk0; PAD(4, 0x10); };
struct S222B48 : Virtuals<S222B48_data, 228> { virtual s32 v229(); };
f32 func_00222B48(S222B48 *self) {
    s32 value2 = ((u32)(self->unk0 & 0x7F000000) >> 0x18) - 1;
    s32 value = func_0001B8E8((void *)self->v229());
    return (f32)value + (f32)(7 - value2) * 0.125f;
}

struct S222DA4_data { PAD(0, 0x10); };
struct S222DA4_table : Virtuals<S222DA4_data, 212> { virtual s32 v213(); };
struct S222DA4 : S222DA4_table { PAD(0x14, 0x560); s32 unk560; };
void func_00222DA4(S222DA4 *self) {
    s32 value = self->v213();
    if (value >= 3) {
        func_00131BD8(self, 0x30000, 0);
        self->unk560 = func_0027E67C(D_0063566C, 0x30000)->unk0;
    } else {
        if (value >= 2) {
            func_00131BD8(self, 0x20000, 0);
            self->unk560 = func_0027E67C(D_0063566C, 0x20000)->unk0;
        } else {
            func_00131BD8(self, 0x10000, 0);
            self->unk560 = func_0027E67C(D_0063566C, 0x10000)->unk0;
        }
    }
}

struct S222EB4_24 { PAD(0, 0x10); void *unk10; };
struct S222EB4_28 { PAD(0, 0x10); void *unk10; };
struct S222EB4 { PAD(0, 0x24); S222EB4_24 *unk24; S222EB4_28 *unk28; };
void func_00222EB4(S222EB4 *self, s32 arg1) {
    func_003A5C30((char *)self + 0x24);
    func_003A5C30((char *)self + 40);
    R4F1D40 *value = 0;
    if (self->unk24) {
        value = func_004F1D40(self->unk24, self->unk24->unk10, D_0064FC20);
    }
    R4F1D40 *value2 = 0;
    if (self->unk28) {
        value2 = func_004F1D40(self->unk28, self->unk28->unk10, D_0064FC20);
    }
    if (value && value2) {
        func_00222694(value, value2, 0);
    }
}

struct S222F4C_local_0 { char unk0[1]; };
struct S222F4C_local {
    S222F4C_local_0 unk0;
    PAD(1, 0x18);
    s32 unk18;
    PAD(0x1C, 0x20);
    void *unk20;
    s32 unk24;
};
struct S222F4C { PAD(0, 0x10); void *unk10; };
void func_00222F4C(S222F4C *self) {
    S222F4C_local local;
    func_0039BD78(&local.unk0, D_006C110C);
    local.unk20 = D_0065D890;
    local.unk20 = D_0067AF54;
    local.unk18 = 0x40;
    local.unk24 = readLong();
    if (self) {
        R4F1D40 *value = func_004F1D40(self, self->unk10, D_0064FC20);
        if (value) {
            value->v223(local.unk24);
        }
    }
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S223078_local_0 { char unk0[1]; };
struct S223078_local {
    S223078_local_0 unk0;
    PAD(1, 0x18);
    s32 unk18;
    PAD(0x1C, 0x20);
    void *unk20;
    s32 unk24;
};
struct S223078 { PAD(0, 0x10); void *unk10; };
void func_00223078(S223078 *self) {
    S223078_local local;
    func_0039BD78(&local.unk0, D_006C1114);
    local.unk20 = D_0065D890;
    local.unk20 = D_0067AF8C;
    local.unk18 = 0x40;
    local.unk24 = readLong();
    if (self) {
        R4F1D40 *value = func_004F1D40(self, self->unk10, D_0064FC20);
        if (value) {
            value->v224(local.unk24);
        }
    }
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S2231A4_local_0 { char unk0[1]; };
struct S2231A4_local {
    S2231A4_local_0 unk0;
    PAD(1, 0x18);
    s32 unk18;
    PAD(0x1C, 0x20);
    void *unk20;
    s32 unk24;
    s32 unk28;
};
void func_002231A4(s32 arg0) {
    S2231A4_local local;
    func_0039BD78(&local.unk0, D_006C1104);
    local.unk20 = D_0065D890;
    local.unk20 = D_0064FBE8;
    local.unk24 = 0;
    local.unk28 = 0;
    local.unk18 = 0x40;
    func_00222EB4((S222EB4 *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S5493B0 {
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
void func_005493B0(S5493B0 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0064F0B8;
        self->unk44 = D_0064F8D8;
        self->unk270 = D_0064F928;
        self->unk274 = D_0064F940;
        self->unk278 = D_0064FA78;
        self->unk27C = D_0064FAA0;
        self->unk280 = D_0064FAB8;
        self->unk288 = D_0064FAD0;
        self->unk28C = D_0064FB08;
        self->unk6F0 = D_0064FB50;
        func_0022070C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S549478 { PAD(0, 0x20); void *unk20; };
void func_00549478(S549478 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S549584 { PAD(0, 0x20); void *unk20; };
void func_00549584(S549584 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5495E0 { PAD(0, 0x20); void *unk20; };
void func_005495E0(S5495E0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
