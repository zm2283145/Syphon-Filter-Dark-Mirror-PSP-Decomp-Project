/* Drafted by tools/draft.py. The file name SFGame/SpecFxDefs.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005D74FC[];
extern char D_00651F70[];
extern char D_00651FA8[];
extern char D_0065D10C[];
void func_003B6A50(void *, s32, void *, f32);
void func_003B6E8C(void *, s32);
void func_004F18F0(void *);

struct S2417F4 { PAD(0, 0xC); s32 unkC; void *unk10; };
void func_002417F4(S2417F4 *self) {
    void *value = 0;
    void *value2 = allocate(0x70, D_005D74FC, 0x19E);
    if (value2) {
        func_003B6A50(value2, self->unkC, (char *)self + 0x20, 1.0f);
        value = value2;
    }
    self->unk10 = value;
}

struct S24188C { PAD(0, 0x10); void *unk10; };
void func_0024188C(S24188C *self) {
    void *value = self->unk10;
    if (value) {
        destroyWith<func_003B6E8C>(self->unk10, D_005D74FC, 440);
        self->unk10 = 0;
    }
}

struct S2424A4 { void *unk0; };
void func_002424A4(S2424A4 *self, s32 arg1) {
    if (self) {
        void *value = self->unk0;
        if (value) {
            destroyWith<func_003B6E8C>(self->unk0, D_005D74FC, 0x272);
        }
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S2430C8 { void *unk0; };
void func_002430C8(S2430C8 *self, s32 arg1) {
    if (self) {
        void *value = self->unk0;
        if (value) {
            destroyWith<func_003B6E8C>(self->unk0, D_005D74FC, 0x3A7);
        }
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54C4A0_arg0 {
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
struct S54C4A0_new0 {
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
S54C4A0_new0 *func_0054C4A0(S54C4A0_arg0 *arg0) {
    S54C4A0_new0 *result = 0;
    S54C4A0_new0 *value = (S54C4A0_new0 *)allocate(0x2C, D_005D74FC, 0x768);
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
        value->unk20 = D_00651F70;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        result = value;
    }
    return result;
}

struct S54C5E0_arg0 {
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
    f32 unk28;
    f32 unk2C;
};
struct S54C5E0_new0 {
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
    f32 unk28;
    f32 unk2C;
};
S54C5E0_new0 *func_0054C5E0(S54C5E0_arg0 *arg0) {
    S54C5E0_new0 *result = 0;
    S54C5E0_new0 *value = (S54C5E0_new0 *)allocate(0x30, D_005D74FC, 0x78C);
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
        value->unk20 = D_00651FA8;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2C = arg0->unk2C;
        result = value;
    }
    return result;
}

}
