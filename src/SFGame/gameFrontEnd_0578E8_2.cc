/* Drafted by tools/draft.py. The file name SFGame/gameFrontEnd.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005B2034[];
extern char D_005B20F8[];
extern char D_005B221C[];
extern char D_005B2260[];
extern s32 D_00635C4C;
extern char D_0065D10C[];
extern char D_00677FA0[];
extern char D_00677FC8[];
extern char D_00677FF0[];
void func_0015CA7C(void *, s32, void *, s32);
void func_0030E9B0(void *);

struct S59B14 { PAD(0, 0x254); void *unk254; };
void func_00059B14(S59B14 *self) {
    void *value = 0;
    void *value2 = allocate(0xC, D_005B2034, 0x78E);
    if (value2) {
        func_0015CA7C(value2, D_00635C4C, D_005B20F8, 0);
        value = value2;
    }
    self->unk254 = value;
}

struct S51C56C_new0 { void *unk0; };
S51C56C_new0 *func_0051C56C(void) {
    S51C56C_new0 *result = 0;
    S51C56C_new0 *value = (S51C56C_new0 *)allocate(0x4C, D_005B221C, 0x33);
    if (value) {
        func_0030E9B0(value);
        value->unk0 = D_00677FF0;
        result = value;
    }
    return result;
}

struct S51C5F0_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct S51C5F0_new0 {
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
S51C5F0_new0 *func_0051C5F0(S51C5F0_arg0 *arg0) {
    S51C5F0_new0 *result = 0;
    S51C5F0_new0 *value = (S51C5F0_new0 *)allocate(0x24, D_005B2260, 0x20);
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
        value->unk20 = D_00677FA0;
        result = value;
    }
    return result;
}

struct S51C6B8_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct S51C6B8_new0 {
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
S51C6B8_new0 *func_0051C6B8(S51C6B8_arg0 *arg0) {
    S51C6B8_new0 *result = 0;
    S51C6B8_new0 *value = (S51C6B8_new0 *)allocate(0x24, D_005B2260, 0x31);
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
        value->unk20 = D_00677FC8;
        result = value;
    }
    return result;
}

}
