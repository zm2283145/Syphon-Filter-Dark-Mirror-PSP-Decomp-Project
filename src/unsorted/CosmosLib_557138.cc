/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern f32 D_00617BC8;
extern s32 D_006349F0;
extern s32 D_00635AB0;
extern s32 D_00639A2C;
extern s32 D_00643748;
extern char D_00659C34[];
extern char D_00659CAC[];
extern char D_0065AD00[];
extern char D_0065AE10[];
extern char D_0065B330[];
extern char D_0065B440[];
extern char D_0065B690[];
extern char D_0065C9C4[];
extern char D_0065CFDC[];
extern char D_0065D890[];
extern char D_0067C780[];
extern char D_0067CB7C[];
extern char D_0067D0F0[];
extern char D_0067D12C[];
extern char D_0067D8F8[];
extern char D_0067D91C[];
extern char D_0067DAB4[];
void func_0030DDE4(void *, s32);
void func_0030EA80(void *, s32);
void func_0037A33C(void *, s32);
void func_0039BDE4(void *, s32);
void func_00401EF0(void *, s32);
void func_004F18F0(void *);

struct S557370_data { s32 unk0; u8 unk4; PAD(5, 0x1C); };
struct S557370 : Virtuals<S557370_data, 5> {
    virtual void v6(f32);
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
};
void func_00557370(S557370 *self, u8 arg1) {
    if (notEqual(self->unk0 & 0x20, 0) && !self->unk4) {
        self->v6(0.0f);
    }
    if (arg1) {
        self->v11();
        self->v12();
    }
    self->unk4 = 0;
}

struct S557414_data { s32 unk0; u8 unk4; PAD(5, 0x54); };
struct S557414 : Virtuals<S557414_data, 5> {
    virtual void v6(f32);
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
};
void func_00557414(S557414 *self, u8 arg1) {
    if (notEqual(self->unk0 & 0x20, 0) && !self->unk4) {
        self->v6(0.0f);
    }
    if (arg1) {
        self->v11();
        self->v12();
    }
    self->unk4 = 0;
}

struct S55757C_data { s32 unk0; PAD(4, 0x1C); };
struct S55757C : Virtuals<S55757C_data, 1> { virtual void v2(s32); };
void func_0055757C(S55757C *self, s32 arg1) {
    if (notEqual(self->unk0 & 4, 0)) {
        self->v2(arg1 + 0xC);
    }
}

struct S5575D0_data { s32 unk0; PAD(4, 0x1C); };
struct S5575D0 : Virtuals<S5575D0_data, 1> { virtual void v2(s32); };
void func_005575D0(S5575D0 *self, s32 arg1) {
    if (notEqual(self->unk0 & 4, 0)) {
        self->v2(arg1);
    }
}

struct S5579F0_data { s32 unk0; PAD(4, 0x54); };
struct S5579F0 : Virtuals<S5579F0_data, 1> { virtual void v2(s32); };
void func_005579F0(S5579F0 *self, s32 arg1) {
    if (notEqual(self->unk0 & 4, 0)) {
        self->v2(arg1 + 0x20);
    }
}

struct S557A44_data { s32 unk0; PAD(4, 0x54); };
struct S557A44 : Virtuals<S557A44_data, 1> { virtual void v2(s32); };
void func_00557A44(S557A44 *self, s32 arg1) {
    if (notEqual(self->unk0 & 4, 0)) {
        self->v2(arg1);
    }
}

struct S562938 { PAD(0, 0x20); void *unk20; };
void func_00562938(S562938 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00659C34;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S562A5C { PAD(0, 0x20); void *unk20; };
void func_00562A5C(S562A5C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00659CAC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S562E80 { PAD(0, 8); void *unk8; };
void func_00562E80(S562E80 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067C780;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S562EBC { PAD(0, 8); void *unk8; };
void func_00562EBC(S562EBC *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067C780;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S562EF0 { PAD(0, 8); void *unk8; };
void func_00562EF0(S562EF0 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067C780;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S562F24 { PAD(0, 8); void *unk8; };
void func_00562F24(S562F24 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067C780;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S562F58 { PAD(0, 0x20); void *unk20; };
void func_00562F58(S562F58 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S565E98 { void *unk0; };
void func_00565E98(S565E98 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0065AD00;
        func_00401EF0((char *)self + 0x54, 2);
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S565F84 { void *unk0; };
void func_00565F84(S565F84 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0065AE10;
        func_0030DDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S566154_4 : Virtuals<void, 9> { virtual void v10(s32); };
struct S566154 { PAD(0, 4); S566154_4 *unk4; };
void func_00566154(S566154 *self, s32 arg1) {
    self->unk4->v10(arg1);
}

struct S566184_4 : Virtuals<void, 11> { virtual void v12(); };
struct S566184 { PAD(0, 4); S566184_4 *unk4; };
void func_00566184(S566184 *self) {
    self->unk4->v12();
}

struct S566C54 { void *unk0; };
void func_00566C54(S566C54 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0065B330;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S566D34 { void *unk0; };
void func_00566D34(S566D34 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0065B440;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56733C { void *unk0; };
void func_0056733C(S56733C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0065B690;
        func_0030DDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S567810 { void *unk0; };
void func_00567810(S567810 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067CB7C;
        D_006349F0 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56B1DC { PAD(0, 0x20); void *unk20; };
void func_0056B1DC(S56B1DC *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0067D0F0;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56B308 { PAD(0, 4); void *unk4; };
void func_0056B308(S56B308 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067D12C;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S57685C { PAD(0, 0x10); void *unk10; };
void func_0057685C(S57685C *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0065C9C4;
        func_0037A33C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

f32 func_00576B84(void) {
    return D_00617BC8;
}

struct S576B90 { void *unk0; };
void func_00576B90(S576B90 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D8F8;
        D_00635AB0 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S576C84 { PAD(0, 0x20); void *unk20; };
void func_00576C84(S576C84 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065CFDC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S576DB0 { void *unk0; };
void func_00576DB0(S576DB0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D91C;
        D_00639A2C = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S578B48 { void *unk0; };
void func_00578B48(S578B48 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DAB4;
        D_00643748 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S578B84 { void *unk0; };
void func_00578B84(S578B84 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DAB4;
        D_00643748 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S57A54C { PAD(0, 0x20); void *unk20; };
void func_0057A54C(S57A54C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
