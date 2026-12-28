/* Drafted by tools/draft.py. The file name SFGame/GuiStartMenu.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"
#include "virtual.h"

extern "C" {

struct R301208 : Virtuals<void, 33> { virtual void v34(s32, s32); };
struct R4F1D40_94_60 { PAD(0, 0x5D); s8 unk5D; };
struct R4F1D40_94 { PAD(0, 0x60); R4F1D40_94_60 *unk60; };
struct R4F1D40 { PAD(0, 0x94); R4F1D40_94 *unk94; };
struct P635AA8_D8 { void *unk0; };
struct P635AA8 { PAD(0, 0xD8); P635AA8_D8 *unkD8; PAD(0xDC, 0xE4); void *unkE4; void *unkE8; };

extern char D_005BECB8[];
extern char D_005BED6C[];
extern P635AA8 *D_00635AA8;
extern char D_0064442C[];
extern char D_00644524[];
extern char D_0064464C[];
extern char D_00645E24[];
extern char D_0065D10C[];
extern char D_006795C8[];
extern char D_00690900[];
void func_0004B58C(void *, s32, s32);
void func_000E1CA8(void *);
void func_000F5154(void *, s32);
R301208 *func_00301208(void);
void func_0030BDE8(void *);
void func_0030E9B0(void *);
void func_00373F54(void *, s32);
R4F1D40 *func_004F1D40(void *, void *, void *);

void func_000E1E74(s32 arg0) {
    R301208 *value = func_00301208();
    value->v34(arg0, -1);
    func_000F5154(D_00635AA8, 1);
    func_00373F54(D_00635AA8->unkE4, 1);
    func_00373F54(D_00635AA8->unkE8, 1);
    func_0004B58C(D_00690900, 0, 0);
    if (D_00635AA8->unkD8) {
        R4F1D40 *value2 = func_004F1D40(D_00635AA8->unkD8, D_00635AA8->unkD8->unk0, D_00645E24);
        if (value2 && value2->unk94) {
            value2->unk94->unk60->unk5D = 1;
        }
    }
}

void *func_00529FEC(void) {
    void *result = 0;
    void *value = allocate(0x98, D_005BECB8, 0x33);
    if (value) {
        func_000E1CA8(value);
        result = value;
    }
    return result;
}

struct S52A0CC_new0 { void *unk0; };
S52A0CC_new0 *func_0052A0CC(void) {
    S52A0CC_new0 *result = 0;
    S52A0CC_new0 *value = (S52A0CC_new0 *)allocate(80, D_005BECB8, 0x33);
    if (value) {
        func_0030E9B0(value);
        value->unk0 = D_0064442C;
        result = value;
    }
    return result;
}

struct S52A1B8_new0 { void *unk0; };
S52A1B8_new0 *func_0052A1B8(void) {
    S52A1B8_new0 *result = 0;
    S52A1B8_new0 *value = (S52A1B8_new0 *)allocate(0xC0, D_005BECB8, 0x33);
    if (value) {
        func_0030BDE8(value);
        value->unk0 = D_00644524;
        result = value;
    }
    return result;
}

struct S52A2A4_new0 { void *unk0; };
S52A2A4_new0 *func_0052A2A4(void) {
    S52A2A4_new0 *result = 0;
    S52A2A4_new0 *value = (S52A2A4_new0 *)allocate(100, D_005BECB8, 0x33);
    if (value) {
        func_0030E9B0(value);
        value->unk0 = D_0064464C;
        result = value;
    }
    return result;
}

struct S52A4F8_arg0 {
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
struct S52A4F8_new0 {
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
S52A4F8_new0 *func_0052A4F8(S52A4F8_arg0 *arg0) {
    S52A4F8_new0 *result = 0;
    S52A4F8_new0 *value = (S52A4F8_new0 *)allocate(0x30, D_005BED6C, 0x6C);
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
        value->unk20 = D_006795C8;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2C = arg0->unk2C;
        result = value;
    }
    return result;
}

}
