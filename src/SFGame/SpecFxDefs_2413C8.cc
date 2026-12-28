/* Drafted by tools/draft.py. The file name SFGame/SpecFxDefs.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"
#include "inline.h"

extern "C" {

struct G690900_FC { PAD(0, 0x28); s32 unk28; };
struct G690900 { PAD(0, 0xFC); G690900_FC *unkFC; };

extern s32 D_00612B78;
extern char D_00651F70[];
extern char D_00651FA8[];
extern char D_0065D890[];
extern char D_0067B240[];
extern char D_0067B278[];
extern char D_0067B298[];
extern char D_0067B2B8[];
extern G690900 D_00690900;
extern char D_00692230[];
extern char D_006C146C[];
extern char D_006C1474[];
extern char D_006C17A0[];
void func_001D8084(void *, s32);
void func_002412F0(s32, s32, f32, f32, f32, f32);
void func_002436B8(void *, void *);
void func_00243A34(void *, s32);
struct S243BDC;
void func_00243BDC(S243BDC *self, s32 arg1);
void func_00244894(void *, s32, f32, f32);
s32 func_002ECA48(void);
s32 func_002ECB30(void);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_003A5C30(void *);
void func_003B6750(void *, f32, f32, f32, f32, f32);
void func_003B71EC(void *, void *, s32, f32);
void func_003B74C8(void *, s32, void *);
void func_004001D0(void *);
void func_004008D4(void *, s32);
void *func_0040093C(s32);
void func_0040098C(void *);
void func_004F18F0(void *);

struct S2413C8_local { s32 unk0; s32 unk4; };
void func_002413C8(s32 arg0, s32 arg1) {
    S2413C8_local local;
    local.unk0 = arg0;
    local.unk4 = arg1;
    void *value = func_0040093C(0x18);
    if (value) {
        func_002436B8(value, &local.unk0);
    }
}

struct S24190C_10 { PAD(0, 0x18); s32 unk18; };
struct S24190C { PAD(0, 4); s8 unk4; PAD(5, 0x10); S24190C_10 *unk10; };
void func_0024190C(S24190C *self, f32 f0, f32 f1) {
    if (self->unk10) {
        func_003B71EC(self->unk10, (char *)self + 0x20, 0, f0);
        if (equal(self->unk10->unk18, 0)) {
            self->unk4 = 1;
        }
    }
}

struct S2429E0_60 { PAD(0, 0x32); u16 unk32; };
struct S2429E0 { PAD(0, 0x60); S2429E0_60 *unk60; };
bool func_002429E0(S2429E0 *self) {
    return self->unk60 && notEqual(self->unk60->unk32 ^ 0x80, 0);
}

struct S2432B0 { PAD(0, 0x32); u16 unk32; PAD(0x34, 0x48); void *unk48; };
void func_002432B0(S2432B0 *self) {
    if (self->unk48) {
        func_003B74C8(self->unk48, self->unk32, D_00692230);
    }
}

struct S243BDC { PAD(0, 0x24); void *unk24; f32 unk28; f32 unk2C; };
void func_00243BDC(S243BDC *self, s32 arg1) {
    func_003A5C30((char *)self + 0x24);
    self->unk28 = readFloat();
    f32 value = readFloat();
    void *value2 = self->unk24;
    f32 value3 = self->unk28;
    self->unk2C = value;
    func_00244894(value2, 0, value3, value);
}

struct S243F7C_local_0 { char unk0[1]; };
struct S243F7C_local { S243F7C_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x2C); };
void func_00243F7C(s32 arg0) {
    S243F7C_local local;
    func_0039BD78(&local.unk0, D_006C146C);
    local.unk20 = D_0065D890;
    local.unk20 = D_00651F70;
    func_00243A34(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S243FE8_local_0 { char unk0[1]; };
struct S243FE8_local { S243FE8_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x30); };
void func_00243FE8(s32 arg0) {
    S243FE8_local local;
    func_0039BD78(&local.unk0, D_006C1474);
    local.unk20 = D_0065D890;
    local.unk20 = D_00651FA8;
    func_00243BDC((S243BDC *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S2440F0_local_0 { char unk0[1]; };
struct S2440F0_local {
    S2440F0_local_0 unk0;
    PAD(1, 0x1C);
    s32 unk1C;
    void *unk20;
    PAD(0x24, 0x28);
};
void func_002440F0(void) {
    S2440F0_local local;
    func_002412F0(0x34, -1, 20.0f, 0.0f, 40.0f, 0.4f);
    if (func_002ECA48()) {
        if (func_002ECB30()) {
            G690900_FC *value = D_00690900.unkFC;
            func_001D8084(&local.unk0, 4);
            local.unk1C = 4;
            ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, value->unk28, 0);
            local.unk20 = D_0065D890;
            func_0039BDE4(&local.unk0, 0);
        }
    }
}

struct S2441B8_local_0 { char unk0[1]; };
struct S2441B8_local {
    S2441B8_local_0 unk0;
    PAD(1, 0x1C);
    s32 unk1C;
    void *unk20;
    PAD(0x24, 0x28);
};
void func_002441B8(void) {
    S2441B8_local local;
    func_002412F0(0x35, -1, 30.0f, 20.0f, 40.0f, 0.4f);
    if (func_002ECA48()) {
        if (func_002ECB30()) {
            G690900_FC *value = D_00690900.unkFC;
            func_001D8084(&local.unk0, 0);
            local.unk1C = 4;
            ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, value->unk28, 0);
            local.unk20 = D_0065D890;
            func_0039BDE4(&local.unk0, 0);
        }
    }
}

struct S24427C_local_0 { char unk0[1]; };
struct S24427C_local {
    S24427C_local_0 unk0;
    PAD(1, 0x1C);
    s32 unk1C;
    void *unk20;
    PAD(0x24, 0x28);
};
void func_0024427C(void) {
    S24427C_local local;
    func_003B6750(D_006C17A0, 0.0f, 0.0f, 10.0f, 20.0f, 0.5f);
    func_002412F0(0x37, 2000, 0.0f, 25.0f, 45.0f, 1.0f);
    if (func_002ECA48()) {
        if (func_002ECB30()) {
            G690900_FC *value = D_00690900.unkFC;
            func_001D8084(&local.unk0, 1);
            local.unk1C = 4;
            ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, value->unk28, 0);
            local.unk20 = D_0065D890;
            func_0039BDE4(&local.unk0, 0);
        }
    }
}

struct S244370_local_0 { char unk0[1]; };
struct S244370_local {
    S244370_local_0 unk0;
    PAD(1, 0x1C);
    s32 unk1C;
    void *unk20;
    PAD(0x24, 0x28);
};
void func_00244370(void) {
    S244370_local local;
    func_003B6750(D_006C17A0, 0.0f, 0.0f, 20.0f, 40.0f, 1.0f);
    func_002412F0(0x38, 500, 0.0f, 25.0f, 45.0f, 1.0f);
    if (func_002ECA48()) {
        if (func_002ECB30()) {
            G690900_FC *value = D_00690900.unkFC;
            func_001D8084(&local.unk0, 2);
            local.unk1C = 4;
            ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, value->unk28, 0);
            local.unk20 = D_0065D890;
            func_0039BDE4(&local.unk0, 0);
        }
    }
}

struct S24446C_local_0 { char unk0[1]; };
struct S24446C_local {
    S24446C_local_0 unk0;
    PAD(1, 0x1C);
    s32 unk1C;
    void *unk20;
    PAD(0x24, 0x28);
};
void func_0024446C(void) {
    S24446C_local local;
    func_003B6750(D_006C17A0, 0.0f, 0.0f, 10.0f, 20.0f, 0.5f);
    func_002412F0(0x36, 1200, 0.0f, 0.0f, 30.0f, 0.4f);
    if (func_002ECA48()) {
        if (func_002ECB30()) {
            G690900_FC *value = D_00690900.unkFC;
            func_001D8084(&local.unk0, 3);
            local.unk1C = 4;
            ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, value->unk28, 0);
            local.unk20 = D_0065D890;
            func_0039BDE4(&local.unk0, 0);
        }
    }
}

struct S54C0F8 { PAD(0, 8); void *unk8; };
void func_0054C0F8(S54C0F8 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067B240;
        if (arg1 & 1) {
            func_004001D0(self);
        }
    }
}

struct S54C134 { PAD(0, 0x14); void *unk14; };
void func_0054C134(S54C134 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0067B278;
        func_004008D4(self, 0);
        if (arg1 & 1) {
            func_0040098C(self);
        }
    }
}

struct S54C380 { PAD(0, 0x14); void *unk14; };
void func_0054C380(S54C380 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0067B298;
        func_004008D4(self, 0);
        if (arg1 & 1) {
            func_0040098C(self);
        }
    }
}

struct S54C3DC { PAD(0, 0x14); void *unk14; };
void func_0054C3DC(S54C3DC *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0067B2B8;
        func_004008D4(self, 0);
        if (arg1 & 1) {
            func_0040098C(self);
        }
    }
}

struct S54C438 { PAD(0, 0x20); void *unk20; };
void func_0054C438(S54C438 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54C578 { PAD(0, 0x20); void *unk20; };
void func_0054C578(S54C578 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
