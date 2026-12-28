/* Drafted by tools/draft.py. The file name Network/ListBoxTag.cpp is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_006737E0[];
extern char D_006750D8[];
void func_004C29FC(void *);
void func_004D8190(void *);

struct S4D7F20 { PAD(0, 0xB0); void *unkB0; };
void func_004D7F20(S4D7F20 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_006750D8;
        func_004D8190(self);
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S4D8388 { PAD(0, 0xC0); s32 unkC0[1]; PAD(0xC4, 0x258); s32 unk258; };
s32 func_004D8388(S4D8388 *self, s32 arg1) {
    if (self->unk258) {
        return self->unkC0[arg1];
    }
    return 0;
}

struct S4D83B0 { PAD(0, 0xC0); s32 unkC0[1]; PAD(0xC4, 0x258); s32 unk258; s32 unk25C; };
s32 func_004D83B0(S4D83B0 *self) {
    if (self->unk258) {
        return self->unkC0[self->unk25C];
    }
    return 0;
}

struct S4D83D8 { PAD(0, 0x258); s32 unk258; s32 unk25C; };
s32 func_004D83D8(S4D83D8 *self, s32 arg1) {
    if (self->unk258) {
        self->unk25C = arg1;
        return 1;
    }
    return 0;
}

struct S4D8454 { PAD(0, 0xC0); s32 unkC0[1]; PAD(0xC4, 0x258); s32 unk258; };
s32 func_004D8454(S4D8454 *self, s32 arg1, s32 arg2) {
    if (self->unk258) {
        self->unkC0[arg2] = arg1;
        return 1;
    }
    return 0;
}

struct S5AAC54 { PAD(0, 0xB0); void *unkB0; };
void func_005AAC54(S5AAC54 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

}
