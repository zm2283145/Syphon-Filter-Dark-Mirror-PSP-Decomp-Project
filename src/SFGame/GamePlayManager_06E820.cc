/* Drafted by tools/draft.py. The file name SFGame/GamePlayManager.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct P635C50 { PAD(0, 0x3F8); s32 unk3F8; };
struct P634DCC_data { PAD(0, 0x30); };
struct P634DCC_table1 : Virtuals<P634DCC_data, 30> { virtual void v31(s32, s32); };
struct P634DCC : Virtuals<P634DCC_table1, 63> { virtual void v95(); };

extern s8 D_005FE394;
extern P634DCC *D_00634DCC;
extern P635C50 *D_00635C50;
extern char D_0065D890[];
extern char D_006782AC[];
extern char D_006782BC[];
extern char D_00697E20[];
s32 func_0006D31C(void *, void *, s32);
s32 func_0006D478(void *, void *);
s32 func_0006D524(void *, s32);
s32 func_0006D540(void *, void *);
s32 func_0006D5E0(void *, void *);
s32 func_0006D68C(void *, void *);
s32 func_0006D738(void *, void *);
s32 func_0006D818(void *, s32);
s32 func_0006D834(void *, s32, s32);
s32 func_0006D8A8(void *, s32);
s32 func_0006D8FC(void *, void *);
s32 func_0006DA28(void *, s32);
s32 func_0006DA84(void *, s32);
void func_001D3E98(void *, void *, s32);
s32 func_002ECA48(void);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_004F18F0(void *);

struct S6F250_local_0 { char unk0[1]; };
struct S6F250_local { S6F250_local_0 unk0; PAD(1, 0x40); };
struct S6F250_arg1_data { PAD(0, 0x10); };
struct S6F250_arg1 : Virtuals<S6F250_arg1_data, 65> { virtual void v66(void *); };
void func_0006F250(s32 arg0, S6F250_arg1 *arg1) {
    S6F250_local local;
    arg1->v66(&local.unk0);
    func_001D3E98(arg1, &local.unk0, 0);
}

struct S6F2A8_data {
    PAD(0, 0x14);
    u8 unk14;
    PAD(0x15, 0x17);
    s8 unk17;
    PAD(0x18, 0x1C);
    s32 unk1C;
    s32 unk20;
    PAD(0x24, 0x30);
};
struct S6F2A8 : Virtuals<S6F2A8_data, 25> { virtual void v26(); };
void func_0006F2A8(S6F2A8 *self) {
    if (self->unk14) {
        s32 value = self->unk20;
        self->unk14 = 0;
        self->unk1C = value;
        D_005FE394 = 1;
    } else {
        if (!func_002ECA48()) {
            self->unk17 = 1;
        }
        self->v26();
    }
}

s32 func_0006F318(s32 arg0, void *arg1) {
    if (arg1) {
        return func_0006D478(D_00635C50, arg1);
    }
    return 0;
}

s32 func_0006F378(s32 arg0, s32 arg1) {
    if (arg1) {
        return func_0006D524(D_00635C50, 0);
    }
    return 0;
}

struct S6F3D0_data { PAD(0, 0x30); };
struct S6F3D0 : Virtuals<S6F3D0_data, 41> { virtual s32 v42(s32); };
s32 func_0006F3D0(S6F3D0 *self, s32 arg1) {
    if (arg1) {
        return self->v42(0);
    }
    return 0;
}

struct S6F4B4_data { PAD(0, 0x30); };
struct S6F4B4 : Virtuals<S6F4B4_data, 43> { virtual s32 v44(s32); };
s32 func_0006F4B4(S6F4B4 *self, s32 arg1) {
    if (arg1) {
        return self->v44(0);
    }
    return 0;
}

struct S6F598_data { PAD(0, 0x30); };
struct S6F598 : Virtuals<S6F598_data, 45> { virtual s32 v46(s32); };
s32 func_0006F598(S6F598 *self, s32 arg1) {
    if (arg1) {
        return self->v46(0);
    }
    return 0;
}

struct S6F630_data { PAD(0, 0x30); };
struct S6F630 : Virtuals<S6F630_data, 47> { virtual s32 v48(s32); };
s32 func_0006F630(S6F630 *self, s32 arg1) {
    if (arg1) {
        return self->v48(0);
    }
    return 0;
}

s32 func_0006F760(s32 arg0, void *arg1) {
    if (arg1) {
        return func_0006D31C(D_00635C50, arg1, 6);
    }
    return 0;
}

s32 func_0006F7C8(s32 arg0, void *arg1) {
    if (arg1) {
        s32 value = func_0006D31C(D_00635C50, arg1, 1);
        return value + func_0006D31C(D_00635C50, arg1, 0);
    }
    return 0;
}

s32 func_0006F888(s32 arg0, void *arg1) {
    if (arg1) {
        return func_0006D8FC(D_00635C50, arg1);
    }
    return 0;
}

s32 func_0006F8E8(s32 arg0, void *arg1) {
    if (arg1) {
        return func_0006D5E0(D_00635C50, arg1);
    }
    return 0;
}

s32 func_0006F948(s32 arg0, void *arg1) {
    if (arg1) {
        return func_0006D68C(D_00635C50, arg1);
    }
    return 0;
}

s32 func_0006F9A8(s32 arg0, void *arg1) {
    if (arg1) {
        return func_0006D738(D_00635C50, arg1);
    }
    return 0;
}

s32 func_0006FA08(s32 arg0, void *arg1) {
    if (arg1) {
        return func_0006D540(D_00635C50, arg1);
    }
    return 0;
}

struct S6FA68_data { PAD(0, 0x30); };
struct S6FA68 : Virtuals<S6FA68_data, 65> { virtual s32 v66(s32); };
s32 func_0006FA68(S6FA68 *self, s32 arg1) {
    if (arg1) {
        return self->v66(0);
    }
    return 0;
}

s32 func_0006FAB0(s32 arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < D_00635C50->unk3F8) {
        return func_0006D834(D_00635C50, arg1, 1);
    }
    return 0;
}

struct S6FB04_data { PAD(0, 0x30); };
struct S6FB04 : Virtuals<S6FB04_data, 67> { virtual s32 v68(s32); };
s32 func_0006FB04(S6FB04 *self, s32 arg1) {
    if (arg1) {
        return self->v68(0);
    }
    return 0;
}

s32 func_0006FB4C(s32 arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < D_00635C50->unk3F8) {
        return func_0006D818(D_00635C50, arg1);
    }
    return 0;
}

struct S6FB9C_data { PAD(0, 0x30); };
struct S6FB9C : Virtuals<S6FB9C_data, 69> { virtual s32 v70(s32); };
s32 func_0006FB9C(S6FB9C *self, s32 arg1) {
    if (arg1) {
        return self->v70(0);
    }
    return 0;
}

s32 func_0006FBE4(s32 arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < D_00635C50->unk3F8) {
        return func_0006D8A8(D_00635C50, arg1);
    }
    return 0;
}

struct S6FC34_data { PAD(0, 0x30); };
struct S6FC34 : Virtuals<S6FC34_data, 71> { virtual s32 v72(s32); };
s32 func_0006FC34(S6FC34 *self, s32 arg1) {
    if (arg1) {
        return self->v72(0);
    }
    return 0;
}

s32 func_0006FC7C(s32 arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < D_00635C50->unk3F8) {
        return func_0006DA28(D_00635C50, arg1);
    }
    return 0;
}

struct S6FCCC_data { PAD(0, 0x30); };
struct S6FCCC : Virtuals<S6FCCC_data, 73> { virtual s32 v74(s32, s32); };
s32 func_0006FCCC(S6FCCC *self, s32 arg1, s32 arg2) {
    if (arg1) {
        return self->v74(0, arg2);
    }
    return 0;
}

struct S6FE24_data { PAD(0, 0x30); };
struct S6FE24 : Virtuals<S6FE24_data, 75> { virtual s32 v76(s32); };
s32 func_0006FE24(S6FE24 *self, s32 arg1) {
    if (arg1) {
        return self->v76(0);
    }
    return 0;
}

s32 func_0006FE6C(s32 arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < D_00635C50->unk3F8) {
        return func_0006DA84(D_00635C50, 1);
    }
    return 0;
}

struct S6FEB4_data { PAD(0, 0x30); };
struct S6FEB4 : Virtuals<S6FEB4_data, 77> { virtual s32 v78(s32); };
s32 func_0006FEB4(S6FEB4 *self, s32 arg1) {
    if (arg1) {
        return self->v78(0);
    }
    return 0;
}

struct S6FFF8_data { PAD(0, 0x30); };
struct S6FFF8 : Virtuals<S6FFF8_data, 79> { virtual s32 v80(s32); };
s32 func_0006FFF8(S6FFF8 *self, s32 arg1) {
    if (arg1) {
        return self->v80(0);
    }
    return 0;
}

struct S70168_data { PAD(0, 0x30); };
struct S70168 : Virtuals<S70168_data, 81> { virtual s32 v82(s32); };
s32 func_00070168(S70168 *self, s32 arg1) {
    if (arg1) {
        return self->v82(0);
    }
    return 0;
}

struct S70268_data { PAD(0, 0x30); };
struct S70268 : Virtuals<S70268_data, 83> { virtual s32 v84(s32); };
s32 func_00070268(S70268 *self, s32 arg1) {
    if (arg1) {
        return self->v84(0);
    }
    return 0;
}

struct S7034C_data { PAD(0, 0x30); };
struct S7034C : Virtuals<S7034C_data, 86> { virtual s32 v87(s32); };
s32 func_0007034C(S7034C *self, s32 arg1) {
    if (arg1) {
        return self->v87(0);
    }
    return 0;
}

void func_00071310(s32 arg0, s32 arg1) {
    D_00634DCC->v31(arg0, arg1);
}

struct S71444_local_0 { char unk0[1]; };
struct S71444_local { S71444_local_0 unk0; PAD(1, 0x18); s32 unk18; PAD(0x1C, 0x20); void *unk20; };
void func_00071444(void) {
    S71444_local local;
    func_0039BD78(&local.unk0, D_00697E20);
    local.unk20 = D_0065D890;
    local.unk20 = D_006782BC;
    local.unk18 = 0x40;
    D_00634DCC->v95();
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S51EBD8 { void *unk0; };
void func_0051EBD8(S51EBD8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006782AC;
        D_00634DCC = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51EED0 { PAD(0, 0x28); f32 unk28; };
f32 func_0051EED0(S51EED0 *self) {
    return self->unk28;
}

struct S51F054 { PAD(0, 0x20); void *unk20; };
void func_0051F054(S51F054 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51F0B0 { PAD(0, 0x20); void *unk20; };
void func_0051F0B0(S51F0B0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
