/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R3A154C { PAD(0, 0xA4); void *unkA4; };
struct R39FD24_data { PAD(0, 0x10); };
struct R39FD24 : Virtuals<R39FD24_data, 7> {
    virtual void v8();
    virtual void v9();
    virtual void v10(s32);
};
struct R39BF5C { s32 unk0; };
struct R2FD800 { s32 unk0; };
struct R301208 { PAD(0, 0x18); s32 unk18; };

extern char D_005DE2C0[];
extern char D_005DE2CC[];
extern s32 D_00612B78;
extern void *D_006349F0;
extern s32 D_0063A398;
extern char D_00659C74[];
extern char D_00659DB4[];
extern char D_0065D890[];
extern char D_006937A8[];
extern char D_006C70EC[];
extern s32 D_006C70F0;
extern s32 D_006C7114;
extern s32 D_006C7128;
struct S2EC350_arg3;
s32 func_002EC350(s32 arg0, s32 arg1, s32 arg2, S2EC350_arg3 *arg3);
s32 func_002ECA48(void);
void func_002EE9C0(void *self, s32 arg1);
void func_002EEEA8(void);
void func_002EEF58(void *);
s32 func_002EEF74(void *, s32, s32);
void func_002EF0A4(void *);
void func_002EF4B4(void *, void *, s32, s32);
void func_002EF5A0(void *, void *, s32, s32);
struct S2F1FA4;
void func_002F1FA4(S2F1FA4 *self, s32 arg1);
void func_002F3338(void *);
R2FD800 *func_002FD800(void);
R301208 *func_00301208(void);
void func_00304220(void *);
void func_003043D8(void *);
void func_00305F30(void *, s32);
s32 func_00306798(void *);
s32 func_00306ABC(void *, s32);
f32 func_00306B58(void *);
s32 func_00306C54(void *, s32, f32);
s32 func_003076C4(void *, void *);
void func_0030B8D8(void *, s32);
void func_0030DFF0(void *);
void func_0030EFA8(void *);
void func_0030F0A0(void *);
void func_0030F558(void *, f32);
s32 func_0031067C(void *, void *, s32, void *, void *);
s32 func_00316828(void *, void *, void *);
void func_0037EF40(void *, s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
R39FD24 *func_0039FD24(void *, s32);
R3A154C *func_003A154C(void);
s32 func_003A2268(void *);
void func_003A8DB0(s32, void *, s32, s32);
s32 func_003B71B0(void *);
s32 func_003B71D4(void *, void *);
void func_003C8170(s32, s32);
s32 func_0044C474(void *, void *);
void func_004F18F0(void *);
s32 func_004FF610(void *, s32);

struct S2EC0E0_arg3 { PAD(0, 4); s32 unk4; };
s32 func_002EC0E0(s32 arg0, s32 arg1, s32 arg2, S2EC0E0_arg3 *arg3) {
    if (func_002ECA48()) {
        R3A154C *value2 = func_003A154C();
        if (func_003A2268(value2)) {
            R39FD24 *value = func_0039FD24(func_003A154C()->unkA4, arg3->unk4);
            if (value) {
                value->v8();
            }
        }
    }
    return 8;
}

struct S2EC1D4 { PAD(0, 0x1D8); void *unk1D8; };
void func_002EC1D4(S2EC1D4 *self, s32 arg1) {
    if (self) {
        self->unk1D8 = D_00659C74;
        func_0037EF40(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_002EC268(void *self, s32 arg1, s32 arg2) {
    if (func_002ECA48()) {
        func_003A8DB0(arg1, self, -1, arg2);
    }
}

s32 func_002EC310(void) {
    s32 value = 0;
    if (!func_0044C474(D_006C70EC, (void *)func_002EC350)) {
        value = 1;
    }
    return value;
}

struct S2EC350_arg3 { PAD(0, 4); s32 unk4; s32 unk8; };
s32 func_002EC350(s32 arg0, s32 arg1, s32 arg2, S2EC350_arg3 *arg3) {
    if (func_002ECA48()) {
        R3A154C *value2 = func_003A154C();
        if (func_003A2268(value2)) {
            R39FD24 *value = func_0039FD24(func_003A154C()->unkA4, arg3->unk4);
            if (value) {
                value->v10(arg3->unk8);
            }
        }
    }
    return 0xC;
}

void func_002EC3F8(void) {
    s32 value = D_006C70F0;
    func_003C8170(value, func_0039BF5C()->unk0);
}

void *func_002EE970(void *self, s32 arg1, s32 arg2) {
    func_002EEF58(self);
    func_002EEF74(self, arg1, arg2);
    return self;
}

void func_002EE9C0(void *self, s32 arg1) {
    if (self) {
        func_002EF0A4(self);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S2EEAEC { s32 unk0; s32 unk4; };
s32 func_002EEAEC(S2EEAEC *self, s32 arg1, s32 arg2) {
    func_002EEEA8();
    if ((self->unk0 < 0 ^ 1) & 0xFF) {
        self->unk4 = arg2;
        return 1;
    }
    return func_002EEF74(self, arg1, arg2);
}

struct S2EF280 { s32 unk0; };
S2EF280 *func_002EF280(S2EF280 *self, void *arg1, s32 arg2, u8 arg3) {
    func_002F3338((char *)self + 0x88);
    self->unk0 = 0;
    func_002EF4B4(self, arg1, arg2, arg3);
    return self;
}

struct S2EF2E8 { s32 unk0; };
S2EF2E8 *func_002EF2E8(S2EF2E8 *self, void *arg1, s32 arg2, u8 arg3) {
    func_002F3338((char *)self + 0x88);
    self->unk0 = 0;
    func_002EF5A0(self, arg1, arg2, arg3);
    return self;
}

struct S2EF350 { s32 unk0; };
S2EF350 *func_002EF350(S2EF350 *self, void *arg1, void *arg2) {
    func_002F3338((char *)self + 0x88);
    self->unk0 = 0;
    s32 value3 = func_00316828(D_006349F0, arg1, arg2);
    if (value3) {
        s32 value2 = func_004FF610(arg1, 0x5C);
        void *value;
        if (value2) {
            value = (void *)(value2 + 1);
        } else {
            value = arg1;
        }
        func_002EF4B4(self, value, value3, 0);
    } else {
        func_002EF5A0(self, arg1, 0, 0);
    }
    return self;
}

struct S2F1FA4 { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x24); s8 unk24; };
void func_002F1FA4(S2F1FA4 *self, s32 arg1) {
    self->unk24 = readByte() != 0;
    self->unk1C = 1;
    ((void (*)(void *, s32, s32))D_00612B78)(self, arg1, 1);
}

void func_002F200C(void) {
    s32 value = D_006C7114;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S2F2054_local_0 { char unk0[1]; };
struct S2F2054_local { S2F2054_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x28); };
void func_002F2054(s32 arg0) {
    S2F2054_local local;
    func_0039BD78(&local.unk0, D_006937A8);
    local.unk20 = D_0065D890;
    local.unk20 = D_00659DB4;
    func_002F1FA4((S2F1FA4 *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S2F8308 { PAD(0, 0x48); void *unk48; };
s32 func_002F8308(S2F8308 *self) {
    s32 result = 0;
    if (self->unk48) {
        result = func_003B71B0(self->unk48);
    }
    return result;
}

struct S2F8330 { PAD(0, 0x48); void *unk48; };
s32 func_002F8330(S2F8330 *self, void *arg1) {
    s32 result = 0;
    if (self->unk48) {
        result = func_003B71D4(self->unk48, arg1);
    }
    return result;
}

void func_002F83B0(void) {
    s32 value = D_006C7128;
    func_003C8170(value, func_002FD800()->unk0);
}

void func_00303BBC(void *self) {
    func_0030F0A0(self);
    func_00304220(self);
}

void func_00303C14(void *self) {
    func_0030EFA8(self);
    func_003043D8(self);
}

struct S304630_local_0 { PAD(0, 2); u16 unk2; PAD(4, 6); u16 unk6; };
struct S304630_local { S304630_local_0 *unk0; f32 unk4; };
struct S304630 { PAD(0, 0x90); s8 unk90; };
void func_00304630(S304630 *self, f32 f0) {
    S304630_local local;
    func_0030F558(self, f0);
    if (self->unk90 & 1) {
        if (func_00301208()->unk18 == (s32)self) {
            local.unk0 = 0;
            if (func_0031067C(self, self, 4, 0, &local.unk0)) {
                if (func_003076C4(local.unk0, D_005DE2CC) && local.unk0->unk2 == 1) {
                    local.unk4 = 0.0f;
                    func_0031067C(self, self, 9, &local.unk4, 0);
                    if (local.unk0->unk6 == (s32)local.unk4) {
                        func_0031067C(self, self, 6, D_005DE2C0, 0);
                    }
                }
            } else {
                func_0031067C(self, self, 6, D_005DE2C0, 0);
            }
        }
    }
}

struct S30484C_74 { PAD(0, 0x58); s8 unk58; };
struct S30484C { PAD(0, 0x74); S30484C_74 *unk74; };
void func_0030484C(S30484C *self) {
    func_0030DFF0(self);
    if (self->unk74) {
        self->unk74->unk58 = 1;
    }
}

struct S3056F4 { PAD(0, 0xC); u16 unkC; };
void func_003056F4(S3056F4 *self) {
    if (notEqual(self->unkC & 4, 0)) {
        func_00305F30(self, D_0063A398);
    }
}

struct S3059F0 : Virtuals<void, 32> { virtual void v33(s32, s32); virtual void v34(s32, s32); };
void func_003059F0(S3059F0 *self, s32 arg1, s32 arg2) {
    if (arg1) {
        self->v34(arg1, -1);
    }
    if (arg2) {
        self->v33(arg2, 0);
    }
}

struct S306F7C : Virtuals<void, 30> { virtual void v31(); };
void func_00306F7C(S306F7C *self, f32 f0) {
    func_0030F558(self, f0);
    self->v31();
}

struct S307188 { PAD(0, 0xB4); s32 unkB4; };
s32 func_00307188(S307188 *self) {
    s32 value = func_00306ABC(self, func_00306798(self));
    if (value) {
        f32 value2 = func_00306B58(self);
        self->unkB4 = func_00306C54(self, value - 1, value2);
        return 1;
    }
    return 0;
}

struct S307204 { PAD(0, 0xB4); s32 unkB4; };
s32 func_00307204(S307204 *self) {
    s32 value = func_00306798(self);
    s32 value2 = func_00306ABC(self, value);
    if (value && value2 != value - 1) {
        f32 value3 = func_00306B58(self);
        self->unkB4 = func_00306C54(self, value2 + 1, value3);
        return 1;
    }
    return 0;
}

struct S30B874 { PAD(0, 0x68); s32 unk68; s32 unk6C; s32 unk70; };
void func_0030B874(S30B874 *self, s32 arg1) {
    s32 value2 = self->unk6C;
    s32 value;
    if (arg1 < value2) {
        value = value2;
    } else {
        s32 value3 = arg1;
        if (self->unk70 < arg1) {
            value3 = self->unk70;
        }
        value = value3;
    }
    self->unk68 = value;
    func_0030B8D8(self, 1);
}

struct S30D254 { PAD(0, 0x54); s32 unk54; PAD(0x58, 0x94); s32 unk94; };
s32 func_0030D254(S30D254 *self, s32 arg1) {
    s32 value2 = self->unk54;
    s32 value = arg1;
    if (arg1 == -1) {
        value = value2;
    }
    if (value2 < value) {
        self->unk94 = value2;
        return 0;
    }
    if (value < 0) {
        self->unk94 = 0;
        return 0;
    }
    self->unk94 = value;
    return 1;
}

void func_00314A64(void *arg0, s32 arg1) {
    if (arg0) {
        func_002EE9C0((char *)arg0 + 0x80, 2);
        if (arg1 & 1) {
            func_004F18F0(arg0);
        }
    }
}

}
