/* Drafted by tools/draft.py. The file name CosmosLib/manPsP.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_00639C18;
extern char D_0067D9DC[];
void func_002EE0E8(void *, void *);
void func_0038B798(void *);
void func_0038C7D4(void *, s32);
void func_0038D258(void *, void *, s32);
void func_00391820(void *);
s32 func_00391DD8(void *);
void func_0039311C(void *, void *);
void func_003F6F64(void *, void *, s32);
void func_004F18F0(void *);

struct S38AE78 { void *unk0; };
void func_0038AE78(S38AE78 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D9DC;
        D_00639C18 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S38C154 { PAD(0, 0xA00); s16 unkA00; PAD(0xA02, 0xA90); void *unkA90; };
void func_0038C154(S38C154 *self, void *arg1, s32 arg2) {
    func_0038D258(self, arg1, arg2);
    func_00391820((char *)self + 0x1350);
    self->unkA00 = func_00391DD8((char *)self + 0x1350);
    func_0039311C((char *)self + 0x1350, (char *)self + 0x200);
    func_0038B798(self);
    func_0038C7D4(self, 1);
    if (arg2) {
        func_003F6F64(self->unkA90, (char *)self + 0x1380, 1);
    }
}

struct S38C4A0 { PAD(0, 0xA8A); s16 unkA8A; };
void func_0038C4A0(S38C4A0 *self) {
    self->unkA8A = self->unkA8A - 2;
    if (self->unkA8A < 0) {
        self->unkA8A = 0;
    }
}

struct S38C4C0 { PAD(0, 0x1298); void *unk1298; };
void func_0038C4C0(S38C4C0 *self) {
    if (self->unk1298) {
        func_002EE0E8(self->unk1298, (char *)self + 0x129C);
    }
}

struct S576E84 { void *unk0; };
void func_00576E84(S576E84 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D9DC;
        D_00639C18 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
