/* Drafted by tools/draft.py. The file name SFGame/SaveData.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct P634DD8 { PAD(0, 0x34); s8 unk34; };

extern P634DD8 *D_00634DD8;
extern char D_0067B084[];
void func_00226578(void *, void *, void *, void *);
void func_00226B24(s32);
void func_004F18F0(void *);
s32 func_005AB63C(void);

s32 func_002259A8(s32 arg0, s32 arg1) {
    P634DD8 *value = D_00634DD8;
    if (arg1 & 0x10000) {
        value->unk34 = value->unk34 | 1;
        while (true) {
            if (func_005AB63C() <= 0) {
                break;
            }
            func_00226B24(0);
        }
        return 0;
    }
    if (arg1 & 0x40000) {
        value->unk34 = value->unk34 & -2;
    }
    return 0;
}

struct S2264C0_arg0_56D { s8 unk0; };
struct S2264C0_arg0_5ED { s8 unk0; };
struct S2264C0_arg0_66D { s8 unk0; };
struct S2264C0_arg0_6ED { s8 unk0; };
struct S2264C0_arg0 {
    PAD(0, 0x56D);
    S2264C0_arg0_56D unk56D;
    PAD(0x56E, 0x5ED);
    S2264C0_arg0_5ED unk5ED;
    PAD(0x5EE, 0x66D);
    S2264C0_arg0_66D unk66D;
    PAD(0x66E, 0x6ED);
    S2264C0_arg0_6ED unk6ED;
};
void func_002264C0(S2264C0_arg0 *arg0) {
    S2264C0_arg0_56D *value = &arg0->unk56D;
    S2264C0_arg0_5ED *value2 = &arg0->unk5ED;
    S2264C0_arg0_66D *value3 = &arg0->unk66D;
    S2264C0_arg0_6ED *value4 = &arg0->unk6ED;
    if (value->unk0) {
        func_00226578(arg0, value, (char *)arg0 + 0x38, (char *)arg0 + 0xD74);
    }
    if (value2->unk0) {
        func_00226578(arg0, value2, (char *)arg0 + 60, (char *)arg0 + 3460);
    }
    if (value3->unk0) {
        func_00226578(arg0, value3, (char *)arg0 + 0x40, (char *)arg0 + 0xD94);
    }
    if (value4->unk0) {
        func_00226578(arg0, value4, (char *)arg0 + 0x44, (char *)arg0 + 0xDA4);
    }
}

struct S549DFC { void *unk0; };
void func_00549DFC(S549DFC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067B084;
        D_00634DD8 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
