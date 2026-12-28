/* Drafted by tools/draft.py. The file name SFGame/playerControls.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R39BF5C { s32 unk0; };
struct P634A00 { PAD(0, 0x18); void *unk18; };

extern char D_005D3B18[];
extern char D_005FEBB4[];
extern f32 D_0060D788;
extern P634A00 *D_00634A00;
extern char D_006599EC[];
extern char D_0067AEB4[];
extern char D_0067AEC4[];
extern s32 D_006C1074;
extern f32 D_006C1094;
extern f32 D_006C10A4;
void func_001D8D84(void *, s32, f32);
void *func_00200D54(void *);
void func_00203FB8(void *);
s32 func_00206904(void *, void *);
void func_00212E2C(void *);
void func_00212E40(void *);
void func_00212E64(void *, s32, void *);
void func_00212E80(void *);
void func_002149E4(void *, s32);
void func_0021538C(void *);
void func_0021539C(void *);
void func_0024790C(void *, f32);
void func_0037606C(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003C8170(s32, s32);
void func_004F18F0(void *);
void func_004FC988(void *, s32, void *, ...);
void func_004FF278(void *, void *);

void func_00202DE0(void) {
    s32 value = D_006C1074;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S2035CC_arg1 { PAD(0, 0x44); f32 unk44; PAD(0x48, 0x11D4); f32 unk11D4; };
struct S2035CC { PAD(0, 0xE4); void *unkE4; };
void func_002035CC(S2035CC *self, S2035CC_arg1 *arg1) {
    arg1->unk44 = D_0060D788 * 0.5f;
    func_001D8D84(arg1, 1, 0.0f);
    arg1->unk11D4 = D_006C1094;
    self->unkE4 = arg1;
}

struct S2036F4 { PAD(0, 0xD4); void *unkD4; };
void func_002036F4(S2036F4 *self, f32 f0) {
    if (self->unkD4) {
        func_0024790C(self->unkD4, f0);
    }
}

struct S2038BC { PAD(0, 0xEE); s8 unkEE; };
void func_002038BC(S2038BC *self, u8 arg1) {
    self->unkEE = (self->unkEE & -0x41) | (arg1 & 1) << 6;
}

struct S203A70 { PAD(0, 0xD0); void *unkD0; };
void func_00203A70(S203A70 *self, s32 arg1, void *arg2) {
    if (self->unkD0) {
        func_00212E64(self->unkD0, arg1, arg2);
    }
}

struct S203AA4 { PAD(0, 0xD0); void *unkD0; };
void func_00203AA4(S203AA4 *self) {
    if (self->unkD0) {
        func_00212E80(self->unkD0);
    }
}

struct S203C18 { PAD(0, 0xEC); s8 unkEC; };
bool func_00203C18(S203C18 *self) {
    return !(self->unkEC & 0x40) && (self->unkEC & 0x20);
}

struct S204118_BC_data { PAD(0, 8); };
struct S204118_BC : Virtuals<S204118_BC_data, 4> { virtual void v5(); };
struct S204118 { PAD(0, 0xBC); S204118_BC *unkBC; };
void func_00204118(S204118 *self) {
    if (self->unkBC) {
        self->unkBC->v5();
    }
}

struct S204150_BC { PAD(0, 0xB0); u8 unkB0; };
struct S204150 { PAD(0, 0xBC); S204150_BC *unkBC; };
bool func_00204150(S204150 *self) {
    return self->unkBC && self->unkBC->unkB0;
}

struct S204174_BC { PAD(0, 0xE8); f32 unkE8; };
struct S204174 { PAD(0, 0xBC); S204174_BC *unkBC; };
void func_00204174(S204174 *self, f32 f0) {
    if (self->unkBC) {
        self->unkBC->unkE8 = f0;
    }
}

struct S20466C_arg0_164 { s32 unk0; };
struct S20466C_arg0 { PAD(0, 0x164); S20466C_arg0_164 unk164; };
bool func_0020466C(S20466C_arg0 *arg0) {
    S20466C_arg0_164 *value2 = &arg0->unk164;
    return (value2->unk0 >> 0x18 & 1) && !(value2->unk0 >> 0x10 & 1) && !(value2->unk0 >> 0x11 & 1) && !(value2->unk0 >> 0xC & 1) && !(value2->unk0 >> 0xD & 1) && !(value2->unk0 >> 0x16 & 1) && !(value2->unk0 >> 20 & 1);
}

struct S2046DC_arg0_164 { s32 unk0; };
struct S2046DC_arg0 { PAD(0, 0x164); S2046DC_arg0_164 unk164; };
bool func_002046DC(S2046DC_arg0 *arg0) {
    S2046DC_arg0_164 *value2 = &arg0->unk164;
    return (value2->unk0 >> 0x10 & 1) || (value2->unk0 >> 0x11 & 1) || (value2->unk0 >> 0xC & 1) || (value2->unk0 >> 0xD & 1) || (value2->unk0 >> 0x16 & 1) || (value2->unk0 >> 20 & 1);
}

struct S204770_C8 { PAD(0, 0xB4); f32 unkB4; };
struct S204770 { PAD(0, 0xC8); S204770_C8 *unkC8; };
void func_00204770(S204770 *self) {
    if (self->unkC8) {
        self->unkC8->unkB4 = D_006C10A4;
    }
}

struct S20478C_C8 { PAD(0, 0xB8); f32 unkB8; };
struct S20478C { PAD(0, 0xC8); S20478C_C8 *unkC8; };
void func_0020478C(S20478C *self) {
    if (self->unkC8) {
        self->unkC8->unkB8 = D_006C10A4;
    }
}

struct S2047A8_C8 { PAD(0, 0xBC); f32 unkBC; };
struct S2047A8 { PAD(0, 0xC8); S2047A8_C8 *unkC8; };
void func_002047A8(S2047A8 *self) {
    if (self->unkC8) {
        self->unkC8->unkBC = D_006C10A4;
    }
}

struct S2047C4 { PAD(0, 0xC8); void *unkC8; };
void func_002047C4(S2047C4 *self) {
    if (self->unkC8) {
        func_0021538C(self->unkC8);
    }
}

struct S2047EC { PAD(0, 0xC8); void *unkC8; };
void func_002047EC(S2047EC *self) {
    if (self->unkC8) {
        func_0021539C(self->unkC8);
    }
}

struct S20486C { PAD(0, 0xD0); void *unkD0; };
void func_0020486C(S20486C *self) {
    if (self->unkD0) {
        func_00212E2C(self->unkD0);
    }
}

struct S204894 { PAD(0, 0xD0); void *unkD0; };
void func_00204894(S204894 *self) {
    if (self->unkD0) {
        func_00212E40(self->unkD0);
    }
}

struct S206070 { PAD(0, 0xB8); void *unkB8; };
void func_00206070(S206070 *self, u8 arg1) {
    if (arg1) {
        func_00203FB8(self);
    }
    if (self->unkB8) {
        func_002149E4(self->unkB8, arg1);
    }
}

struct S206A54 { PAD(0, 0xE8); void *unkE8; };
s32 func_00206A54(S206A54 *self) {
    void *value = func_00200D54(self->unkE8);
    if (value) {
        return func_00206904(self, value);
    }
    return 0;
}

struct S207264_local_0 { char unk0[1]; };
struct S207264_local { S207264_local_0 unk0; PAD(1, 0x80); };
void func_00207264(void *self) {
    S207264_local local;
    func_004FC988(&local.unk0, 0x7F, D_005D3B18, D_005FEBB4);
    func_004FF278(&local.unk0, self);
    func_0037606C(D_00634A00->unk18, &local.unk0);
}

struct S547FA4 { PAD(0, 4); void *unk4; };
void func_00547FA4(S547FA4 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067AEB4;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S547FD8 { PAD(0, 4); void *unk4; };
void func_00547FD8(S547FD8 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067AEC4;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5486BC { PAD(0, 0x20); void *unk20; };
void func_005486BC(S5486BC *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006599EC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
