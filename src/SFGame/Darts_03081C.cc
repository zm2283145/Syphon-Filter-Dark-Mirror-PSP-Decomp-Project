/* Drafted by tools/draft.py. The file name SFGame/Darts.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct P635AA8 { PAD(0, 0xCC); void *unkCC; };

extern s32 D_00612B78;
extern void *D_00634FF4;
extern s32 D_00635AA4;
extern P635AA8 *D_00635AA8;
extern char D_00636E68[];
extern char D_00637150[];
extern char D_00637178[];
extern char D_00637450[];
extern char D_00637728[];
extern char D_00637A00[];
extern char D_00637CD8[];
extern s32 D_0063805C;
extern char D_0063DB5C[];
extern char D_006599EC[];
extern char D_00677710[];
extern char D_00692D00[];
void func_0003081C(void *, s32, void *);
void func_000308DC(void *, s32, void *, void *);
void func_00030AB8(void *, s32, void *, void *);
struct S30BA4;
void func_00030BA4(S30BA4 *self, s32 arg1);
void func_00030C00(void *);
void func_00030EB4(void *self);
void func_00079FB8(void *, void *, s32);
void func_0007AA04(void *, s32);
void func_00109FD8(void *, void *, s32);
void func_0025AD94(void *, void *);
void func_002FB2C0(void *, s32);
void func_003004BC(void *);
void func_0039BDE4(void *, s32);
void func_003C3A24(void *, void *);
void func_00402E74(void *, f32);
void func_004F18F0(void *);

struct S30BA4 { PAD(0, 0x10); void *unk10; };
void func_00030BA4(S30BA4 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00636E68;
        func_002FB2C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_00030EB4(void *self) {
    func_003004BC(self);
    func_0025AD94(D_00634FF4, self);
    func_00109FD8(D_00635AA8->unkCC, self, 0);
    func_00402E74(self, 0.1f);
}

struct S33394 { PAD(0, 0x10); void *unk10; PAD(0x14, 0xB0); s32 unkB0; };
S33394 *func_00033394(S33394 *self, s32 arg1, void *arg2) {
    func_0003081C(self, arg1, arg2);
    self->unk10 = D_00637178;
    self->unkB0 = 1;
    func_00030C00(self);
    return self;
}

struct S333D8 { PAD(0, 0x10); void *unk10; PAD(0x14, 0xB0); s32 unkB0; };
S333D8 *func_000333D8(S333D8 *self, s32 arg1, void *arg2, void *arg3) {
    func_000308DC(self, arg1, arg2, arg3);
    self->unk10 = D_00637178;
    self->unkB0 = 1;
    func_00030C00(self);
    return self;
}

struct S3341C { PAD(0, 0x10); void *unk10; PAD(0x14, 0xB0); s32 unkB0; };
S3341C *func_0003341C(S3341C *self, s32 arg1, void *arg2, void *arg3) {
    func_00030AB8(self, arg1, arg2, arg3);
    self->unk10 = D_00637178;
    self->unkB0 = 1;
    func_00030C00(self);
    return self;
}

struct S33460 { PAD(0, 0x10); void *unk10; };
void func_00033460(S33460 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00637178;
        func_00030BA4((S30BA4 *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S339BC { PAD(0, 0x10); void *unk10; PAD(0x14, 0xB0); s32 unkB0; };
S339BC *func_000339BC(S339BC *self, s32 arg1, void *arg2) {
    func_0003081C(self, arg1, arg2);
    self->unk10 = D_00637450;
    self->unkB0 = 2;
    func_00030C00(self);
    return self;
}

struct S33A00 { PAD(0, 0x10); void *unk10; PAD(0x14, 0xB0); s32 unkB0; };
S33A00 *func_00033A00(S33A00 *self, s32 arg1, void *arg2, void *arg3) {
    func_000308DC(self, arg1, arg2, arg3);
    self->unk10 = D_00637450;
    self->unkB0 = 2;
    func_00030C00(self);
    return self;
}

struct S33A44 { PAD(0, 0x10); void *unk10; PAD(0x14, 0xB0); s32 unkB0; };
S33A44 *func_00033A44(S33A44 *self, s32 arg1, void *arg2, void *arg3) {
    func_00030AB8(self, arg1, arg2, arg3);
    self->unk10 = D_00637450;
    self->unkB0 = 2;
    func_00030C00(self);
    return self;
}

struct S33A88 { PAD(0, 0x10); void *unk10; };
void func_00033A88(S33A88 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00637450;
        func_00030BA4((S30BA4 *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S33AE4 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0xB0);
    s32 unkB0;
    PAD(0xB4, 0xC0);
    s8 unkC0;
    PAD(0xC1, 0xC8);
    f32 unkC8;
};
S33AE4 *func_00033AE4(S33AE4 *self, s32 arg1, void *arg2) {
    func_0003081C(self, arg1, arg2);
    self->unk10 = D_00637728;
    self->unkB0 = 3;
    self->unkC0 = 0;
    self->unkC8 = 0.0f;
    func_00030C00(self);
    return self;
}

struct S33B34 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0xB0);
    s32 unkB0;
    PAD(0xB4, 0xC0);
    s8 unkC0;
    PAD(0xC1, 0xC8);
    f32 unkC8;
};
S33B34 *func_00033B34(S33B34 *self, s32 arg1, void *arg2, void *arg3) {
    func_000308DC(self, arg1, arg2, arg3);
    self->unk10 = D_00637728;
    self->unkB0 = 3;
    self->unkC0 = 0;
    self->unkC8 = 0.0f;
    func_00030C00(self);
    return self;
}

struct S33B84 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0xB0);
    s32 unkB0;
    PAD(0xB4, 0xC0);
    s8 unkC0;
    PAD(0xC1, 0xC8);
    f32 unkC8;
};
S33B84 *func_00033B84(S33B84 *self, s32 arg1, void *arg2, void *arg3) {
    func_00030AB8(self, arg1, arg2, arg3);
    self->unk10 = D_00637728;
    self->unkB0 = 3;
    self->unkC0 = 0;
    self->unkC8 = 0.0f;
    func_00030C00(self);
    return self;
}

struct S33BD4 { PAD(0, 0x10); void *unk10; };
void func_00033BD4(S33BD4 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00637728;
        func_00030BA4((S30BA4 *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S33C9C {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0xB0);
    s32 unkB0;
    PAD(0xB4, 0xC0);
    s8 unkC0;
    PAD(0xC1, 0xC4);
    f32 unkC4;
    f32 unkC8;
    s32 unkCC;
    s32 unkD0;
};
S33C9C *func_00033C9C(S33C9C *self, s32 arg1, void *arg2) {
    func_0003081C(self, arg1, arg2);
    self->unk10 = D_00637A00;
    self->unkB0 = 4;
    self->unkC8 = 0.0f;
    self->unkC4 = 0.0f;
    self->unkC0 = 0;
    self->unkCC = 0;
    self->unkD0 = 0;
    func_00030C00(self);
    return self;
}

struct S33CF8 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0xB0);
    s32 unkB0;
    PAD(0xB4, 0xC0);
    s8 unkC0;
    PAD(0xC1, 0xC4);
    f32 unkC4;
    f32 unkC8;
    s32 unkCC;
    s32 unkD0;
};
S33CF8 *func_00033CF8(S33CF8 *self, s32 arg1, void *arg2, void *arg3) {
    func_000308DC(self, arg1, arg2, arg3);
    self->unk10 = D_00637A00;
    self->unkB0 = 4;
    self->unkC8 = 0.0f;
    self->unkC4 = 0.0f;
    self->unkC0 = 0;
    self->unkCC = 0;
    self->unkD0 = 0;
    func_00030C00(self);
    return self;
}

struct S33D54 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0xB0);
    s32 unkB0;
    PAD(0xB4, 0xC0);
    s8 unkC0;
    PAD(0xC1, 0xC4);
    f32 unkC4;
    f32 unkC8;
    s32 unkCC;
    s32 unkD0;
};
S33D54 *func_00033D54(S33D54 *self, s32 arg1, void *arg2, void *arg3) {
    func_00030AB8(self, arg1, arg2, arg3);
    self->unk10 = D_00637A00;
    self->unkB0 = 4;
    self->unkC8 = 0.0f;
    self->unkC4 = 0.0f;
    self->unkC0 = 0;
    self->unkCC = 0;
    self->unkD0 = 0;
    func_00030C00(self);
    return self;
}

struct S33DB0 { PAD(0, 0x10); void *unk10; };
void func_00033DB0(S33DB0 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00637A00;
        func_00030BA4((S30BA4 *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S3419C {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0xB0);
    s32 unkB0;
    PAD(0xB4, 0xC0);
    s8 unkC0;
    PAD(0xC1, 0xC4);
    f32 unkC4;
};
S3419C *func_0003419C(S3419C *self, s32 arg1, void *arg2) {
    func_0003081C(self, arg1, arg2);
    self->unk10 = D_00637CD8;
    self->unkB0 = 5;
    self->unkC0 = 0;
    self->unkC4 = 0.0f;
    func_00030C00(self);
    return self;
}

struct S341EC {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0xB0);
    s32 unkB0;
    PAD(0xB4, 0xC0);
    s8 unkC0;
    PAD(0xC1, 0xC4);
    f32 unkC4;
};
S341EC *func_000341EC(S341EC *self, s32 arg1, void *arg2, void *arg3) {
    func_000308DC(self, arg1, arg2, arg3);
    self->unk10 = D_00637CD8;
    self->unkB0 = 5;
    self->unkC0 = 0;
    self->unkC4 = 0.0f;
    func_00030C00(self);
    return self;
}

struct S3423C {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0xB0);
    s32 unkB0;
    PAD(0xB4, 0xC0);
    s8 unkC0;
    PAD(0xC1, 0xC4);
    f32 unkC4;
};
S3423C *func_0003423C(S3423C *self, s32 arg1, void *arg2, void *arg3) {
    func_00030AB8(self, arg1, arg2, arg3);
    self->unk10 = D_00637CD8;
    self->unkB0 = 5;
    self->unkC0 = 0;
    self->unkC4 = 0.0f;
    func_00030C00(self);
    return self;
}

struct S3428C { PAD(0, 0x10); void *unk10; };
void func_0003428C(S3428C *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00637CD8;
        func_00030BA4((S30BA4 *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S344C8_local_0 { char unk0[1]; };
struct S344C8_local_30 { char unk0[1]; };
struct S344C8_local {
    S344C8_local_0 unk0;
    PAD(1, 0x1C);
    s32 unk1C;
    void *unk20;
    PAD(0x24, 0x30);
    S344C8_local_30 unk30;
    PAD(0x31, 0x1C0);
};
void func_000344C8(void *self) {
    S344C8_local local;
    func_00079FB8(&local.unk0, D_00692D00, 0);
    local.unk1C = 5;
    ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, D_00635AA4, 0);
    func_00030EB4(self);
    local.unk20 = D_0063DB5C;
    func_0007AA04(&local.unk30, 2);
    func_0039BDE4(&local.unk0, 0);
}

struct S51478C { PAD(0, 0x20); void *unk20; };
void func_0051478C(S51478C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00637150;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5147F8 { void *unk0; };
void func_005147F8(S5147F8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00677710;
        D_0063805C = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S514D58 { PAD(0, 0x20); void *unk20; };
void func_00514D58(S514D58 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0063DB5C;
        func_0007AA04((char *)self + 0x30, 2);
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S514DC8 { PAD(0, 0x20); void *unk20; };
void func_00514DC8(S514DC8 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006599EC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S514E24_18 { s8 unk0; };
struct S514E24_C : Virtuals<void, 0> { virtual void v1(void *); };
struct S514E24 { PAD(0, 0xC); S514E24_C *unkC; PAD(0x10, 0x18); S514E24_18 *unk18; u8 unk1C; };
void func_00514E24(S514E24 *self) {
    self->unk18->unk0 = self->unk1C;
    if (self->unkC) {
        self->unkC->v1(self->unk18);
    }
}

struct S514E70_C : Virtuals<void, 0> { virtual void v1(void *); };
struct S514E70 { PAD(0, 0xC); S514E70_C *unkC; PAD(0x10, 0x18); void *unk18; };
void func_00514E70(S514E70 *self, void *arg1) {
    func_003C3A24(self->unk18, arg1);
    if (self->unkC) {
        self->unkC->v1(self->unk18);
    }
}

}
