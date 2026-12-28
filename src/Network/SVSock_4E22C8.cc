/* Drafted by tools/draft.py. The file name Network/SVSock.cpp is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_00632250[];
extern char D_00632260[];
extern char D_00675C38[];
extern s32 D_0068E088;
extern char D_0068E08C[];
extern s32 D_0068E0CC;
extern char D_0068E0D0[];
char *func_004E2380(void);
void func_004E23FC(void *);
void func_004E242C(s32, s32, void *);
void func_004E280C(void *);
void func_004F18F0(void *);
void func_004F195C(void *);

struct S4E22C8 { void *unk0; };
void func_004E22C8(S4E22C8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00675C38;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_004E22FC(s32 arg0, void *arg1) {
    func_004E242C((s32)func_004E2380(), arg0, arg1);
}

char *func_004E2380(void) {
    if (!D_0068E088) {
        D_0068E088 = 1;
        func_004E23FC(D_0068E08C);
        func_004F195C(D_00632250);
    }
    return D_0068E08C;
}

void func_004E23D0(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_004F18F0(arg0);
    }
}

struct S4E2548_0 { s32 unk0; s32 unk4; };
struct S4E2548 { S4E2548_0 unk0[1]; };
void func_004E2548(S4E2548 *self, s32 arg1) {
    for (s32 i = 0; i < 8; i++) {
        if (self->unk0[i].unk0 == arg1) {
            self->unk0[i].unk0 = 0;
            self->unk0[i].unk4 = 0;
        }
    }
}

char *func_004E2578(void) {
    if (!D_0068E0CC) {
        D_0068E0CC = 1;
        func_004E280C(D_0068E0D0);
        func_004F195C(D_00632260);
    }
    return D_0068E0D0;
}

void func_005AAFF0(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_004F18F0(arg0);
    }
}

}
