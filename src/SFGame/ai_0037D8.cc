/* Drafted by tools/draft.py. The file name SFGame/ai.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern char D_00634DDC[];
extern char D_00634F34[];
extern char D_00634FA4[];
extern s32 D_00634FEC;
extern char D_00634FFC[];
extern char D_00635074[];
extern char D_006350C4[];
extern char D_00676A88[];
extern char D_00676AB0[];
extern char D_00676B00[];
extern char D_00676B28[];
extern char D_00676B38[];
s32 func_0000669C(void *, void *, s32, s32);
void func_0000739C(void *, s32, s32, f32, f32);
struct S7418;
struct S7418_arg1;
S7418 *func_00007418(S7418 *self, S7418_arg1 *arg1, s32 arg2, f32 f0, f32 f1);
void func_00066388(void *, s32);
s32 func_002ECA48(void);
void func_0039BDE4(void *, s32);
void func_00402888(void *, s32);
void func_004F18F0(void *);

struct S4174 { PAD(0, 0x10); void *unk10; };
void func_00004174(S4174 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00634DDC;
        func_00066388(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S440C_28_data { PAD(0, 0x10); };
struct S440C_28 : Virtuals<S440C_28_data, 82> { virtual void v83(s32); };
struct S440C { PAD(0, 0x28); S440C_28 *unk28; PAD(0x2C, 0x3C); s32 unk3C; };
void func_0000440C(S440C *self, s32 arg1) {
    self->unk3C = arg1;
    if (func_002ECA48() && self->unk28) {
        self->unk28->v83(arg1);
    }
}

struct S6630_local_0 { char unk0[1]; };
struct S6630_local { S6630_local_0 unk0; PAD(1, 0x10); };
struct S6630_arg1_data { PAD(0, 0x10); };
struct S6630_arg1 : Virtuals<S6630_arg1_data, 55> { virtual void v56(void *, s32); };
s32 func_00006630(void *self, S6630_arg1 *arg1, u8 arg2) {
    S6630_local local;
    arg1->v56(&local.unk0, -1);
    return func_0000669C(self, &local.unk0, arg2, 0);
}

struct S7418 { PAD(0, 0x20); void *unk20; PAD(0x24, 0x34); s32 unk34; };
struct S7418_arg1 { s32 unk0; };
S7418 *func_00007418(S7418 *self, S7418_arg1 *arg1, s32 arg2, f32 f0, f32 f1) {
    func_0000739C(self, 0, arg2, f0, f1);
    self->unk20 = D_00676AB0;
    self->unk34 = arg1->unk0;
    return self;
}

struct S74B8 { PAD(0, 0x20); void *unk20; s32 unk24; PAD(0x28, 0x38); s32 unk38; };
struct S74B8_arg2 { s32 unk0; };
S74B8 *func_000074B8(S74B8 *self, s32 arg1, S74B8_arg2 *arg2, s32 arg3) {
    (void)func_00007418((S7418 *)self, (S7418_arg1 *)arg1, arg3, 0.0f, 0.0f);
    self->unk20 = D_00676B00;
    self->unk38 = arg2->unk0;
    self->unk24 = 2;
    return self;
}

struct S50DE58 { PAD(0, 0x20); void *unk20; };
void func_0050DE58(S50DE58 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006350C4;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50DEB4 { PAD(0, 0x20); void *unk20; };
void func_0050DEB4(S50DEB4 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00635074;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50DF10 { PAD(0, 0x20); void *unk20; };
void func_0050DF10(S50DF10 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00634FFC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50DF6C { PAD(0, 0x20); void *unk20; };
void func_0050DF6C(S50DF6C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00634FFC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50DFD8 { PAD(0, 0x20); void *unk20; };
void func_0050DFD8(S50DFD8 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00634FFC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50E034 { PAD(0, 0x20); void *unk20; };
void func_0050E034(S50E034 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00676B38;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50E090 { void *unk0; };
void func_0050E090(S50E090 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00676B28;
        D_00634FEC = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50E0CC { PAD(0, 0x10); void *unk10; void *unk14; };
void func_0050E0CC(S50E0CC *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00634F34;
        self->unk14 = D_00634FA4;
        if ((char *)self + 20) {
            self->unk14 = D_00676B28;
            D_00634FEC = 0;
        }
        func_00402888(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50E23C { PAD(0, 0x20); void *unk20; };
void func_0050E23C(S50E23C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00676A88;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50E394 { PAD(0, 0x20); void *unk20; };
void func_0050E394(S50E394 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00676A88;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50E504 { PAD(0, 0x20); void *unk20; };
void func_0050E504(S50E504 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00676A88;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50E67C { PAD(0, 0x20); void *unk20; };
void func_0050E67C(S50E67C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00676A88;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50E7C0 { PAD(0, 0x20); void *unk20; };
void func_0050E7C0(S50E7C0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00634FFC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50E81C { PAD(0, 0x20); void *unk20; };
void func_0050E81C(S50E81C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00634FFC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
