/* Drafted by tools/draft.py. The file name SFGame/gameSoundPSP.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"

extern "C" {

extern s32 D_00612B78;
extern s32 D_00635AA4;
extern char D_0063DB0C[];
extern char D_0063DBC4[];
extern char D_0063DC34[];
extern char D_0065D890[];
extern char D_00676BF4[];
extern char D_006787E0[];
extern char D_006787F0[];
extern char D_00678828[];
extern char D_00697EB4[];
extern char D_00697EBC[];
void func_000794B8(void *, void *);
void *func_0007A778(void *, s32, void *, void *, s32, s32);
void func_0007AA04(void *arg0, s32 arg1);
void func_0007B660(void *, s32, s32);
void func_0007E8C8(void *, s32, s32);
void func_0007EA40(s32);
s32 func_002ECA48(void);
void func_002EF404(void *, s32);
s32 func_002FA864(s32);
s32 func_002FB700(void *);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_003A8DB0(s32, void *, s32, s32);
void func_00402888(void *, s32);
void func_00441C60(s32);
void func_00441D74(s32);
void func_004F18F0(void *);
void func_004F359C(void *, s32, s32, void *, s32, s32);
void func_005204D4(void *arg0, s32 arg1);

void func_0007AA04(void *arg0, s32 arg1) {
    if (arg0) {
        func_002EF404((char *)arg0 + 0xD8, 2);
        func_002EF404((char *)arg0 + 60, 2);
        if (arg1 & 1) {
            func_004F18F0(arg0);
        }
    }
}

void func_0007B88C(s32 arg0, u8 arg1, s32 arg2) {
    if (arg1) {
        func_00441C60(arg2);
    } else {
        func_00441D74(arg2);
    }
}

struct S7BEDC { PAD(0, 0x51A4); s32 unk51A4; s32 unk51A8; s32 unk51AC; f32 unk51B0; };
void func_0007BEDC(S7BEDC *self, f32 f0) {
    s32 value = self->unk51A4;
    self->unk51B0 = 1.0f - f0;
    func_0007B660(self, 0, value);
    func_0007B660(self, 1, self->unk51AC);
    func_0007B660(self, 2, self->unk51A8);
}

struct S7D47C { PAD(0, 0x10); u8 unk10; };
void func_0007D47C(S7D47C *self) {
    if (self->unk10) {
        func_00441C60(2);
    } else {
        func_00441D74(2);
    }
}

struct S7E6A0_local_0 { char unk0[1]; };
struct S7E6A0_local_180 { char unk0[1]; };
struct S7E6A0_local_1B0 { char unk0[1]; };
struct S7E6A0_local {
    S7E6A0_local_0 unk0;
    PAD(1, 0x180);
    S7E6A0_local_180 unk180;
    PAD(0x181, 0x19C);
    s32 unk19C;
    void *unk1A0;
    PAD(0x1A4, 0x1B0);
    S7E6A0_local_1B0 unk1B0;
    PAD(0x1B1, 0x330);
};
struct S7E6A0_arg1 { PAD(0, 8); u8 unk8; };
void func_0007E6A0(void *self, S7E6A0_arg1 *arg1) {
    S7E6A0_local local;
    func_000794B8(&local.unk180, func_0007A778(&local.unk0, 5, self, 0, 0, 0));
    func_0007AA04(&local.unk0, 2);
    if (func_002ECA48()) {
        if (arg1->unk8) {
            local.unk19C = 1;
            ((void (*)(void *, s32, s32))D_00612B78)(&local.unk180, D_00635AA4, 0);
        } else {
            func_003A8DB0(0, &local.unk180, 0, func_002FB700(arg1));
        }
    } else {
        ((void (*)(void *, s32, s32))D_00612B78)(&local.unk180, D_00635AA4, 0);
    }
    local.unk1A0 = D_0063DB0C;
    func_0007AA04(&local.unk1B0, 2);
    func_0039BDE4(&local.unk180, 0);
}

struct S7EC6C_local_0 { char unk0[1]; };
struct S7EC6C_local { S7EC6C_local_0 unk0; PAD(1, 0x20); void *unk20; };
void func_0007EC6C(void) {
    S7EC6C_local local;
    func_0039BD78(&local.unk0, D_00697EB4);
    local.unk20 = D_0065D890;
    local.unk20 = D_006787F0;
    func_0007EA40(1);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S7ECD0_local_0 { char unk0[1]; };
struct S7ECD0_local { S7ECD0_local_0 unk0; PAD(1, 0x20); void *unk20; s32 unk24; s32 unk28; };
void func_0007ECD0(void) {
    S7ECD0_local local;
    func_0039BD78(&local.unk0, D_00697EBC);
    local.unk20 = D_0065D890;
    local.unk20 = D_00678828;
    s32 value = readLong();
    local.unk24 = value;
    local.unk28 = readLong();
    s32 value2 = 0;
    if (value != -1) {
        value2 = func_002FA864(value);
    }
    if (value2) {
        func_0007E8C8((void *)value2, local.unk28, 1);
    }
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S520450 { void *unk0; };
void func_00520450(S520450 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006787E0;
        D_00635AA4 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_005204D4(void *arg0, s32 arg1) {
    if (arg0) {
        func_0007AA04((char *)arg0 + 0x20, 2);
        if (arg1 & 1) {
            func_004F18F0(arg0);
        }
    }
}

struct S520524 { PAD(0, 0x10); void *unk10; void *unk14; };
void func_00520524(S520524 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0063DBC4;
        self->unk14 = D_0063DC34;
        func_004F359C((char *)self + 0x20, 50, 0x1A0, (void *)func_005204D4, 0, 0);
        if ((char *)self + 20) {
            self->unk14 = D_006787E0;
            D_00635AA4 = 0;
        }
        func_00402888(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5205CC { PAD(0, 0xC); void *unkC; };
void func_005205CC(S5205CC *self, s32 arg1) {
    if (self) {
        self->unkC = D_00676BF4;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S520600 { PAD(0, 0xC); void *unkC; };
void func_00520600(S520600 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00676BF4;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S520634 { PAD(0, 0x20); void *unk20; };
void func_00520634(S520634 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52076C { PAD(0, 0x20); void *unk20; };
void func_0052076C(S52076C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
