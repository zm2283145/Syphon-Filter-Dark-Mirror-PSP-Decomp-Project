/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern s32 D_006349F4;
extern s32 D_00635C58;
extern s32 D_00636B28;
extern s32 D_00638098;
extern s32 D_00652418;
extern char D_0065D8EC[];
extern char D_0065D92C[];
extern char D_0065D9EC[];
extern char D_0065DA2C[];
extern char D_0065F320[];
extern s32 D_0065F3B0;
extern char D_00676BF4[];
extern char D_0067A390[];
extern char D_0067DDE4[];
extern char D_0067DE2C[];
extern char D_0067DE98[];
extern char D_0067E308[];
extern char D_0067E318[];
extern char D_0067E328[];
extern char D_0067EAC8[];
extern char D_0067EAE8[];
extern char D_0067EBD8[];
extern char D_0067ECC0[];
extern char D_0067ED2C[];
void func_0039BDE4(void *, s32);
void func_003D5DC0(void *, s32);
void func_003F8860(void *);
void func_003F8A50(void *);
void func_003F8CD8(void *);
void func_004F18F0(void *);

struct S57AFC8_data { s32 unk0; };
struct S57AFC8 : Virtuals<S57AFC8_data, 2> { virtual s32 v3(); };
s32 func_0057AFC8(S57AFC8 *self) {
    if (!self->unk0) {
        return self->v3();
    }
    return 0;
}

struct S57B010_data { s32 unk0; };
struct S57B010 : Virtuals<S57B010_data, 2> { virtual s32 v3(); };
s32 func_0057B010(S57B010 *self) {
    if (self->unk0 == 1) {
        return self->v3();
    }
    return 0;
}

struct S57B05C_data { s32 unk0; };
struct S57B05C : Virtuals<S57B05C_data, 2> { virtual s32 v3(); };
s32 func_0057B05C(S57B05C *self) {
    if (self->unk0 == 2) {
        return self->v3();
    }
    return 0;
}

struct S57B0A8_data { s32 unk0; };
struct S57B0A8 : Virtuals<S57B0A8_data, 2> { virtual s32 v3(); };
s32 func_0057B0A8(S57B0A8 *self) {
    if (self->unk0 == 3) {
        return self->v3();
    }
    return 0;
}

struct S57B0F4_data { s32 unk0; };
struct S57B0F4 : Virtuals<S57B0F4_data, 2> { virtual s32 v3(); };
s32 func_0057B0F4(S57B0F4 *self) {
    if (self->unk0 == 4) {
        return self->v3();
    }
    return 0;
}

struct S57B140_data { s32 unk0; };
struct S57B140 : Virtuals<S57B140_data, 2> { virtual s32 v3(); };
s32 func_0057B140(S57B140 *self) {
    if (self->unk0 == 5) {
        return self->v3();
    }
    return 0;
}

struct S57B18C_data { s32 unk0; };
struct S57B18C : Virtuals<S57B18C_data, 2> { virtual s32 v3(); };
s32 func_0057B18C(S57B18C *self) {
    if (self->unk0 == 6) {
        return self->v3();
    }
    return 0;
}

struct S57B1D8_data { s32 unk0; };
struct S57B1D8 : Virtuals<S57B1D8_data, 2> { virtual s32 v3(); };
s32 func_0057B1D8(S57B1D8 *self) {
    if (self->unk0 == 7) {
        return self->v3();
    }
    return 0;
}

struct S57B224_data { s32 unk0; };
struct S57B224 : Virtuals<S57B224_data, 2> { virtual s32 v3(); };
s32 func_0057B224(S57B224 *self) {
    if (self->unk0 == 8) {
        return self->v3();
    }
    return 0;
}

struct S57B3C4 { PAD(0, 4); void *unk4; };
void func_0057B3C4(S57B3C4 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067A390;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S57B498 { PAD(0, 4); void *unk4; };
void func_0057B498(S57B498 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067A390;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S57B56C { PAD(0, 4); void *unk4; };
void func_0057B56C(S57B56C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067A390;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S57B644 { PAD(0, 4); void *unk4; };
void func_0057B644(S57B644 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067A390;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S57B71C { PAD(0, 4); void *unk4; };
void func_0057B71C(S57B71C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067A390;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S57CA10 { PAD(0, 0x20); void *unk20; };
void func_0057CA10(S57CA10 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D8EC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S57CB34 { PAD(0, 0x20); void *unk20; };
void func_0057CB34(S57CB34 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D92C;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S57DB7C { PAD(0, 0x20); void *unk20; };
void func_0057DB7C(S57DB7C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D9EC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S57DCB0 { PAD(0, 0x20); void *unk20; };
void func_0057DCB0(S57DCB0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065DA2C;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S57DDDC { void *unk0; };
void func_0057DDDC(S57DDDC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DDE4;
        D_00635C58 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S57E0B4 { PAD(0, 8); void *unk8; };
void func_0057E0B4(S57E0B4 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067DE2C;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S57E0E8 { PAD(0, 8); void *unk8; };
void func_0057E0E8(S57E0E8 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067DE2C;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S57E198 { void *unk0; };
void func_0057E198(S57E198 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DE98;
        D_00636B28 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S586178 { void *unk0; };
void func_00586178(S586178 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067E308;
        D_00638098 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5861B4 { PAD(0, 0x2F20); void *unk2F20; void *unk2F24; };
void func_005861B4(S5861B4 *self, s32 arg1) {
    if (self) {
        self->unk2F24 = D_0067E318;
        self->unk2F20 = D_0067E328;
        if ((char *)self + 0x2F20) {
            self->unk2F20 = D_0067E308;
            D_00638098 = 0;
        }
        func_003D5DC0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S594068 { void *unk0; };
void func_00594068(S594068 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EAC8;
        D_006349F4 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5941CC { void *unk0; };
void func_005941CC(S5941CC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EAE8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S594BA8_8 : Virtuals<void, 3> { virtual void v4(s32); };
struct S594BA8 { PAD(0, 8); S594BA8_8 *unk8; };
void func_00594BA8(S594BA8 *self, s32 arg1) {
    self->unk8->v4(arg1);
}

struct S594BD8_8 : Virtuals<void, 4> { virtual void v5(); };
struct S594BD8 { PAD(0, 8); S594BD8_8 *unk8; };
void func_00594BD8(S594BD8 *self) {
    self->unk8->v5();
}

struct S594C08_8 : Virtuals<void, 5> { virtual void v6(); };
struct S594C08 { PAD(0, 8); S594C08_8 *unk8; };
void func_00594C08(S594C08 *self) {
    self->unk8->v6();
}

struct S594C38_8 : Virtuals<void, 6> { virtual void v7(s32); };
struct S594C38 { PAD(0, 8); S594C38_8 *unk8; };
void func_00594C38(S594C38 *self, s32 arg1) {
    self->unk8->v7(arg1);
}

struct S594C68_8 : Virtuals<void, 7> { virtual void v8(s32, s32); };
struct S594C68 { PAD(0, 8); S594C68_8 *unk8; };
void func_00594C68(S594C68 *self, s32 arg1, u8 arg2) {
    self->unk8->v8(arg1, arg2);
}

struct S594C9C_8 : Virtuals<void, 8> { virtual void v9(s32); };
struct S594C9C { PAD(0, 8); S594C9C_8 *unk8; };
void func_00594C9C(S594C9C *self, s32 arg1) {
    self->unk8->v9(arg1);
}

struct S594CCC_8 : Virtuals<void, 1> { virtual void v2(); };
struct S594CCC { PAD(0, 8); S594CCC_8 *unk8; };
void func_00594CCC(S594CCC *self) {
    self->unk8->v2();
    func_003F8860(self);
    func_003F8A50(self);
}

void func_00594D18(void *self) {
    func_003F8CD8(self);
    func_003F8860(self);
    func_003F8A50(self);
}

struct S594D4C_8 : Virtuals<void, 2> { virtual void v3(); };
struct S594D4C { PAD(0, 8); S594D4C_8 *unk8; };
void func_00594D4C(S594D4C *self) {
    self->unk8->v3();
}

struct S594E50 { PAD(0, 4); void *unk4; };
void func_00594E50(S594E50 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067EBD8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S595288 { PAD(0, 0xC); void *unkC; };
void func_00595288(S595288 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00676BF4;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S595B34 { PAD(0, 0x20); void *unk20; };
void func_00595B34(S595B34 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065F320;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S595C74 { void *unk0; };
void func_00595C74(S595C74 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067ECC0;
        D_00652418 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5970A0 { void *unk0; };
void func_005970A0(S5970A0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067ED2C;
        D_0065F3B0 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
