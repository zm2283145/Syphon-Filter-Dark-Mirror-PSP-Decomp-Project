/* Drafted by tools/draft.py. The file name SFGame/GameGOBJ.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005B2844[];
extern char D_005B2880[];
extern char D_0063A424[];
extern char D_0063A44C[];
extern char D_0065D10C[];
void func_002B2000(void *, void *, void *);
void func_002C5EF4(void *, void *, void *);

struct S60028_78 { s32 unk0; s32 unk4; };
struct S60028 {
    PAD(0, 0x78);
    S60028_78 *unk78;
    PAD(0x7C, 0x7E);
    u16 unk7E;
    PAD(0x80, 0x8C);
    s32 unk8C;
    PAD(0x90, 0x94);
    void *unk94;
    f32 unk98;
};
void func_00060028(S60028 *self) {
    void *value = 0;
    void *value5 = allocate(160, D_005B2880, 0x769);
    if (value5) {
        u16 value3 = self->unk7E;
        s32 value2 = 0;
        if (1 < value3) {
            value2 = self->unk78->unk4;
        }
        s32 value4 = 0;
        if (0 < value3) {
            value4 = self->unk78->unk0;
        }
        func_002C5EF4(value5, (void *)value2, (void *)value4);
        value = value5;
    }
    self->unk94 = value;
    self->unk8C = 2;
    self->unk98 = 0.0f;
}

struct S6069C_78 { s32 unk0; s32 unk4; };
struct S6069C {
    PAD(0, 0x78);
    S6069C_78 *unk78;
    PAD(0x7C, 0x7E);
    u16 unk7E;
    PAD(0x80, 0x8C);
    s32 unk8C;
    PAD(0x90, 0x98);
    void *unk98;
    f32 unk9C;
};
void func_0006069C(S6069C *self) {
    void *value = 0;
    void *value5 = allocate(0x100, D_005B2880, 0x845);
    if (value5) {
        u16 value3 = self->unk7E;
        s32 value2 = 0;
        if (1 < value3) {
            value2 = self->unk78->unk4;
        }
        s32 value4 = 0;
        if (0 < value3) {
            value4 = self->unk78->unk0;
        }
        func_002B2000(value5, (void *)value2, (void *)value4);
        value = value5;
    }
    self->unk98 = value;
    self->unk8C = 2;
    self->unk9C = 0.0f;
}

struct S51C9C4_arg0 {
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
};
struct S51C9C4_new0 {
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
};
S51C9C4_new0 *func_0051C9C4(S51C9C4_arg0 *arg0) {
    S51C9C4_new0 *result = 0;
    S51C9C4_new0 *value = (S51C9C4_new0 *)allocate(0x2C, D_005B2844, 0x2E);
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
        value->unk20 = D_0063A424;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        result = value;
    }
    return result;
}

struct S51CAF8_arg0 {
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
struct S51CAF8_new0 {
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
S51CAF8_new0 *func_0051CAF8(S51CAF8_arg0 *arg0) {
    S51CAF8_new0 *result = 0;
    S51CAF8_new0 *value = (S51CAF8_new0 *)allocate(0x34, D_005B2844, 0x63);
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
        value->unk20 = D_0063A44C;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2C = arg0->unk2C;
        value->unk30 = arg0->unk30;
        result = value;
    }
    return result;
}

}
