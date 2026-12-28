/* Drafted by tools/draft.py. The file name SFGame/WpnGun.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005DA894[];
extern char D_005DA93C[];
extern char D_00655048[];
extern char D_00655070[];
extern char D_00655180[];
extern char D_0065D10C[];
s32 func_00020CC4(void *);
void func_00021318(void *, void *);

struct S291B6C_new0 { PAD(0, 0x160); void *unk160; };
bool func_00291B6C(s32 arg0, void *arg1) {
    S291B6C_new0 *value = 0;
    if (func_00020CC4(arg1)) {
        S291B6C_new0 *value2 = 0;
        S291B6C_new0 *value3 = (S291B6C_new0 *)allocate(0x170, D_005DA894, 0x5A5);
        if (value3) {
            func_00021318(value3, arg1);
            value3->unk160 = D_00655180;
            value2 = value3;
        }
        value = value2;
    }
    return value != 0;
}

struct S5515DC_arg0 {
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
};
struct S5515DC_new0 {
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
};
S5515DC_new0 *func_005515DC(S5515DC_arg0 *arg0) {
    S5515DC_new0 *result = 0;
    S5515DC_new0 *value = (S5515DC_new0 *)allocate(40, D_005DA93C, 0x9A);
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
        value->unk20 = D_00655048;
        value->unk24 = arg0->unk24;
        result = value;
    }
    return result;
}

struct S5516AC_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct S5516AC_new0 {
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
S5516AC_new0 *func_005516AC(S5516AC_arg0 *arg0) {
    S5516AC_new0 *result = 0;
    S5516AC_new0 *value = (S5516AC_new0 *)allocate(0x24, D_005DA93C, 170);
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
        value->unk20 = D_00655070;
        result = value;
    }
    return result;
}

}
