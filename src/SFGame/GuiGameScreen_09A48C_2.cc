/* Drafted by tools/draft.py. The file name SFGame/GuiGameScreen.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005B75F8[];
extern char D_005B7720[];
extern char D_005B7780[];
extern void *D_00634A00;
extern char D_0063F4E8[];
extern char D_0065D10C[];
extern char D_00676CDC[];
extern char D_00678DEC[];
extern char D_00678E24[];
void func_0009A608(void *);
void func_0009C6F0(void *);
void *func_002FA7FC(void *);
void *func_00301208(void);
void func_00305A6C(void *, void *);
void func_0030DB68(void *, void *, s32, s32);
void func_0031067C(void *, void *, s32, s32, s32);
void func_00376430(void *, void *);

struct S9C58C_4A8 { PAD(0, 0xC); u16 unkC; };
struct S9C58C_4B0 { PAD(0, 0x92); u16 unk92; };
struct S9C58C {
    PAD(0, 0x4C);
    void *unk4C;
    PAD(0x50, 0x4A8);
    S9C58C_4A8 *unk4A8;
    PAD(0x4AC, 0x4B0);
    S9C58C_4B0 *unk4B0;
    PAD(0x4B4, 0x4B8);
    s32 unk4B8;
    PAD(0x4BC, 0x4D0);
    s8 unk4D0;
};
struct S9C58C_new0 { s32 unk0; s8 unk4; PAD(5, 8); void *unk8; };
void func_0009C58C(S9C58C *self, s32 arg1) {
    if (self->unk4A8) {
        if (!self->unk4C) {
            S9C58C_new0 *value = 0;
            S9C58C_new0 *value2 = (S9C58C_new0 *)allocate(0xC, D_005B75F8, 1170);
            if (value2) {
                value2->unk8 = D_00676CDC;
                value2->unk0 = 30;
                value2->unk4 = 0;
                value2->unk8 = D_0063F4E8;
                value2->unk0 = 7;
                func_00376430(D_00634A00, value2);
                value = value2;
            }
            self->unk4C = value;
        }
        if (self->unk4B0->unk92) {
            self->unk4A8->unkC = self->unk4A8->unkC | 2;
            func_00305A6C(func_00301208(), self->unk4B0);
            S9C58C_4B0 *value3 = self->unk4B0;
            func_0030DB68(value3, func_002FA7FC(D_005B7720), -1, 0);
            self->unk4B8 = arg1;
            self->unk4D0 = 0;
            S9C58C_4A8 *value4 = self->unk4A8;
            func_0031067C(value4, func_00301208(), 0x10, 5, 0);
        } else {
            func_0009C6F0(self);
        }
    }
}

void *func_00523644(void) {
    void *result = 0;
    void *value = allocate(0x510, D_005B7780, 0x33);
    if (value) {
        func_0009A608(value);
        result = value;
    }
    return result;
}

struct S523854_arg0 {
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
struct S523854_new0 {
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
S523854_new0 *func_00523854(S523854_arg0 *arg0) {
    S523854_new0 *result = 0;
    S523854_new0 *value = (S523854_new0 *)allocate(0x2C, D_005B75F8, 0x9F);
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
        value->unk20 = D_00678DEC;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        result = value;
    }
    return result;
}

struct S52399C_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct S52399C_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
};
S52399C_new0 *func_0052399C(S52399C_arg0 *arg0) {
    S52399C_new0 *result = 0;
    S52399C_new0 *value = (S52399C_new0 *)allocate(0x24, D_005B75F8, 0xAD);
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
        value->unk20 = D_00678E24;
        result = value;
    }
    return result;
}

}
