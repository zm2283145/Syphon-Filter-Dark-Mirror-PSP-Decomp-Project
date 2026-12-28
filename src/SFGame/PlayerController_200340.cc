/* Drafted by tools/draft.py. The file name SFGame/PlayerController.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R3AC030 { PAD(0, 0x24); s32 unk24; };
struct R3A1DD0 { PAD(0, 0x34); s32 unk34; };
struct G690900_FC_28 { PAD(0, 0x34); s32 unk34; };
struct G690900_FC { PAD(0, 0x28); G690900_FC_28 *unk28; };
struct G690900 { PAD(0, 0xFC); G690900_FC *unkFC; };

extern void *D_0060D5E0;
extern void *D_00635AA8;
extern char D_0064E038[];
extern char D_00676BF4[];
extern G690900 D_00690900;
void func_000122F8(void *, void *);
void func_00066388(void *, s32);
void func_000F6328(void *, void *, f32, f32);
void func_0010E010(void *, s32);
void *func_00200D54(void *);
s32 func_00201470(void *);
void func_00202E28(void *, s32);
void func_002035CC(void *, void *);
void func_002071C0(void *, void *);
void func_002817B0(void *, s32);
s32 func_00281C00(void *, s32);
void func_002D0E64(void *);
s32 func_002ECA48(void);
s32 func_002FB700(void *);
void func_00300494(void *);
void func_003004BC(void *);
void *func_003A1540(void);
void *func_003A154C(void);
s32 func_003A1558(void);
R3A1DD0 *func_003A1DD0(void *, s32);
void *func_003A2338(void *);
R3AC030 *func_003AC030(void *, s32);
void func_00402E74(void *, f32);
void func_004F18F0(void *);

struct S200340 { PAD(0, 0x10); void *unk10; };
void func_00200340(S200340 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0064E038;
        func_00202E28((char *)self + 0x40, 2);
        func_00066388(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S20097C { PAD(0, 0x278); f32 unk278; };
void func_0020097C(S20097C *self, f32 f0) {
    if (!(f0 <= self->unk278)) {
        self->unk278 = f0;
    }
}

struct S200998 { PAD(0, 0x27C); f32 unk27C; };
void func_00200998(S200998 *self, f32 f0) {
    if (!(f0 <= self->unk27C)) {
        self->unk27C = f0;
    }
}

struct S200B58 { PAD(0, 0x28); void *unk28; };
s32 func_00200B58(S200B58 *self) {
    if (func_003A1558()) {
        s32 value2 = func_002FB700(self->unk28);
        void *value = func_003A1540();
        void *value3 = func_003A2338(value);
        R3AC030 *value4 = func_003AC030(value3, value2);
        if (value4) {
            return value4->unk24;
        }
        return 0;
    }
    return 0;
}

struct S200D9C_270_data { PAD(0, 0x10); };
struct S200D9C_270 : Virtuals<S200D9C_270_data, 22> { virtual void v23(); };
struct S200D9C { PAD(0, 0x270); S200D9C_270 *unk270; };
struct S200D9C_arg1_data { PAD(0, 0x10); };
struct S200D9C_arg1 : Virtuals<S200D9C_arg1_data, 21> { virtual void v22(); };
void func_00200D9C(S200D9C *self, S200D9C_arg1 *arg1) {
    if (self->unk270) {
        self->unk270->v23();
    }
    self->unk270 = (S200D9C_270 *)arg1;
    if (arg1) {
        func_002035CC((char *)self + 0x40, arg1);
        arg1->v22();
    }
}

struct S200E74_arg1 { PAD(0, 0x10E); u8 unk10E; };
void func_00200E74(void *self, S200E74_arg1 *arg1) {
    if (func_00201470(self)) {
        if (!arg1->unk10E) {
            arg1->unk10E = 1;
        }
        func_000122F8(arg1, func_00200D54(self));
    }
}

struct S200ED0_28_7D4 { PAD(0, 0xEC); s32 unkEC; };
struct S200ED0_28 { PAD(0, 0x34); s32 unk34; PAD(0x38, 0x7D4); S200ED0_28_7D4 *unk7D4; };
struct S200ED0 { PAD(0, 0x28); S200ED0_28 *unk28; };
s32 func_00200ED0(S200ED0 *self) {
    s32 result = -1;
    if (self->unk28 && isCurrent(self->unk28)) {
        s32 value = -1;
        if (self->unk28->unk7D4->unkEC != 0x12) {
            value = func_00281C00(self->unk28->unk7D4, self->unk28->unk7D4->unkEC);
        }
        result = value;
    }
    return result;
}

struct S200FB4_28 { PAD(0, 0x34); s32 unk34; PAD(0x38, 0x7D4); void *unk7D4; };
struct S200FB4 { PAD(0, 0x28); S200FB4_28 *unk28; };
void func_00200FB4(S200FB4 *self, s32 arg1) {
    S200FB4_28 *value = self->unk28;
    if (value && isCurrent(value)) {
        func_002817B0(value->unk7D4, arg1);
        if (func_002ECA48()) {
            func_002071C0((char *)self + 0x40, value);
        }
    }
}

void func_00201028(s32 arg0, void *arg1, f32 f0) {
    func_000F6328(D_00635AA8, arg1, f0, -1.0f);
}

void func_0020123C(s32 arg0) {
    if (D_0060D5E0) {
        func_002D0E64(D_0060D5E0);
        D_0060D5E0 = 0;
    }
}

struct S201274_274_data { PAD(0, 0x10); };
struct S201274_274 : Virtuals<S201274_274_data, 22> { virtual void v23(); };
struct S201274 { PAD(0, 0x274); S201274_274 *unk274; };
struct S201274_arg1_data { PAD(0, 0x10); };
struct S201274_arg1 : Virtuals<S201274_arg1_data, 21> { virtual void v22(); };
void func_00201274(S201274 *self, S201274_arg1 *arg1) {
    if (self->unk274) {
        self->unk274->v23();
        func_003004BC(self->unk274);
        func_00402E74(self->unk274, 0.1f);
        self->unk274 = 0;
    }
    if (arg1) {
        self->unk274 = (S201274_274 *)arg1;
        func_00300494(arg1);
        arg1->v22();
    }
}

void func_00201BD8(u8 arg0) {
    if (func_002ECA48()) {
        for (s32 i = 0; i < 8; i++) {
            R3A1DD0 *value = func_003A1DD0(func_003A154C(), i);
            if (value && isCurrent(value)) {
                func_0010E010(value, arg0);
            }
        }
    } else {
        if (D_00690900.unkFC->unk28 && isCurrent(D_00690900.unkFC->unk28)) {
            func_0010E010(D_00690900.unkFC->unk28, arg0);
        }
    }
}

struct S547E98 { PAD(0, 0xC); void *unkC; };
void func_00547E98(S547E98 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00676BF4;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
