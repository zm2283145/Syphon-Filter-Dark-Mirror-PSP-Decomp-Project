/* Drafted by tools/draft.py. The file name SFGame/NpcState.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R39BE1C { s32 unk0; };
struct R1B0174_data { PAD(0, 4); };
struct R1B0174 : Virtuals<R1B0174_data, 4> { virtual s32 v5(); };

extern char D_0064BA48[];
extern char D_0064BCD8[];
extern char D_0064BEE8[];
extern char D_0064BFA0[];
extern char D_0064C058[];
extern char D_0064C110[];
extern char D_0064C280[];
extern char D_0064C338[];
extern char D_0064C480[];
extern char D_0064C760[];
extern char D_0064C818[];
extern char D_0064C8D0[];
extern s32 D_0069210C;
extern s32 D_006B0898;
void func_0018D93C(void *, s32, s32);
void func_0018FD90(void *, s32);
void func_0019024C(void *, s32);
void func_001AF8DC(void *, s32);
R1B0174 *func_001B0174(void *, s32, s32);
void func_001B0264(void *, s32);
void func_001B0330(void *, s32);
void func_001B0678(void *, s32);
void func_001B0984(void *, s32);
void func_001B1158(void *, void *);
void func_001B1E98(void *, s32);
void func_001B6594(void *, s32);
void func_001B71AC(void *, s32, s32);
s32 func_001B74A8(void *, s32, s32);
void func_001B7530(void *);
void func_001B75E0(void *, s32);
s32 func_001B7864(void *, s32, s32);
void func_001BBA40(void *, s32);
void func_0039B384(void *, s32);
R39BE1C *func_0039BE1C(void *);
void func_004F18F0(void *);

struct S1B6948_14 { s32 unk0; };
struct S1B6948 { PAD(0, 0x14); S1B6948_14 *unk14; };
s32 func_001B6948(S1B6948 *self, void *arg1) {
    S1B6948_14 *value = self->unk14;
    if (value) {
        func_0039B384(arg1, value->unk0);
    } else {
        func_0039B384(arg1, 0);
    }
    func_001B1158(self, arg1);
    return 1;
}

struct S1B6D08_18_data { PAD(0, 0x10); };
struct S1B6D08_18 : Virtuals<S1B6D08_18_data, 143> { virtual s32 v144(); virtual s32 v145(); };
struct S1B6D08 { PAD(0, 0x18); S1B6D08_18 *unk18; PAD(0x1C, 0x60); s8 unk60; };
void func_001B6D08(S1B6D08 *self, s32 arg1) {
    func_001B0678(self, arg1);
    if (!(self->unk60 & 8)) {
        s32 value = self->unk18->v145();
        func_001B71AC(self, value, self->unk18->v144());
    }
}

struct S1B6E50_arg1 { PAD(0, 0x24); s32 unk24; s32 unk28; };
struct S1B6E50 { PAD(0, 0x54); s32 unk54; s32 unk58; PAD(0x5C, 0x60); s8 unk60; };
s32 func_001B6E50(S1B6E50 *self, S1B6E50_arg1 *arg1) {
    if (func_0039BE1C(arg1)->unk0 == D_0069210C) {
        if (arg1->unk24 == 7 && (self->unk60 & 8)) {
            if (!func_001B74A8(self, self->unk58, self->unk54)) {
                func_001B7530(self);
            }
        }
    } else {
        if (func_0039BE1C(arg1)->unk0 == D_006B0898 && arg1->unk24 == 2) {
            func_001B75E0(self, arg1->unk28);
        }
    }
    return 0;
}

struct S1B6F1C_18_data { PAD(0, 0x10); };
struct S1B6F1C_18_table : Virtuals<S1B6F1C_18_data, 57> { virtual void v58(s32, s32); };
struct S1B6F1C_18 : S1B6F1C_18_table { PAD(0x14, 0x31C); void *unk31C; };
struct S1B6F1C { PAD(0, 0x18); S1B6F1C_18 *unk18; PAD(0x1C, 0x60); s8 unk60; };
void func_001B6F1C(S1B6F1C *self, s32 arg1) {
    if (self->unk60 & 8) {
        self->unk60 = self->unk60 & -9;
        func_001B7530(self);
        func_0019024C(self->unk18, 1);
        func_001AF8DC(self->unk18->unk31C, 0x400);
    }
    self->unk18->v58(1, 20);
    if (self->unk60 & 0x20) {
        func_0018D93C(self->unk18, 0x15, 30);
    }
    func_001B0984(self, arg1);
}

struct S1B734C_18 { PAD(0, 0x204); void *unk204; };
struct S1B734C_data { PAD(0, 4); };
struct S1B734C_table : Virtuals<S1B734C_data, 17> { virtual void v18(s32); };
struct S1B734C : S1B734C_table { PAD(8, 0x18); S1B734C_18 *unk18; PAD(0x1C, 0x60); s8 unk60; };
void func_001B734C(S1B734C *self, s32 arg1, s32 arg2) {
    self->v18(0);
    R1B0174 *value = func_001B0174(self->unk18->unk204, 0x10000, -1);
    if (!value->v5()) {
        if (func_001B7864(value, arg1, arg2)) {
            self->unk60 = self->unk60 | 4;
        }
    }
}

struct S1B8668_data { PAD(0, 4); };
struct S1B8668_table1 : Virtuals<S1B8668_data, 4> { virtual s32 v5(); };
struct S1B8668 : Virtuals<S1B8668_table1, 12> { virtual void v18(s32); };
void func_001B8668(S1B8668 *self, s32 arg1) {
    func_001BBA40(self, arg1);
    if (self->v5()) {
        self->v18(0);
    }
}

struct S1B8A14_18 { PAD(0, 0x54); s32 unk54; };
struct S1B8A14 { PAD(0, 0x18); S1B8A14_18 *unk18; };
void func_001B8A14(S1B8A14 *self, s32 arg1) {
    func_001B0984(self, arg1);
    if (self->unk18->unk54 == 50) {
        func_0018FD90(self->unk18, 50);
    }
}

struct S1BA6B4_data { f32 unk0; };
struct S1BA6B4_table : Virtuals<S1BA6B4_data, 4> { virtual s32 v5(); };
struct S1BA6B4 : S1BA6B4_table { PAD(8, 0x14); s8 unk14; };
f32 func_001BA6B4(S1BA6B4 *self) {
    f32 value = 0.0f;
    if (self->v5() && !(self->unk14 & 1)) {
        value = self->unk0;
    }
    return value;
}

struct S1BA7C4_18 { PAD(0, 0x235); s8 unk235; PAD(0x236, 0x31C); void *unk31C; };
struct S1BA7C4 { PAD(0, 0x18); S1BA7C4_18 *unk18; };
void func_001BA7C4(S1BA7C4 *self, s32 arg1) {
    func_001B0984(self, arg1);
    self->unk18->unk235 = self->unk18->unk235 & -3;
    func_001AF8DC(self->unk18->unk31C, 0x20000);
    func_0018FD90(self->unk18, 10);
}

struct S53DAC8 { PAD(0, 4); void *unk4; };
void func_0053DAC8(S53DAC8 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0064BA48;
        func_001B0264(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53DB24 { PAD(0, 4); void *unk4; };
void func_0053DB24(S53DB24 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0064C338;
        func_001B0330(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53DB80 { PAD(0, 4); void *unk4; };
void func_0053DB80(S53DB80 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0064C480;
        func_001B0330(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53DBDC { PAD(0, 4); void *unk4; };
void func_0053DBDC(S53DBDC *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0064BA48;
        func_001B0264(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53DC38 { PAD(0, 4); void *unk4; };
void func_0053DC38(S53DC38 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0064C760;
        func_001B1E98(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53DC94 { PAD(0, 4); void *unk4; };
void func_0053DC94(S53DC94 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0064C818;
        func_001B1E98(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53DD08 { PAD(0, 4); void *unk4; };
void func_0053DD08(S53DD08 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0064BCD8;
        func_001B0330(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53DD74 { PAD(0, 4); void *unk4; };
void func_0053DD74(S53DD74 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0064BEE8;
        func_001B0330(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53DDD0_data { PAD(0, 4); };
struct S53DDD0_table : Virtuals<S53DDD0_data, 15> { virtual s32 v16(); };
struct S53DDD0 : S53DDD0_table { PAD(8, 0x14); s32 unk14; };
void func_0053DDD0(S53DDD0 *self) {
    func_001B6594((void *)self->v16(), self->unk14);
}

struct S53DE14 { PAD(0, 4); void *unk4; };
void func_0053DE14(S53DE14 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0064BA48;
        func_001B0264(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53DE78 { PAD(0, 4); void *unk4; };
void func_0053DE78(S53DE78 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0064BFA0;
        func_001B0330(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53DEDC { PAD(0, 4); void *unk4; };
void func_0053DEDC(S53DEDC *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0064C058;
        func_001B0330(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53DF38 { PAD(0, 4); void *unk4; };
void func_0053DF38(S53DF38 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0064C8D0;
        func_001B0330(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53DF94 { PAD(0, 4); void *unk4; };
void func_0053DF94(S53DF94 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0064C110;
        func_001B0330(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53E0DC { PAD(0, 4); void *unk4; };
void func_0053E0DC(S53E0DC *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0064C280;
        func_001B0330(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
