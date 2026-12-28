/* Drafted by tools/draft.py. The file name SFGame/WpnMedKit.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005DAB7C[];
extern char D_005DABD0[];
extern char D_00654168[];
extern char D_006552A4[];
extern char D_0065547C[];
extern char D_0065D10C[];
void func_002956E0(void *, s32);
void func_004F18F0(void *);

struct S295938 { s32 unk0; s32 unk4; s8 unk8; PAD(9, 0xC); void *unkC; void *unk10; };
S295938 *func_00295938(S295938 *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 value = 0;
    if (arg1) {
        value = arg1 + 0x6F0;
    }
    self->unk0 = arg2;
    self->unk4 = value;
    self->unk8 = 0;
    self->unkC = D_006552A4;
    void *value2 = 0;
    void *value3 = allocate(4, D_005DAB7C, 0xCD);
    if (value3) {
        func_002956E0(value3, arg3);
        value2 = value3;
    }
    self->unk10 = value2;
    return self;
}

struct S2959F8 { PAD(0, 0xC); void *unkC; void *unk10; };
void func_002959F8(S2959F8 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006552A4;
        void *value = self->unk10;
        release(value, D_005DAB7C, 210);
        self->unkC = D_00654168;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S552220_arg0 {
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
struct S552220_new0 {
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
S552220_new0 *func_00552220(S552220_arg0 *arg0) {
    S552220_new0 *result = 0;
    S552220_new0 *value = (S552220_new0 *)allocate(0x30, D_005DABD0, 0x48);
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
        value->unk20 = D_0065547C;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2C = arg0->unk2C;
        result = value;
    }
    return result;
}

}
