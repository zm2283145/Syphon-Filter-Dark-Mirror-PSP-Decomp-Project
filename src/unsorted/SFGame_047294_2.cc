/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R301208 : Virtuals<void, 32> {
    virtual void v33(void *, s32);
    virtual void v34(void *, s32);
};
struct G690900_FC { PAD(0, 0x28); s32 unk28; };
struct G690900 { PAD(0, 0xFC); G690900_FC *unkFC; };
struct P634DD0 { PAD(0, 0x1B); u8 unk1B; };

extern char D_005B334C[];
extern char D_005B335C[];
extern char D_005B336C[];
extern char D_005B337C[];
extern char D_005B338C[];
extern char D_005B339C[];
extern char D_005B33A8[];
extern char D_005B33B4[];
extern char D_005B33BC[];
extern char D_005B33C8[];
extern char D_005B33D4[];
extern char D_005B33E4[];
extern char D_005B33F4[];
extern char D_005B3404[];
extern char D_005B3410[];
extern char D_005B62C0[];
extern char D_005B62C8[];
extern char D_005B62D8[];
extern char D_005FEBB4[];
extern void *D_005FF0D4;
extern void *D_00634DC4;
extern P634DD0 *D_00634DD0;
extern s32 D_00635AA4;
extern void *D_00635C54;
extern G690900 D_00690900;
void func_00002274(void *, void *, s32);
void func_00002AC0(void *, s32, void *, s32);
void func_00059984(s32, s32);
void func_00059A64(void);
void func_0005A034(void *, s32);
void func_0007B604(s32);
void func_0008DDB4(void *);
void func_0008DFB4(void *, s32);
void func_000E714C(void *);
void func_000E71A0(void *);
s32 func_00161408(void *, s32);
R301208 *func_00301208(void);
void *func_00301214(void);
void *func_00309640(void *, void *);
void func_0030F0A0(void *);
void func_0031067C(void *, void *, s32, s32, s32);
void func_004FC988(void *, s32, void *, ...);
void func_004FCA20(void *, void *, ...);

s32 func_00047B58(void) {
    if (D_00690900.unkFC) {
        return D_00690900.unkFC->unk28;
    }
    return 0;
}

struct S69FB4 {
    PAD(0, 4);
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    PAD(0xA, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
    s32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    PAD(0x2C, 0x30);
    u8 unk30;
    PAD(0x31, 0x34);
    f32 unk34;
};
s32 func_00069FB4(S69FB4 *self) {
    void *value = D_00634DC4;
    func_00002274(value, D_005B334C, self->unk4);
    func_00002274(value, D_005B335C, self->unk6);
    func_00002274(value, D_005B336C, self->unk5);
    func_00002274(value, D_005B337C, self->unk7);
    func_00002274(value, D_005B338C, self->unk8);
    func_00002274(value, D_005B339C, self->unk9);
    func_00002274(value, D_005B33A8, (s32)(self->unk10 * 100.0f));
    func_00002274(value, D_005B33B4, (s32)(self->unk14 * 100.0f));
    func_00002274(value, D_005B33BC, (s32)(self->unk18 * 100.0f));
    func_00002274(value, D_005B33C8, (s32)(self->unk20 * 100.0f));
    func_00002274(value, D_005B33D4, (s32)(self->unk24 * 100.0f));
    func_00002274(value, D_005B33E4, (s32)(self->unk28 * 100.0f));
    func_00002274(value, D_005B33F4, self->unk30);
    func_00002274(value, D_005B3404, (s32)(self->unk34 * 100.0f));
    func_00002274(value, D_005B3410, self->unk1C);
    if (!D_00634DD0->unk1B) {
        func_00002AC0(value, 0, 0, 0);
    }
    return 1;
}

struct S8E1D8_local_0 { char unk0[1]; };
struct S8E1D8_local { S8E1D8_local_0 unk0; PAD(1, 0x10); };
struct S8E1D8_table : Virtuals<void, 18> { virtual s32 v19(void *); };
struct S8E1D8 : S8E1D8_table {
    PAD(4, 0xC);
    u16 unkC;
    PAD(0xE, 0x4C);
    s8 unk4C;
    PAD(0x4D, 0xCC);
    s32 unkCC;
    PAD(0xD0, 0x15C);
    void *unk15C;
    void *unk160;
};
void func_0008E1D8(S8E1D8 *self) {
    S8E1D8_local local;
    func_0030F0A0(self);
    s32 value = self->v19(D_005B62C0);
    if (value >= 0) {
        func_004FCA20(&local.unk0, D_005B62C8, value + 1);
        self->unk4C = 0;
        func_004FC988((char *)self + 0x4C, 0x7F, D_005FF0D4, D_005FEBB4, &local.unk0);
        void *value2 = func_00309640(func_00301214(), D_005B62D8);
        if (value2) {
            func_000E714C(value2);
            R301208 *value3 = func_00301208();
            value3->v33(value2, 0x3EF);
            self->unkC = self->unkC & -3;
            func_00059984(0, 0);
        }
        func_0007B604(D_00635AA4);
        func_0005A034(D_00634DD0, 1);
        func_0008DDB4(self);
        func_0005A034(D_00634DD0, 0);
        if (value2) {
            func_00059A64();
            self->unkC = self->unkC | 2;
            func_000E71A0(value2);
            R301208 *value4 = func_00301208();
            value4->v34(value2, -1);
        }
        self->unkCC = func_00161408(D_00635C54, value);
        func_0008DFB4(self, 0);
        func_0031067C(self, self->unk15C, 10, 0xC, 0);
        func_0031067C(self, self->unk160, 10, 0xC, 0);
    }
}

}
