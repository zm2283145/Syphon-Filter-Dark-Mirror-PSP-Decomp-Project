/* Drafted by tools/draft.py. The file name CosmosLib/ska.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern char D_0065DF9C[];
extern char D_0067E52C[];
extern char D_0067E5BC[];
extern char D_0067E5E4[];
extern char D_0067E5FC[];
extern char D_0067E67C[];
extern char D_0067E6AC[];
extern char D_0067E6D4[];
extern char D_0067E6FC[];
extern char D_0067E734[];
extern char D_0067E744[];
extern char D_0067E78C[];
void func_0039B680(void *, void *, s32);
void func_0039BB04(void *, void *, s32);
void func_0039BDE4(void *, s32);
void func_003E8494(void *, s32);
void func_0040DF6C(void *, s32);
void func_004F18F0(void *);

struct S58CFC4 { void *unk0; };
void func_0058CFC4(S58CFC4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067E52C;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S58CFF8 { PAD(0, 0x50); void *unk50; };
void func_0058CFF8(S58CFF8 *self, s32 arg1) {
    if (self) {
        self->unk50 = D_0065DF9C;
        func_0040DF6C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S58D054 { PAD(0, 0x40); void *unk40; };
void func_0058D054(S58D054 *self, s32 arg1) {
    if (self) {
        self->unk40 = D_0067E78C;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5903C0 { PAD(0, 0x20); void *unk20; };
void func_005903C0(S5903C0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0067E5BC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S59085C { void *unk0; };
void func_0059085C(S59085C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067E5E4;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5919B4 { void *unk0; };
void func_005919B4(S5919B4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067E5FC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5919E8_4 : Virtuals<void, 2> { virtual void v3(s32); };
struct S5919E8 { PAD(0, 4); S5919E8_4 *unk4; };
void func_005919E8(S5919E8 *self, s32 arg1) {
    self->unk4->v3(arg1);
}

struct S591A18_4 : Virtuals<void, 3> { virtual void v4(s32, s32); };
struct S591A18 { PAD(0, 4); S591A18_4 *unk4; };
void func_00591A18(S591A18 *self, s32 arg1, u8 arg2) {
    self->unk4->v4(arg1, arg2);
}

struct S591A4C_4 : Virtuals<void, 4> { virtual void v5(s32); };
struct S591A4C { PAD(0, 4); S591A4C_4 *unk4; };
void func_00591A4C(S591A4C *self, s32 arg1) {
    self->unk4->v5(arg1);
}

struct S591A7C { void *unk0; PAD(4, 0x4C); void *unk4C; };
void func_00591A7C(S591A7C *self, s32 arg1) {
    if (self) {
        self->unk4C = D_0067E6AC;
        self->unk0 = D_0067E6D4;
        func_003E8494((char *)self + 0x24, 2);
        self->unk0 = D_0067E5FC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S591AF0 { void *unk0; };
void func_00591AF0(S591AF0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067E67C;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S591B24 { PAD(0, 0x14); void *unk14; };
void func_00591B24(S591B24 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0067E734;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S591B58 { PAD(0, 8); void *unk8; };
void func_00591B58(S591B58 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067E744;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S591DD8_4 : Virtuals<void, 2> { virtual void v3(); };
struct S591DD8 { PAD(0, 4); S591DD8_4 *unk4; };
void func_00591DD8(S591DD8 *self) {
    self->unk4->v3();
}

struct S591E08_4 : Virtuals<void, 3> { virtual void v4(s32); };
struct S591E08 { PAD(0, 4); S591E08_4 *unk4; };
void func_00591E08(S591E08 *self, s32 arg1) {
    self->unk4->v4(arg1);
}

struct S591E38_4 : Virtuals<void, 4> { virtual void v5(s32, s32); };
struct S591E38 { PAD(0, 4); S591E38_4 *unk4; };
void func_00591E38(S591E38 *self, s32 arg1, u8 arg2) {
    self->unk4->v5(arg1, arg2);
}

struct S591E6C_4 : Virtuals<void, 5> { virtual void v6(s32); };
struct S591E6C { PAD(0, 4); S591E6C_4 *unk4; };
void func_00591E6C(S591E6C *self, s32 arg1) {
    self->unk4->v6(arg1);
}

struct S591E9C { void *unk0; };
void func_00591E9C(S591E9C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067E6FC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S59228C_4 : Virtuals<void, 1> { virtual void v2(); };
struct S59228C { PAD(0, 4); S59228C_4 *unk4; };
void func_0059228C(S59228C *self) {
    self->unk4->v2();
}

struct S5922BC_4 : Virtuals<void, 6> { virtual void v7(); };
struct S5922BC { PAD(0, 4); S5922BC_4 *unk4; };
void func_005922BC(S5922BC *self) {
    self->unk4->v7();
}

struct S5922EC_4 : Virtuals<void, 7> { virtual void v8(s32); };
struct S5922EC { PAD(0, 4); S5922EC_4 *unk4; };
void func_005922EC(S5922EC *self, s32 arg1) {
    self->unk4->v8(arg1);
}

struct S59231C_4 : Virtuals<void, 8> { virtual void v9(s32, s32); };
struct S59231C { PAD(0, 4); S59231C_4 *unk4; };
void func_0059231C(S59231C *self, s32 arg1, u8 arg2) {
    self->unk4->v9(arg1, arg2);
}

struct S592350_4 : Virtuals<void, 9> { virtual void v10(s32); };
struct S592350 { PAD(0, 4); S592350_4 *unk4; };
void func_00592350(S592350 *self, s32 arg1) {
    self->unk4->v10(arg1);
}

struct S593538_local { s32 unk0; };
struct S593538_arg1 { s32 unk0; };
void func_00593538(void *self, S593538_arg1 *arg1) {
    S593538_local local;
    func_0039BB04(self, &local.unk0, 4);
    arg1->unk0 = local.unk0;
}

struct S593588_local { s32 unk0; };
struct S593588_arg1 { s32 unk0; };
void func_00593588(void *self, S593588_arg1 *arg1) {
    S593588_local local;
    func_0039BB04(self, &local.unk0, 4);
    arg1->unk0 = local.unk0;
}

struct S5935D8_local { s32 unk0; };
struct S5935D8_arg1 { s32 unk0; };
void func_005935D8(void *self, S5935D8_arg1 *arg1) {
    S5935D8_local local;
    func_0039BB04(self, &local.unk0, 4);
    arg1->unk0 = local.unk0;
}

struct S59360C_local { s32 unk0; };
void func_0059360C(void *self, s32 arg1) {
    S59360C_local local;
    local.unk0 = arg1;
    func_0039B680(self, &local.unk0, 4);
}

struct S593630_local { s32 unk0; };
void func_00593630(void *self, s32 arg1) {
    S593630_local local;
    local.unk0 = arg1;
    func_0039B680(self, &local.unk0, 4);
}

struct S593654_local { s32 unk0; };
s32 func_00593654(void *self) {
    S593654_local local;
    func_0039BB04(self, &local.unk0, 4);
    return local.unk0;
}

struct S593678_local { s32 unk0; };
s32 func_00593678(void *self) {
    S593678_local local;
    func_0039BB04(self, &local.unk0, 4);
    return local.unk0;
}

}
