/* Drafted by tools/draft.py. The file name CosmosLib/humanRagDoll.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_0065DBFC[];
extern char D_0067D550[];
extern char D_0067D6D8[];
extern char D_0067D6F8[];
void func_0036ACE8(f32);
void func_003BD588(void *, s32);
void func_003BE8BC(void);
void func_004F18F0(void *);
void func_004F359C(void *, s32, s32, void *, s32, s32);
void func_0057154C(void *, void *);
void func_00572564(void *, void *);
void func_00572E64(void *, void *);
void func_0057362C(void *);
void func_00573E6C(void *);
void func_00574108(void *);

struct S36AA54 { PAD(0, 4); s32 unk4; };
void func_0036AA54(S36AA54 *self, f32 f0) {
    if (self->unk4) {
        func_0036ACE8(f0);
    }
}

struct S570504 { void *unk0; };
void func_00570504(S570504 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0065DBFC;
        func_003BD588(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S570674 { void *unk0; };
void func_00570674(S570674 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0065DBFC;
        func_003BD588(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5706D0 { void *unk0; };
void func_005706D0(S5706D0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D550;
        func_003BD588(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S57072C { void *unk0; };
void func_0057072C(S57072C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D550;
        func_003BD588(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S570788 { void *unk0; };
void func_00570788(S570788 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D550;
        func_003BD588(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S571164 { void *unk0; };
void func_00571164(S571164 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D550;
        func_003BD588(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S571648 { void *unk0; };
void func_00571648(S571648 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D550;
        func_003BD588(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5719F8 { void *unk0; };
void func_005719F8(S5719F8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D550;
        func_003BD588(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S571F80 { void *unk0; };
void func_00571F80(S571F80 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D550;
        func_003BD588(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S572674 { void *unk0; };
void func_00572674(S572674 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D550;
        func_003BD588(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S572F88 { void *unk0; };
void func_00572F88(S572F88 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D550;
        func_003BD588(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

s32 func_00572FE4(s32 arg0, s32 arg1) {
    return arg0 + arg1 * 176 + 0x10;
}

struct S573028 { PAD(0, 0xE80); void *unkE80; };
void func_00573028(S573028 *self, s32 arg1) {
    if (self) {
        self->unkE80 = D_0067D6D8;
        func_004F359C((char *)self + 0x10, 0x15, 0xB0, (void *)func_003BE8BC, 0, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S573810_6 { u16 unk0; };
struct S573810 { s32 unk0; PAD(4, 6); S573810_6 unk6; };
S573810 *func_00573810(S573810 *self, void *arg1) {
    func_0057362C(self);
    S573810_6 *value = &self->unk6;
    s32 value2 = self->unk0;
    s32 value3 = value->unk0 * 176;
    value->unk0 = value->unk0 + 1;
    if (value2 + value3) {
        func_0057154C((void *)(value2 + value3), arg1);
    }
    return self;
}

struct S573880 { s32 unk0; };
s32 func_00573880(S573880 *self, s32 arg1) {
    return self->unk0 + arg1 * 176;
}

struct S574050_6 { u16 unk0; };
struct S574050 { s32 unk0; PAD(4, 6); S574050_6 unk6; };
S574050 *func_00574050(S574050 *self, void *arg1) {
    func_00573E6C(self);
    S574050_6 *value = &self->unk6;
    s32 value2 = self->unk0;
    s32 value3 = value->unk0 * 208;
    value->unk0 = value->unk0 + 1;
    if (value2 + value3) {
        func_00572564((void *)(value2 + value3), arg1);
    }
    return self;
}

struct S5740C0 { s32 unk0; };
s32 func_005740C0(S5740C0 *self, s32 arg1) {
    return self->unk0 + arg1 * 208;
}

struct S5742DC_6 { u16 unk0; };
struct S5742DC { s32 unk0; PAD(4, 6); S5742DC_6 unk6; };
S5742DC *func_005742DC(S5742DC *self, void *arg1) {
    func_00574108(self);
    S5742DC_6 *value = &self->unk6;
    s32 value2 = self->unk0;
    s32 value3 = value->unk0 * 224;
    value->unk0 = value->unk0 + 1;
    if (value2 + value3) {
        func_00572E64((void *)(value2 + value3), arg1);
    }
    return self;
}

struct S574364 { PAD(0, 0x58); void *unk58; };
void func_00574364(S574364 *self, s32 arg1) {
    if (self) {
        self->unk58 = D_0067D6F8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S574398 { PAD(0, 4); s32 unk4; };
void func_00574398(S574398 *self, s32 arg1) {
    if (self->unk4) {
        ((void (*)(s32))self->unk4)(arg1);
    }
}

}
