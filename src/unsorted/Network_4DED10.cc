/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_005F9D60[];
extern char D_005F9D68[];
extern char D_00673478[];
extern char D_006737E0[];
extern char D_00673890[];
extern char D_00675A78[];
extern char D_00675B60[];
extern char D_0067EF90[];
extern char D_0067EFA0[];
extern char D_0067F084[];
extern char D_0067F094[];
void func_00456DE0(s32, void *);
void func_004C29FC(void *);
void func_004C2CEC(void *);
void func_004CCF3C(void *);
void func_004DFA98(void *arg0, s32 arg1);
void func_004E14FC(void *);
void func_004E1734(void *);
void func_004E22A8(void *);
void func_004F18F0(void *);
void func_004FF0B8(void *, void *, s32);
s32 func_004FF64C(void *, void *);

void func_004DFA98(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_004F18F0(arg0);
    }
}

struct S4DFDD4 { PAD(0, 0x400); s32 unk400; };
s32 func_004DFDD4(S4DFDD4 *self) {
    if (self->unk400 > 0) {
        return 1;
    }
    return 0;
}

struct S4E1470 { PAD(0, 0x24); void *unk24; };
void func_004E1470(S4E1470 *self, s32 arg1) {
    if (self) {
        self->unk24 = D_00675B60;
        func_004E1734(self);
        if (arg1 & 1) {
            func_004E14FC(self);
        }
    }
}

struct S4E16FC_arg1 { s32 unk0; };
struct S4E16FC { PAD(0, 0x2C); s32 unk2C; PAD(0x30, 0x38); s32 unk38; };
struct S4E16FC_arg2 { s32 unk0; };
s32 func_004E16FC(S4E16FC *self, S4E16FC_arg1 *arg1, S4E16FC_arg2 *arg2) {
    arg1->unk0 = self->unk2C;
    arg2->unk0 = self->unk38;
    s32 result = 0;
    if (self->unk2C) {
        result = 1;
    }
    return result;
}

struct S4E1B8C_local_0 { char unk0[1]; };
struct S4E1B8C_local { S4E1B8C_local_0 unk0; PAD(1, 8); };
s32 func_004E1B8C(s32 arg0, s32 arg1, s32 arg2) {
    S4E1B8C_local local;
    func_004FF0B8(&local.unk0, (void *)(arg1 + 4), 8);
    func_00456DE0(arg2, &local.unk0);
    return 1;
}

s32 func_004E2158(s32 arg0, s32 arg1, s32 arg2) {
    s32 value = 0;
    if (0x400 < arg2) {
        value = arg2 - 0x400;
    }
    s32 value2 = 1;
    if (!func_004FF64C((void *)(arg1 + value), D_005F9D60)) {
        value2 = func_004FF64C((void *)(arg1 + value), D_005F9D68) != 0;
    }
    return value2;
}

struct S5AA014 { PAD(0, 0xD8); void *unkD8; };
void func_005AA014(S5AA014 *self, s32 arg1) {
    if (self) {
        self->unkD8 = D_00673478;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5AA06C { PAD(0, 0xB0); void *unkB0; };
void func_005AA06C(S5AA06C *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S5AA0D4 { void *unk0; };
void func_005AA0D4(S5AA0D4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA130 { PAD(0, 0xB0); void *unkB0; };
void func_005AA130(S5AA130 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S5AA164 { void *unk0; };
void func_005AA164(S5AA164 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA1B8 { void *unk0; };
void func_005AA1B8(S5AA1B8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA20C { void *unk0; };
void func_005AA20C(S5AA20C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA260 { void *unk0; };
void func_005AA260(S5AA260 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA328 { void *unk0; };
void func_005AA328(S5AA328 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA37C { void *unk0; };
void func_005AA37C(S5AA37C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA3D0 { void *unk0; };
void func_005AA3D0(S5AA3D0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA424 { void *unk0; };
void func_005AA424(S5AA424 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA4CC { void *unk0; };
void func_005AA4CC(S5AA4CC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA520 { void *unk0; };
void func_005AA520(S5AA520 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA5F0 { void *unk0; };
void func_005AA5F0(S5AA5F0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA644 { void *unk0; };
void func_005AA644(S5AA644 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA698 { void *unk0; };
void func_005AA698(S5AA698 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA6EC { void *unk0; };
void func_005AA6EC(S5AA6EC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA740 { void *unk0; };
void func_005AA740(S5AA740 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA794 { void *unk0; };
void func_005AA794(S5AA794 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA7E8 { void *unk0; };
void func_005AA7E8(S5AA7E8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA83C { void *unk0; };
void func_005AA83C(S5AA83C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EF90;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5AA870 { PAD(0, 8); void *unk8; };
void func_005AA870(S5AA870 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067EFA0;
        if (arg1 & 1) {
            func_004CCF3C(self);
        }
    }
}

struct S5AA8B4 { void *unk0; };
void func_005AA8B4(S5AA8B4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EF90;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5AA94C { void *unk0; };
void func_005AA94C(S5AA94C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA9A0 { void *unk0; };
void func_005AA9A0(S5AA9A0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AA9F4 { void *unk0; };
void func_005AA9F4(S5AA9F4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S5AAA68 { PAD(0, 0xB0); void *unkB0; };
void func_005AAA68(S5AAA68 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

void func_005AAB04(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_004F18F0(arg0);
    }
}

struct S5AAB70 { PAD(0, 0xB0); void *unkB0; };
void func_005AAB70(S5AAB70 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S5AACB8 { PAD(0, 0xB0); void *unkB0; };
void func_005AACB8(S5AACB8 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S5AACF4 { PAD(0, 0xB0); void *unkB0; };
void func_005AACF4(S5AACF4 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S5AAD38 { PAD(0, 0xB0); void *unkB0; };
void func_005AAD38(S5AAD38 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S5AAD7C { PAD(0, 0xB0); void *unkB0; };
void func_005AAD7C(S5AAD7C *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S5AADB8 { PAD(0, 0xB0); void *unkB0; };
void func_005AADB8(S5AADB8 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S5AADF4 { PAD(0, 0xB0); void *unkB0; };
void func_005AADF4(S5AADF4 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S5AAE84 { void *unk0; };
void func_005AAE84(S5AAE84 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00675A78;
        func_004DFA98((char *)self + 4, 2);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5AAEE0 { void *unk0; };
void func_005AAEE0(S5AAEE0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067F084;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5AAF14 { PAD(0, 8); void *unk8; };
void func_005AAF14(S5AAF14 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067F094;
        if (arg1 & 1) {
            func_004E22A8(self);
        }
    }
}

struct S5AAF58 { void *unk0; };
void func_005AAF58(S5AAF58 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067F084;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
