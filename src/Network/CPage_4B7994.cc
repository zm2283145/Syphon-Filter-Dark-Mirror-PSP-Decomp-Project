/* Drafted by tools/draft.py. The file name Network/CPage.cpp is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

void func_004B80C4(s32);
void func_004B8A04(s32);
void func_004B8A44(s32);
void func_004BB6F8(void *);

struct S4B82A8 { PAD(0, 0x3518); s32 unk3518; };
void func_004B82A8(S4B82A8 *self) {
    for (s32 i = 0; i < 0xB; i++) {
        func_004BB6F8((char *)((char *)self + 0x1AA0) + i * 0x268);
    }
    self->unk3518 = 0;
}

struct S4B82FC { PAD(0, 0x3A10); s32 unk3A10; };
void func_004B82FC(S4B82FC *self) {
    for (s32 i = 0; i < 2; i++) {
        func_004BB6F8((char *)((char *)self + 0x3540) + i * 0x268);
    }
    self->unk3A10 = 0;
}

void func_004B89D8(s32 arg0) {
    func_004B8A44(arg0);
    func_004B8A04(arg0);
}

void func_004B8B20(s32 arg0) {
    func_004B8A44(arg0);
    func_004B80C4(arg0);
}

}
