/* Drafted by tools/draft.py. The file name SFGame/hudTargets.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"
#include "stream.h"

extern "C" {

extern char D_005C1050[];
extern char D_005C1090[];
extern char D_00646638[];
extern char D_00646670[];
extern char D_0065D10C[];
void func_0010BCEC(void *, void *, void *, s32, s32, s32);
s32 func_002FA864(s32);
void func_003A5C30(void *);

struct S10B300 { PAD(0, 0x24); void *unk24; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; };
void func_0010B300(S10B300 *self, s32 arg1) {
    func_003A5C30((char *)self + 0x24);
    self->unk28 = readLong();
    self->unk2C = readLong();
    self->unk30 = readLong();
    self->unk34 = readLong();
    s32 value = 0;
    if (self->unk2C != -1) {
        value = func_002FA864(self->unk2C);
    }
    s32 value2 = 0;
    if (self->unk30 != -1) {
        value2 = func_002FA864(self->unk30);
    }
    func_0010BCEC(self->unk24, (void *)value, (void *)value2, self->unk34, self->unk28, 1);
}

struct S52DEB0_arg0 {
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
struct S52DEB0_new0 {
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
S52DEB0_new0 *func_0052DEB0(S52DEB0_arg0 *arg0) {
    S52DEB0_new0 *result = 0;
    S52DEB0_new0 *value = (S52DEB0_new0 *)allocate(40, D_005C1090, 0x105);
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
        value->unk20 = D_00646638;
        value->unk24 = arg0->unk24;
        result = value;
    }
    return result;
}

struct S52DFE8_arg0 {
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
struct S52DFE8_new0 {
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
S52DFE8_new0 *func_0052DFE8(S52DFE8_arg0 *arg0) {
    S52DFE8_new0 *result = 0;
    S52DFE8_new0 *value = (S52DFE8_new0 *)allocate(0x38, D_005C1050, 0xB8);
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
        value->unk20 = D_00646670;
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
