/* Drafted by tools/draft.py. The file name CosmosLib/gobj.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

extern char D_005DDE18[];
extern char D_0065A9FC[];
extern char D_0065AA24[];
extern char D_0065D10C[];
extern char D_0067C818[];
extern char D_0067C850[];
void func_002FBCE4(void *, s32, s32, f32, f32);
s32 func_004F1D40(void *, void *, void *);

struct S2FC6A4 { PAD(0, 0x3C); void *unk3C; };
void func_002FC6A4(S2FC6A4 *self) {
    void *value = self->unk3C;
    if (value) {
        release(value, D_005DDE18, 0x2EF);
        self->unk3C = 0;
    }
}

struct S2FD644_40_data { PAD(0, 0x10); };
struct S2FD644_40 : Virtuals<S2FD644_40_data, 0> {
    typedef S2FD644_40 Destroyed;
    virtual ~S2FD644_40();
};
struct S2FD644 { PAD(0, 0x40); S2FD644_40 *unk40; };
void func_002FD644(S2FD644 *self) {
    S2FD644_40 *value = self->unk40;
    if (value) {
        destroy(self->unk40, D_005DDE18, 0x37E);
        self->unk40 = 0;
    }
}

struct S564758_arg0 {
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
    u8 unk28;
};
struct S564758_new0 {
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
S564758_new0 *func_00564758(S564758_arg0 *arg0) {
    S564758_new0 *result = 0;
    S564758_new0 *value = (S564758_new0 *)allocate(0x2C, D_005DDE18, 0x63);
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
        value->unk20 = D_0067C818;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        result = value;
    }
    return result;
}

struct S5649FC_arg1 { PAD(0, 0x10); void *unk10; };
struct S5649FC { PAD(0, 0x24); u8 unk24; PAD(0x25, 0x28); f32 unk28; f32 unk2C; };
void func_005649FC(S5649FC *self, S5649FC_arg1 *arg1) {
    s32 value;
    if (arg1) {
        value = func_004F1D40(arg1, arg1->unk10, D_0065AA24);
    } else {
        value = 0;
    }
    self->unk24 = readLong() != 0;
    self->unk28 = readFloat();
    self->unk2C = readFloat();
    if (value) {
        func_002FBCE4((void *)value, self->unk24, 1, self->unk28, self->unk2C);
    }
}

struct S564BD8_arg0 {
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
struct S564BD8_new0 {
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
S564BD8_new0 *func_00564BD8(S564BD8_arg0 *arg0) {
    S564BD8_new0 *result = 0;
    S564BD8_new0 *value = (S564BD8_new0 *)allocate(0x30, D_005DDE18, 0x8F);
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
        value->unk20 = D_0067C850;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2C = arg0->unk2C;
        result = value;
    }
    return result;
}

struct S564CB8_arg0 {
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
    s32 unk34;
};
struct S564CB8_new0 {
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
    s32 unk34;
};
S564CB8_new0 *func_00564CB8(S564CB8_arg0 *arg0) {
    S564CB8_new0 *result = 0;
    S564CB8_new0 *value = (S564CB8_new0 *)allocate(0x38, D_005DDE18, 1170);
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
        value->unk20 = D_0065A9FC;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2C = arg0->unk2C;
        value->unk30 = arg0->unk30;
        value->unk34 = arg0->unk34;
        result = value;
    }
    return result;
}

}
