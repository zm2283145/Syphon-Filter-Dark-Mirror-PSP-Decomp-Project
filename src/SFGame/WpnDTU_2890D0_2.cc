/* Drafted by tools/draft.py. The file name SFGame/WpnDTU.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"
#include "virtual.h"

extern "C" {

extern char D_005DA5F4[];
extern char D_00654168[];
extern char D_006543A0[];
void func_00289100(void *, void *);
void func_004F18F0(void *);

struct S28AC78 {
    void *unk0;
    void *unk4;
    s8 unk8;
    PAD(9, 0xC);
    void *unkC;
    void *unk10;
    s8 unk14;
    PAD(0x15, 0x18);
    f32 unk18;
    s8 unk1C;
    s8 unk1D;
};
struct S28AC78_arg1_6F0 { char unk0[1]; };
struct S28AC78_arg1 { PAD(0, 0x6F0); S28AC78_arg1_6F0 unk6F0; };
struct S28AC78_arg2 { PAD(0, 0xC0); s32 unkC0; };
struct S28AC78_0p { PAD(0, 0xC); void *unkC; };
S28AC78 *func_0028AC78(S28AC78 *self, S28AC78_arg1 *arg1, S28AC78_arg2 *arg2) {
    S28AC78_arg1_6F0 *value = 0;
    if (arg1) {
        value = (S28AC78_arg1_6F0 *)((char *)arg1 + 0x6F0);
    }
    self->unk0 = arg2;
    self->unk4 = value;
    self->unk8 = 0;
    self->unkC = D_006543A0;
    S28AC78_0p *value2 = 0;
    void *value3 = allocate(0xD0, D_005DA5F4, 0x4AE);
    if (value3) {
        func_00289100(value3, arg1);
        value2 = (S28AC78_0p *)value3;
    }
    self->unk10 = value2;
    value2->unkC = arg2;
    s32 value5 = arg2->unkC0;
    self->unk14 = 0;
    self->unk1C = 0;
    f32 value4 = (f32)value5;
    self->unk1D = 0;
    self->unk18 = value4;
    return self;
}

struct S28AD64_10_data { PAD(0, 0x10); };
struct S28AD64_10 : Virtuals<S28AD64_10_data, 0> {
    typedef S28AD64_10 Destroyed;
    virtual ~S28AD64_10();
};
struct S28AD64 { PAD(0, 0xC); void *unkC; S28AD64_10 *unk10; };
void func_0028AD64(S28AD64 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006543A0;
        S28AD64_10 *value = self->unk10;
        destroy(self->unk10, D_005DA5F4, 0x4B8);
        self->unkC = D_00654168;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
