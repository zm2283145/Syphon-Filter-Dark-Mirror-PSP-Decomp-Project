/* Drafted by tools/draft.py. The file name SFGame/player.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R3AC030 { PAD(0, 0x24); s32 unk24; };
struct R1D4A40_data { PAD(0, 0x10); };
struct R1D4A40_table1 : Virtuals<R1D4A40_data, 81> { virtual void v82(); };
struct R1D4A40_table2 : Virtuals<R1D4A40_table1, 127> { virtual s32 v210(); };
struct R1D4A40 : Virtuals<R1D4A40_table2, 48> { virtual void v259(); };
struct P635AA8 { PAD(0, 0x120); void *unk120; };

extern s32 D_00612B78;
extern P635AA8 *D_00635AA8;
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
extern char D_00653250[];
extern char D_0065D890[];
extern char D_00676BF4[];
extern char D_00676CDC[];
extern char D_0067A808[];
extern char D_006B435C[];
void func_0002C25C(void *, s32);
void func_0009C58C(void *, s32);
void func_0009C824(void *, void *);
void func_0009C864(void *, void *);
void func_0009C8A0(void *, s32);
void func_0009C8E4(void *, s32);
void func_0010DB00(void *, void *, s32);
void func_00113ED8(void *, s32);
void func_001D3FE8(void *, void *, void *, s32);
R1D4A40 *func_001D4A40(s32);
void func_00206070(void *, s32);
void func_002575C4(void *, void *, void *, s32);
s32 func_002FB700(void *);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void *func_003A1540(void);
s32 func_003A1558(void);
void *func_003A2338(void *);
R3AC030 *func_003AC030(void *, s32);
void func_004F18F0(void *);
void func_005405F0(void *, void *);

struct S1D3EB4_local_0 { char unk0[1]; };
struct S1D3EB4_local {
    S1D3EB4_local_0 unk0;
    PAD(1, 0x18);
    s32 unk18;
    s32 unk1C;
    void *unk20;
    PAD(0x24, 0x38);
};
struct S1D3EB4_arg1 { PAD(0, 0x34); s32 unk34; PAD(0x38, 0x40); void *unk40; };
void func_001D3EB4(void *self, S1D3EB4_arg1 *arg1, u8 arg2) {
    S1D3EB4_local local;
    if (isCurrent(arg1)) {
        func_002575C4(&local.unk0, self, arg1->unk40, arg2);
        local.unk1C = 0x15;
        local.unk18 = 0x40;
        ((void (*)(void *, void *, s32))D_00612B78)(&local.unk0, self, 0);
        local.unk20 = D_00653250;
        func_0039BDE4(&local.unk0, 0);
    }
}

struct S1D414C_local_0 { char unk0[1]; };
struct S1D414C_local { S1D414C_local_0 unk0; PAD(1, 0x40); };
struct S1D414C_arg1_data { PAD(0, 0x10); };
struct S1D414C_arg1 : Virtuals<S1D414C_arg1_data, 61> { virtual void v62(void *); };
void func_001D414C(void *self, S1D414C_arg1 *arg1, void *arg2) {
    S1D414C_local local;
    arg1->v62(&local.unk0);
    func_001D3FE8(self, &local.unk0, arg2, 0);
}

s32 func_001D4290(void *self) {
    if (func_003A1558()) {
        s32 value2 = func_002FB700(self);
        void *value = func_003A1540();
        void *value3 = func_003A2338(value);
        R3AC030 *value4 = func_003AC030(value3, value2);
        if (value4) {
            return value4->unk24;
        }
        return 0;
    }
    return 0;
}

struct S1D44BC { PAD(0, 8); u8 unk8; PAD(9, 0x40); s32 unk40; };
void func_001D44BC(S1D44BC *self, u8 arg1) {
    if (self->unk8) {
        func_00206070((void *)(self->unk40 + 0x40), arg1);
    }
}

struct S1D459C_data { PAD(0, 0x10); };
struct S1D459C : Virtuals<S1D459C_data, 256> { virtual void v257(s32, s32); };
void func_001D459C(S1D459C *self, s32 arg1, u8 arg2) {
    self->v257(arg1, arg2);
}

void func_001D4644(s32 arg0) {
    if (D_00635AA8->unk120) {
        func_0009C58C(D_00635AA8->unk120, arg0);
    }
}

void func_001D4678(s32 arg0, void *arg1) {
    if (D_00635AA8->unk120) {
        func_0009C824(D_00635AA8->unk120, arg1);
    }
}

void func_001D46B0(s32 arg0, void *arg1) {
    if (D_00635AA8->unk120) {
        func_0009C864(D_00635AA8->unk120, arg1);
    }
}

void func_001D46E8(s32 arg0, s32 arg1) {
    if (D_00635AA8->unk120) {
        func_0009C8E4(D_00635AA8->unk120, arg1);
    }
}

void func_001D4720(s32 arg0, s32 arg1) {
    if (D_00635AA8->unk120) {
        func_0009C8A0(D_00635AA8->unk120, arg1);
    }
}

struct S1D4848_40_data { PAD(0, 0x10); };
struct S1D4848_40 : Virtuals<S1D4848_40_data, 2> { virtual void v3(void *, s32); };
struct S1D4848 { PAD(0, 8); u8 unk8; PAD(9, 0x40); S1D4848_40 *unk40; };
s32 func_001D4848(S1D4848 *self, void *arg1, u8 arg2) {
    if (arg2) {
        func_0010DB00(self, arg1, 1);
        if (self->unk8) {
            self->unk40->v3(arg1, 1);
        }
        return 1;
    }
    return 0;
}

struct S1D6028_local_0 { char unk0[1]; };
struct S1D6028_local { S1D6028_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x70); };
void func_001D6028(void *self) {
    S1D6028_local local;
    func_0039BD78(&local.unk0, D_006B435C);
    local.unk20 = D_0065D890;
    local.unk20 = D_0067A808;
    func_005405F0(&local.unk0, self);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S1D6910 { s32 unk0; };
void func_001D6910(S1D6910 *self) {
    R1D4A40 *value = func_001D4A40(self->unk0);
    value->v259();
}

struct S1D6944 { s32 unk0; };
void func_001D6944(S1D6944 *self) {
    R1D4A40 *value = func_001D4A40(self->unk0);
    value->v82();
}

struct S1D6978 { s32 unk0; };
s32 func_001D6978(S1D6978 *self) {
    R1D4A40 *value = func_001D4A40(self->unk0);
    return value->v210() & 0xFF;
}

struct S53F2F8 { PAD(0, 8); void *unk8; };
void func_0053F2F8(S53F2F8 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00676CDC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53F480 {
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
void func_0053F480(S53F480 *self, s32 arg1) {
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

struct S53F5CC { PAD(0, 0x20); void *unk20; };
void func_0053F5CC(S53F5CC *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53F628 { PAD(0, 0x20); void *unk20; };
void func_0053F628(S53F628 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53F684 { PAD(0, 0x20); void *unk20; };
void func_0053F684(S53F684 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53F6E0 { PAD(0, 0x20); void *unk20; };
void func_0053F6E0(S53F6E0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53F73C { PAD(0, 0x20); void *unk20; };
void func_0053F73C(S53F73C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53F798 { PAD(0, 0x20); void *unk20; };
void func_0053F798(S53F798 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53F7FC_10_data { PAD(0, 0x10); };
struct S53F7FC_10 : Virtuals<S53F7FC_10_data, 99> { virtual void v100(s32, f32); };
struct S53F7FC { PAD(0, 0x10); S53F7FC_10 *unk10; };
void func_0053F7FC(S53F7FC *self) {
    if (self->unk10) {
        self->unk10->v100(0, 0.0f);
    }
}

struct S53F83C { PAD(0, 0xC); void *unkC; };
void func_0053F83C(S53F83C *self, s32 arg1) {
    if (self) {
        self->unkC = D_00676BF4;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53FBD4 { PAD(0, 0x20); void *unk20; };
void func_0053FBD4(S53FBD4 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5400D0 { PAD(0, 0xC); void *unkC; };
void func_005400D0(S5400D0 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00676BF4;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
