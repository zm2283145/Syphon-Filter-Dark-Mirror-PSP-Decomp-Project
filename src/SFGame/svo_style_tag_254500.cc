/* Drafted by tools/draft.py. The file name SFGame/svo_style_tag.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_005D8278[];
extern char D_005D82B8[];
extern char D_00652C54[];
extern char D_00652D60[];
extern char D_00652E98[];
extern char D_00673890[];
void func_00252CB8(void *, s32);
void func_002549B0(void *);
s32 func_004B5794(s32);
void *func_004B57A8(s32);
void func_004BAB6C(void *, s32);
void func_004C1E7C(void *, s32);
void func_004C29FC(void *);
void func_004C2CEC(void *);
void func_004F18F0(void *);
s32 func_004FF30C(void *, void *);

struct S254660 { PAD(0, 0x634); void *unk634; };
void func_00254660(S254660 *self, s32 arg1) {
    if (self) {
        self->unk634 = D_00652D60;
        func_002549B0(self);
        self->unk634 = D_00652C54;
        func_004BAB6C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

bool func_00254AD0(s32 arg0, s32 arg1) {
    if (func_004B5794(arg1) != 1) {
        func_004C1E7C(D_005D8278, 0x1A);
    }
    void *value = func_004B57A8(arg1);
    return !func_004FF30C(value, D_005D82B8);
}

struct S54DF2C { void *unk0; };
void func_0054DF2C(S54DF2C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S54DF60 { PAD(0, 0xB0); void *unkB0; };
void func_0054DF60(S54DF60 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_00652E98;
        func_00252CB8(self, 0);
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

}
