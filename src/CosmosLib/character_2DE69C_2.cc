/* Drafted by tools/draft.py. The file name CosmosLib/character.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005DCD74[];
extern char D_00659748[];
extern char D_00659770[];
extern char D_006597E8[];
extern char D_00659810[];
extern char D_00659838[];
extern char D_006599EC[];
extern char D_0065D10C[];

struct S55A72C_arg0 {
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
};
struct S55A72C_new0 {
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
};
S55A72C_new0 *func_0055A72C(S55A72C_arg0 *arg0) {
    S55A72C_new0 *result = 0;
    S55A72C_new0 *value = (S55A72C_new0 *)allocate(0x30, D_005DCD74, 0x1F5);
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
        value->unk20 = D_006599EC;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk20 = D_00659748;
        value->unk2C = arg0->unk2C;
        result = value;
    }
    return result;
}

struct S55A818_arg0 {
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
struct S55A818_new0 {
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
S55A818_new0 *func_0055A818(S55A818_arg0 *arg0) {
    S55A818_new0 *result = 0;
    S55A818_new0 *value = (S55A818_new0 *)allocate(0x30, D_005DCD74, 610);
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
        value->unk20 = D_006599EC;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk20 = D_00659770;
        value->unk2C = arg0->unk2C;
        result = value;
    }
    return result;
}

struct S55AB4C_arg0 {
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
};
struct S55AB4C_new0 {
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
};
S55AB4C_new0 *func_0055AB4C(S55AB4C_arg0 *arg0) {
    S55AB4C_new0 *result = 0;
    S55AB4C_new0 *value = (S55AB4C_new0 *)allocate(0x30, D_005DCD74, 0x2EA);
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
        value->unk20 = D_006599EC;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk20 = D_006597E8;
        value->unk2C = arg0->unk2C;
        result = value;
    }
    return result;
}

struct S55AC38_arg0 {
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
    s32 unk30;
};
struct S55AC38_new0 {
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
    s32 unk30;
};
S55AC38_new0 *func_0055AC38(S55AC38_arg0 *arg0) {
    S55AC38_new0 *result = 0;
    S55AC38_new0 *value = (S55AC38_new0 *)allocate(0x34, D_005DCD74, 0x319);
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
        value->unk20 = D_006599EC;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk20 = D_00659810;
        value->unk2C = arg0->unk2C;
        value->unk30 = arg0->unk30;
        result = value;
    }
    return result;
}

struct S55AD2C_arg0 {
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
    s32 unk30;
    f32 unk34;
    f32 unk38;
    u8 unk3C;
};
struct S55AD2C_new0 {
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
    s32 unk30;
    f32 unk34;
    f32 unk38;
    s8 unk3C;
};
S55AD2C_new0 *func_0055AD2C(S55AD2C_arg0 *arg0) {
    S55AD2C_new0 *result = 0;
    S55AD2C_new0 *value = (S55AD2C_new0 *)allocate(0x40, D_005DCD74, 0x3A0);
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
        value->unk20 = D_006599EC;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk20 = D_00659838;
        value->unk2C = arg0->unk2C;
        value->unk30 = arg0->unk30;
        value->unk34 = arg0->unk34;
        value->unk38 = arg0->unk38;
        value->unk3C = arg0->unk3C;
        result = value;
    }
    return result;
}

}
