/* Drafted by tools/draft.py. The file name SFGame/hud.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

extern char D_005C0158[];
extern void *D_00635AA8;
extern char D_0065D890[];
extern char D_00676CDC[];
extern char D_006798EC[];
extern char D_006A0150[];
void func_000F4984(void *);
void func_000F59E4(void *, s32);
struct SF5DB8;
void func_000F5DB8(SF5DB8 *self, s32 arg1, s32 arg2);
struct SF61EC;
void func_000F61EC(SF61EC *self, s32 arg1);
f32 func_000F62C0(void *);
void func_000F8158(void *);
void func_000F8F7C(void *);
s32 func_002ECA48(void);
s32 func_002FA7D8(s32);
void func_00373E0C(void *, void *, void *, s32, s32);
void func_0037931C(void *);
void func_0037933C(void *, s32);
void func_00379554(void *, void *);
void func_00379990(void *, void *, s32);
void func_00379A70(void *, void *);
void func_00379B24(void *, f32);
void func_00379B3C(void *, f32);
void func_00379B98(void *, s32, f32, f32);
void func_00379C3C(void *, s32);
void func_00379C64(void *, s32, f32);
void func_0037A750(void *);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_003A5C30(void *);
void func_004F18F0(void *);

struct SF3358 { PAD(0, 0xC); void *unkC; };
void func_000F3358(SF3358 *self) {
    if (self->unkC) {
        func_0037931C(self->unkC);
        self->unkC = 0;
    }
}

struct SF351C { PAD(0, 0xC); void *unkC; };
void func_000F351C(SF351C *self, void *arg1) {
    if (self->unkC) {
        func_00379990(self->unkC, arg1, 1);
    }
}

struct SF3C44 { PAD(0, 8); s32 unk8; void *unkC; };
void func_000F3C44(SF3C44 *self, f32 f0) {
    if (self->unk8 && self->unkC) {
        func_00379B24(self->unkC, f0);
    }
}

struct SF3CA4 { PAD(0, 8); s32 unk8; void *unkC; };
void func_000F3CA4(SF3CA4 *self, f32 f0) {
    if (self->unk8 && self->unkC) {
        func_00379B3C(self->unkC, f0);
    }
}

struct SF3CD8 { PAD(0, 8); s32 unk8; void *unkC; };
void func_000F3CD8(SF3CD8 *self, u8 arg1, f32 f0, f32 f1) {
    if (self->unk8 && self->unkC) {
        func_00379B98(self->unkC, arg1, f0, f1);
    }
}

struct SF4408 { PAD(0, 0xAC); void *unkAC; };
void func_000F4408(SF4408 *self) {
    if (self->unkAC) {
        func_00379B24(self->unkAC, 0.0f);
    }
}

struct SF4954 { PAD(0, 0xB0); void *unkB0; };
void func_000F4954(SF4954 *self) {
    if (self->unkB0) {
        func_0037933C(self->unkB0, 0);
    }
}

struct SF49F0 { PAD(0, 0x84); void *unk84; };
void func_000F49F0(SF49F0 *self) {
    if (self->unk84) {
        func_0037A750(self->unk84);
    }
    func_000F4984(self);
}

struct SF4B40 { PAD(0, 0x98); void *unk98; };
void func_000F4B40(SF4B40 *self, s32 arg1, s32 arg2) {
    void *value2 = self->unk98;
    if (value2) {
        f32 value = 1.0f;
        if (arg2) {
            value = (f32)(arg2 - arg1) / (f32)arg2;
        }
        func_00379B3C(value2, value * 45.0f);
    }
}

struct SF4F50 { PAD(0, 0xE4); void *unkE4; PAD(0xE8, 0x14C); void *unk14C; };
void func_000F4F50(SF4F50 *self, void *arg1) {
    if (arg1) {
        func_00373E0C(self->unkE4, arg1, self->unk14C, 2, 0);
    }
}

struct SF5724_D0_data { PAD(0, 4); };
struct SF5724_D0 : Virtuals<SF5724_D0_data, 12> { virtual void v13(s32, s32); };
struct SF5724 { PAD(0, 0xD0); SF5724_D0 *unkD0; };
void func_000F5724(SF5724 *self, u8 arg1) {
    SF5724_D0 *value = self->unkD0;
    if (arg1) {
        if (value) {
            value->v13(0, 1);
        }
    } else {
        if (value) {
            value->v13(1, 1);
        }
    }
}

struct SF5DB8_D8 : Virtuals<void, 3> { virtual void v4(s32, s32); };
struct SF5DB8 { PAD(0, 0xD8); SF5DB8_D8 *unkD8; };
void func_000F5DB8(SF5DB8 *self, s32 arg1, s32 arg2) {
    if (self->unkD8) {
        self->unkD8->v4(arg1, arg2);
    }
}

struct SF5DFC_D8 : Virtuals<void, 7> { virtual void v8(s32, s32); };
struct SF5DFC { PAD(0, 0xD8); SF5DFC_D8 *unkD8; };
void func_000F5DFC(SF5DFC *self, s32 arg1, s32 arg2) {
    if (self->unkD8) {
        self->unkD8->v8(arg1, arg2);
    }
}

struct SF5EFC_D8 : Virtuals<void, 15> { virtual void v16(s32, s32, s32, s32, s32); };
struct SF5EFC { PAD(0, 0xD8); SF5EFC_D8 *unkD8; };
void func_000F5EFC(SF5EFC *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (self->unkD8) {
        self->unkD8->v16(arg1, arg2, arg3, arg4, arg5);
    }
}

struct SF61A4_D8 : Virtuals<void, 11> { virtual s32 v12(); };
struct SF61A4 { PAD(0, 0xD8); SF61A4_D8 *unkD8; };
s32 func_000F61A4(SF61A4 *self) {
    if (self->unkD8) {
        return self->unkD8->v12();
    }
    return 0;
}

struct SF61EC_D8 : Virtuals<void, 12> { virtual void v13(s32); };
struct SF61EC { PAD(0, 0xD8); SF61EC_D8 *unkD8; };
void func_000F61EC(SF61EC *self, s32 arg1) {
    if (self->unkD8) {
        self->unkD8->v13(arg1);
    }
}

struct SF64D8 { PAD(0, 0x138); s32 unk138[1]; };
void func_000F64D8(SF64D8 *self) {
    for (s32 i = 0; i < 2; i++) {
        func_000F8158((void *)self->unk138[i]);
    }
}

struct SF6978 { PAD(0, 0x144); f32 unk144; f32 unk148; };
f32 func_000F6978(SF6978 *self) {
    if (func_002ECA48()) {
        return func_000F62C0(self) - self->unk148;
    }
    return self->unk144;
}

struct SF8658 {
    s8 unk0;
    PAD(1, 4);
    s32 unk4;
    s8 unk8;
    PAD(9, 0xC);
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    void *unk24;
    void *unk28;
};
struct SF8658_arg1 {
    u8 unk0;
    PAD(1, 4);
    s32 unk4;
    u8 unk8;
    PAD(9, 0xC);
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    void *unk24;
    void *unk28;
};
void func_000F8658(SF8658 *self, SF8658_arg1 *arg1) {
    if (arg1) {
        self->unk0 = arg1->unk0;
        self->unk4 = arg1->unk4;
        self->unk8 = arg1->unk8;
        self->unkC = arg1->unkC;
        self->unk10 = arg1->unk10;
        self->unk14 = arg1->unk14;
        self->unk18 = arg1->unk18;
        void *value = self->unk24;
        self->unk1C = arg1->unk1C;
        self->unk20 = arg1->unk20;
        func_00379A70(value, arg1->unk24);
        void *value3 = self->unk24;
        void *value2;
        if (self->unk4 >= 0) {
            value2 = (void *)func_002FA7D8(self->unk4);
        } else {
            value2 = (void *)D_005C0158;
        }
        func_00379554(value3, value2);
        func_00379A70(self->unk28, arg1->unk28);
    }
}

struct SF8EA4 {
    f32 unk0;
    f32 unk4;
    PAD(8, 0xC);
    u8 unkC;
    PAD(0xD, 0x10);
    s32 unk10;
    PAD(0x14, 0x74);
    u8 unk74;
    u8 unk75;
};
s32 func_000F8EA4(SF8EA4 *self, f32 f0, f32 f1) {
    s32 result = 0;
    if (self->unkC) {
        s32 result2;
        if (!self->unk75) {
            s32 value;
            if (self->unk74) {
                value = self->unk10;
            } else {
                value = (s32)(self->unk0 - f0);
            }
            result2 = value;
        } else {
            result2 = (s32)self->unk4;
        }
        result = result2;
    }
    return result;
}

struct SF8EFC { PAD(0, 0x24); void *unk24; void *unk28; s32 unk2C[1]; };
void func_000F8EFC(SF8EFC *self) {
    func_00379C64(self->unk24, 0, 0.5f);
    func_00379C64(self->unk28, 0, 0.5f);
    for (s32 i = 0; i < 4; i++) {
        func_00379B3C((void *)self->unk2C[i], 1.0f);
    }
}

struct SF9170 {
    f32 unk0;
    PAD(4, 8);
    f32 unk8;
    PAD(0xC, 0x10);
    s32 unk10;
    PAD(0x14, 0x74);
    u8 unk74;
    u8 unk75;
};
void func_000F9170(SF9170 *self, f32 f0) {
    if (self->unk74) {
        u8 value = self->unk75;
        self->unk74 = 0;
        if (!value) {
            self->unk0 = f0 + (f32)self->unk10 + 1.0f;
        } else {
            self->unk8 = func_000F62C0(D_00635AA8);
        }
        func_000F8F7C(self);
    }
}

struct SF99AC { PAD(0, 0x24); void *unk24; void *unk28; s32 unk2C[1]; };
void func_000F99AC(SF99AC *self, u8 arg1) {
    func_00379C3C(self->unk24, arg1);
    func_00379C3C(self->unk28, arg1);
    for (s32 i = 0; i < 4; i++) {
        func_00379B24((void *)self->unk2C[i], 1.0f);
    }
}

struct SF9D1C_local_0 { char unk0[1]; };
struct SF9D1C_local { SF9D1C_local_0 unk0; PAD(1, 0x20); void *unk20; s32 unk24; s32 unk28; };
void func_000F9D1C(void) {
    SF9D1C_local local;
    func_0039BD78(&local.unk0, D_006A0150);
    local.unk20 = D_0065D890;
    local.unk20 = D_006798EC;
    local.unk24 = readLong();
    func_003A5C30(&local.unk28);
    func_000F5DB8((SF5DB8 *)D_00635AA8, local.unk24, local.unk28);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

void func_000FA410(u8 arg0) {
    if (D_00635AA8) {
        func_000F59E4(D_00635AA8, arg0);
    }
}

void func_000FA440(s32 arg0) {
    if (D_00635AA8) {
        func_000F61EC((SF61EC *)D_00635AA8, arg0);
    }
}

struct S52CE30 { PAD(0, 8); void *unk8; };
void func_0052CE30(S52CE30 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00676CDC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
