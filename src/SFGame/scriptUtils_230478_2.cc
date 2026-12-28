/* Drafted by tools/draft.py. The file name SFGame/scriptUtils.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"
#include "stream.h"

extern "C" {

extern char D_005D5908[];
extern char D_0065D10C[];
extern char D_0065D890[];
extern char D_0067B180[];
extern char D_006C13B8[];
void func_00232DFC(void *, void *, f32, f32);
void *func_002FA864(s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);

struct S231A10_local_0 { char unk0[1]; };
struct S231A10_local {
    S231A10_local_0 unk0;
    PAD(1, 0x20);
    void *unk20;
    f32 unk24;
    s32 unk28;
    f32 unk2C;
};
void func_00231A10(void *self) {
    S231A10_local local;
    func_0039BD78(&local.unk0, D_006C13B8);
    local.unk20 = D_0065D890;
    local.unk20 = D_0067B180;
    local.unk24 = readFloat();
    s32 value = readLong();
    local.unk28 = value;
    local.unk2C = readFloat();
    func_00232DFC(self, func_002FA864(value), local.unk24, local.unk2C);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S54ACC4_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x24);
    f32 unk24;
    s32 unk28;
    f32 unk2C;
};
struct S54ACC4_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
    f32 unk24;
    s32 unk28;
    f32 unk2C;
};
S54ACC4_new0 *func_0054ACC4(S54ACC4_arg0 *arg0) {
    S54ACC4_new0 *result = 0;
    S54ACC4_new0 *value = (S54ACC4_new0 *)allocate(0x30, D_005D5908, 0x365);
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
        value->unk20 = D_0067B180;
        value->unk24 = arg0->unk24;
        value->unk28 = arg0->unk28;
        value->unk2C = arg0->unk2C;
        result = value;
    }
    return result;
}

}
