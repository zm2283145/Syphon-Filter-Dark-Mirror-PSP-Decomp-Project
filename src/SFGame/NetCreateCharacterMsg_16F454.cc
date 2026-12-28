/* Drafted by tools/draft.py. The file name SFGame/NetCreateCharacterMsg.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_0065D890[];
extern s32 D_006B054C;
void func_0016F454(void);
void func_0039BDE4(void *, s32);
s32 func_0044C474(void *, void *);
void func_004F18F0(void *);

struct S16F760_local { s32 unk0; };
void func_0016F760(void) {
    S16F760_local local;
    if (!func_0044C474(&local.unk0, (void *)func_0016F454)) {
        D_006B054C = local.unk0;
    }
}

struct S5386F0 { PAD(0, 0x20); void *unk20; };
void func_005386F0(S5386F0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
