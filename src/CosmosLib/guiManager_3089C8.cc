/* Drafted by tools/draft.py. The file name CosmosLib/guiManager.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_005DE680[];
extern char D_0065F138[];
void func_002EF250(void *);
void func_002EF404(void *, s32);
void func_002EF4B4(void *, void *, s32, s32);
void func_00309B78(s32, void *);
void *func_00309C54(s32, void *, void *);
s32 func_00309E1C(s32, void *, void *);
void func_004010B4(void *, s32);
void func_00401FB0(void *, void *);
void func_004F18F0(void *);
void func_004FC988(void *, s32, void *, ...);

struct S308E14_local_0 { char unk0[1]; };
struct S308E14_local_20 { char unk0[1]; };
struct S308E14_local {
    S308E14_local_0 unk0;
    PAD(1, 0x20);
    S308E14_local_20 unk20;
    PAD(0x21, 0xBC);
};
s32 func_00308E14(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    S308E14_local local;
    func_00401FB0((void *)(arg0 + 0x2C), arg2);
    func_004FC988(&local.unk0, 0x1F, D_005DE680, arg2);
    func_002EF250(&local.unk20);
    func_002EF4B4(&local.unk20, &local.unk0, arg1, 0);
    s32 value = func_00309E1C(arg0, &local.unk20, arg3);
    func_002EF404(&local.unk20, 2);
    return value;
}

void *func_00308ECC(s32 arg0, void *arg1, void *arg2) {
    void *value = func_00309C54(arg0, arg1, arg2);
    if (value) {
        func_00309B78(arg0, value);
    }
    return value;
}

struct S566700 { PAD(0, 4); void *unk4; };
void func_00566700(S566700 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0065F138;
        func_004010B4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
