/* Drafted by tools/draft.py. The file name SFGame/GuiReadyScreen.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R3A1DD0_data { PAD(0, 0x10); };
struct R3A1DD0 : Virtuals<R3A1DD0_data, 28> { virtual s32 v29(); };

extern s32 D_00601BC4[];
extern char D_00643954[];
s32 func_002ECA48(void);
s32 func_002ECB30(void);
void func_0030EA80(void *, s32);
void *func_003A154C(void);
s32 func_003A19A4(void *);
R3A1DD0 *func_003A1DD0(void *, s32);
s32 func_003A2500(void *);
void func_004F18F0(void *);

struct SD1494 { PAD(0, 0x50); s32 unk50; };
void func_000D1494(SD1494 *self) {
    self->unk50 = 2;
    if (func_002ECA48()) {
        if (func_002ECB30()) {
            void *value = func_003A154C();
            if (!func_003A2500(value)) {
                self->unk50 = 0;
            }
            void *value2 = func_003A154C();
            if (func_003A19A4(value2)) {
                self->unk50 = 0;
            }
        }
        for (s32 i = 0; i != 8; i++) {
            R3A1DD0 *value3 = func_003A1DD0(func_003A154C(), i);
            if (value3) {
                s32 value4 = value3->v29();
                if (!value4) {
                    self->unk50 = 0;
                } else {
                    if (value4 == 1 && self->unk50 >= 2) {
                        self->unk50 = 1;
                    }
                }
            }
        }
    }
}

struct SD1A88 { PAD(0, 0x9C); u8 unk9C; PAD(0x9D, 0xC8); s32 unkC8; s32 unkCC; s32 unkD0[1]; };
s32 func_000D1A88(SD1A88 *self, s32 arg1) {
    s32 result = 0;
    if (!self->unk9C || (u32)self->unkD0[arg1] >= (u32)D_00601BC4[self->unkC8 + self->unkCC]) {
        result = 1;
    }
    return result;
}

struct S52983C { void *unk0; };
void func_0052983C(S52983C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00643954;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
