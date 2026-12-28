/* Drafted by tools/draft.py. The file name SFGame/grenade.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_00636B30;
extern char D_0063E094[];
extern char D_0065DB8C[];
extern char D_0067889C[];
void func_002FB2C0(void *, s32);
void func_003BC344(void *, s32);
void func_004F18F0(void *);

struct S84FC0 { PAD(0, 0x10); void *unk10; PAD(0x14, 0xE0); void *unkE0; };
void func_00084FC0(S84FC0 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0063E094;
        if ((char *)self + 80) {
            self->unkE0 = D_0065DB8C;
            func_003BC344((char *)self + 80, 0);
        }
        func_002FB2C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S85224_140 { PAD(0, 0x98); s32 unk98; };
struct S85224 { PAD(0, 0x140); S85224_140 *unk140; };
s32 func_00085224(S85224 *self) {
    s32 result = 0;
    if (self->unk140) {
        result = self->unk140->unk98;
    }
    return result;
}

struct S520EFC { PAD(0, 0x90); void *unk90; };
void func_00520EFC(S520EFC *self, s32 arg1) {
    if (self) {
        self->unk90 = D_0065DB8C;
        func_003BC344(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S520F58 { void *unk0; };
void func_00520F58(S520F58 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067889C;
        D_00636B30 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
