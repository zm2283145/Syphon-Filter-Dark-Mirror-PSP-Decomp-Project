/* Drafted by tools/draft.py. The file name SFGame/turret.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"
#include "virtual.h"

extern "C" {

struct R3A154C { PAD(0, 0xA4); s32 unkA4; };

extern char D_005D9118[];
extern char D_005D9168[];
extern void *D_00634FF4;
extern char D_00653E1C[];
extern char D_00653E54[];
extern char D_00653E8C[];
extern char D_00653EC4[];
extern char D_0065D10C[];
void func_0025ABB8(void *, void *, s32);
void func_002691C4(void *);
void func_0026BB6C(void *, void *, void *);
s32 func_002ECA48(void);
s32 func_002ECADC(void);
s32 func_002ECB30(void);
void func_00300494(void *);
void func_0039FB00(s32, void *);
R3A154C *func_003A154C(void);
s32 func_00401ACC(void *);

struct S26A51C { PAD(0, 0xFC); void *unkFC; };
void func_0026A51C(S26A51C *self, void *arg1) {
    if (arg1) {
        void *value = self->unkFC;
        if (value) {
            release(value, D_005D9118, 0x169);
        }
        self->unkFC = (void *)func_00401ACC(arg1);
    }
}

struct S26A59C { PAD(0, 0x100); void *unk100; };
void func_0026A59C(S26A59C *self, void *arg1) {
    if (arg1) {
        void *value = self->unk100;
        if (value) {
            release(value, D_005D9118, 0x174);
        }
        self->unk100 = (void *)func_00401ACC(arg1);
    }
}

struct S26C0BC_data { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; PAD(0xC, 0x10); };
struct S26C0BC_table : Virtuals<S26C0BC_data, 21> { virtual void v22(); };
struct S26C0BC : S26C0BC_table {
    PAD(0x14, 0x44);
    void *unk44;
    void *unk48;
    s32 unk4C;
    s32 unk50;
    PAD(0x54, 0x58);
    s32 unk58;
    PAD(0x5C, 0xC0);
    s8 unkC0;
    s8 unkC1;
    s8 unkC2;
    s8 unkC3;
    s8 unkC4;
    PAD(0xC5, 0xC8);
    f32 unkC8;
};
void func_0026C0BC(S26C0BC *self, void *arg1) {
    self->unk48 = arg1;
    self->unk44 = 0;
    self->unk4C = 0;
    self->unk50 = 0;
    func_00300494(self);
    func_0025ABB8(D_00634FF4, arg1, 0);
    self->unkC8 = 0.0f;
    self->unkC4 = 1;
    self->unkC0 = 0;
    self->unkC1 = 1;
    self->unkC2 = 1;
    self->unkC3 = 0;
    void *value = 0;
    void *value2 = allocate(0x110, D_005D9118, 0x4F0);
    if (value2) {
        func_002691C4(value2);
        value = value2;
    }
    self->unk44 = value;
    self->unk58 = 0;
    self->v22();
    if (func_002ECA48()) {
        if (!func_002ECB30()) {
            self->unk8 = 0;
        }
        self->unkA = func_002ECADC();
        func_0039FB00(func_003A154C()->unkA4, self);
    }
}

struct S26D344 { PAD(0, 0x44); void *unk44; PAD(0x48, 0xC0); u8 unkC0; };
void func_0026D344(S26D344 *self, u8 arg1) {
    if (arg1 && !self->unkC0) {
        void *value = 0;
        void *value2 = allocate(320, D_005D9118, 0x586);
        if (value2) {
            func_0026BB6C(value2, self->unk44, self);
            value = value2;
        }
        self->unk44 = value;
    }
    self->unkC0 = arg1;
}

struct S54F0F8_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x24);
    f32 unk24;
    f32 unk28;
    f32 unk2C;
};
struct S54F0F8_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
};
S54F0F8_new0 *func_0054F0F8(S54F0F8_arg0 *arg0) {
    S54F0F8_new0 *result = 0;
    S54F0F8_new0 *value = (S54F0F8_new0 *)allocate(0x30, D_005D9168, 0x1A1);
    if (value) {
        value->unk20 = D_0065D10C;
        value->unk0 = arg0->unk0;
        value->unk4 = arg0->unk4;
        value->unk8 = arg0->unk8;
        value->unkC = arg0->unkC;
        value->unk10 = arg0->unk10;
        value->unk14 = arg0->unk14;
        value->unk18 = arg0->unk18;
        value->unk1C = arg0->unk1C;
        value->unk20 = D_00653E1C;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2C = arg0->unk2C;
        result = value;
    }
    return result;
}

struct S54F1E4_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x24);
    s32 unk24;
    u8 unk28;
};
struct S54F1E4_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
    s32 unk24;
    s8 unk28;
};
S54F1E4_new0 *func_0054F1E4(S54F1E4_arg0 *arg0) {
    S54F1E4_new0 *result = 0;
    S54F1E4_new0 *value = (S54F1E4_new0 *)allocate(0x2C, D_005D9168, 0x1BB);
    if (value) {
        value->unk20 = D_0065D10C;
        value->unk0 = arg0->unk0;
        value->unk4 = arg0->unk4;
        value->unk8 = arg0->unk8;
        value->unkC = arg0->unkC;
        value->unk10 = arg0->unk10;
        value->unk14 = arg0->unk14;
        value->unk18 = arg0->unk18;
        value->unk1C = arg0->unk1C;
        value->unk20 = D_00653E54;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        result = value;
    }
    return result;
}

struct S54F2C8_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x24);
    s32 unk24;
    s32 unk28;
    f32 unk2C;
};
struct S54F2C8_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
    s32 unk24;
    s32 unk28;
    f32 unk2C;
};
S54F2C8_new0 *func_0054F2C8(S54F2C8_arg0 *arg0) {
    S54F2C8_new0 *result = 0;
    S54F2C8_new0 *value = (S54F2C8_new0 *)allocate(0x30, D_005D9168, 0x1E5);
    if (value) {
        value->unk20 = D_0065D10C;
        value->unk0 = arg0->unk0;
        value->unk4 = arg0->unk4;
        value->unk8 = arg0->unk8;
        value->unkC = arg0->unkC;
        value->unk10 = arg0->unk10;
        value->unk14 = arg0->unk14;
        value->unk18 = arg0->unk18;
        value->unk1C = arg0->unk1C;
        value->unk20 = D_00653E8C;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2C = arg0->unk2C;
        result = value;
    }
    return result;
}

struct S54F3A8_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct S54F3A8_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
};
S54F3A8_new0 *func_0054F3A8(S54F3A8_arg0 *arg0) {
    S54F3A8_new0 *result = 0;
    S54F3A8_new0 *value = (S54F3A8_new0 *)allocate(0x24, D_005D9118, 0x3F0);
    if (value) {
        value->unk20 = D_0065D10C;
        value->unk0 = arg0->unk0;
        value->unk4 = arg0->unk4;
        value->unk8 = arg0->unk8;
        value->unkC = arg0->unkC;
        value->unk10 = arg0->unk10;
        value->unk14 = arg0->unk14;
        value->unk18 = arg0->unk18;
        value->unk1C = arg0->unk1C;
        value->unk20 = D_00653EC4;
        result = value;
    }
    return result;
}

}
