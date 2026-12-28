/* Drafted by tools/draft.py. The file name SFGame/humanCombat.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"
#include "stream.h"
#include "inline.h"

extern "C" {

extern char D_005C27E8[];
extern char D_005C282C[];
extern char D_0065D10C[];
extern char D_0065D890[];
extern char D_00679D64[];
extern char D_00679F64[];
extern char D_00679F9C[];
extern char D_00679FD4[];
extern char D_0067A044[];
extern char D_0067A07C[];
extern char D_0067A0B4[];
extern char D_006A02C4[];
void func_0012ACEC(void *, s32, s32, f32, f32);
s32 func_00281C00(void *, s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);

struct S12D7D8_local_0 { char unk0[1]; };
struct S12D7D8_local {
    S12D7D8_local_0 unk0;
    PAD(1, 0x20);
    void *unk20;
    u8 unk24;
    PAD(0x25, 0x28);
    f32 unk28;
    f32 unk2C;
};
struct S12D7D8 { PAD(0, 0x34); s32 unk34; };
void func_0012D7D8(S12D7D8 *self) {
    S12D7D8_local local;
    func_0039BD78(&local.unk0, D_006A02C4);
    local.unk20 = D_0065D890;
    local.unk20 = D_0067A07C;
    local.unk24 = readByte() != 0;
    local.unk28 = readFloat();
    local.unk2C = readFloat();
    S12D7D8 *object = self;
    if (object) {
        if (isCurrent(object)) {
            func_0012ACEC(object, local.unk24, 0, local.unk28, local.unk2C);
        }
    }
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S12D9C4_7D4 { PAD(0, 0xEC); s32 unkEC; };
struct S12D9C4 { PAD(0, 0x34); s32 unk34; PAD(0x38, 0x7D4); S12D9C4_7D4 *unk7D4; };
s32 func_0012D9C4(S12D9C4 *self) {
    s32 result = -1;
    if (self && isCurrent(self)) {
        s32 value = -1;
        if (self->unk7D4->unkEC != 0x12) {
            value = func_00281C00(self->unk7D4, self->unk7D4->unkEC);
        }
        result = value;
    }
    return result;
}

struct S532DBC_arg0 {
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
    s32 unk2C;
    u8 unk30;
    PAD(0x31, 0x34);
    f32 unk34;
};
struct S532DBC_new0 {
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
    s32 unk2C;
    s8 unk30;
    PAD(0x31, 0x34);
    f32 unk34;
};
S532DBC_new0 *func_00532DBC(S532DBC_arg0 *arg0) {
    S532DBC_new0 *result = 0;
    S532DBC_new0 *value = (S532DBC_new0 *)allocate(0x38, D_005C27E8, 0x10E2);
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
        value->unk20 = D_00679D64;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2C = arg0->unk2C;
        value->unk30 = arg0->unk30;
        value->unk34 = arg0->unk34;
        result = value;
    }
    return result;
}

struct S5334D4_arg0 {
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
    s8 unk28;
};
struct S5334D4_new0 {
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
S5334D4_new0 *func_005334D4(S5334D4_arg0 *arg0) {
    S5334D4_new0 *result = 0;
    S5334D4_new0 *value = (S5334D4_new0 *)allocate(0x2C, D_005C282C, 0xD6);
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
        value->unk20 = D_00679F64;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        result = value;
    }
    return result;
}

struct S5335E8_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x24);
    s8 unk24;
    s8 unk25;
};
struct S5335E8_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
    s8 unk24;
    s8 unk25;
};
S5335E8_new0 *func_005335E8(S5335E8_arg0 *arg0) {
    S5335E8_new0 *result = 0;
    S5335E8_new0 *value = (S5335E8_new0 *)allocate(40, D_005C282C, 0x27C);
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
        value->unk20 = D_00679F9C;
        value->unk24 = arg0->unk24;
        value->unk25 = arg0->unk25;
        result = value;
    }
    return result;
}

struct S5336FC_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x24);
    s8 unk24;
    s8 unk25;
};
struct S5336FC_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
    s8 unk24;
    s8 unk25;
};
S5336FC_new0 *func_005336FC(S5336FC_arg0 *arg0) {
    S5336FC_new0 *result = 0;
    S5336FC_new0 *value = (S5336FC_new0 *)allocate(40, D_005C282C, 0x392);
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
        value->unk20 = D_00679FD4;
        value->unk24 = arg0->unk24;
        value->unk25 = arg0->unk25;
        result = value;
    }
    return result;
}

struct S533804_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x24);
    u8 unk24;
};
struct S533804_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
    s8 unk24;
};
S533804_new0 *func_00533804(S533804_arg0 *arg0) {
    S533804_new0 *result = 0;
    S533804_new0 *value = (S533804_new0 *)allocate(40, D_005C282C, 0xCFA);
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
        value->unk20 = D_0067A0B4;
        value->unk24 = arg0->unk24;
        result = value;
    }
    return result;
}

struct S533CF0_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x24);
    u8 unk24;
};
struct S533CF0_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
    s8 unk24;
};
S533CF0_new0 *func_00533CF0(S533CF0_arg0 *arg0) {
    S533CF0_new0 *result = 0;
    S533CF0_new0 *value = (S533CF0_new0 *)allocate(40, D_005C282C, 3110);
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
        value->unk20 = D_0067A044;
        value->unk24 = arg0->unk24;
        result = value;
    }
    return result;
}

struct S533F20_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x24);
    u8 unk24;
    PAD(0x25, 0x28);
    f32 unk28;
    f32 unk2C;
};
struct S533F20_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
    s8 unk24;
    PAD(0x25, 0x28);
    f32 unk28;
    f32 unk2C;
};
S533F20_new0 *func_00533F20(S533F20_arg0 *arg0) {
    S533F20_new0 *result = 0;
    S533F20_new0 *value = (S533F20_new0 *)allocate(0x30, D_005C282C, 0xCB6);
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
        value->unk20 = D_0067A07C;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2C = arg0->unk2C;
        result = value;
    }
    return result;
}

}
