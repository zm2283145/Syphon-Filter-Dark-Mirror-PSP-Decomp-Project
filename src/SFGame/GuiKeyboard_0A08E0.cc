/* Drafted by tools/draft.py. The file name SFGame/GuiKeyboard.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_005B7E94[];
void func_000A041C(void *, s32);
void func_000A1FAC(void *);
void *func_00301208(void);
void func_00306E14(void *, void *);
void func_00306F60(void *);
void func_0030F558(void *, f32);
void func_0031067C(void *, void *, s32, s32, s32);
void *func_00401DEC(void *, void *);
void func_00401EF0(void *, s32);

struct SA08E0 { PAD(0, 0xBC); s8 unkBC; PAD(0xBD, 0xC0); s32 unkC0; };
void func_000A08E0(SA08E0 *self, u8 arg1) {
    func_0031067C(self, func_00301208(), 0x10, 0xF, 0);
    s32 value = self->unkC0;
    if (value & 1) {
        func_000A041C(self, value & -2);
        if (!arg1) {
            self->unkBC = 0;
        }
    } else {
        func_000A041C(self, value | 1);
        if (!arg1) {
            self->unkBC = 1;
        }
    }
}

struct SA0BCC_60 { PAD(0, 0x98); s32 unk98; };
struct SA0BCC_50 { PAD(0, 0x54); s32 unk54; };
struct SA0BCC { PAD(0, 0x50); SA0BCC_50 *unk50; PAD(0x54, 0x60); SA0BCC_60 *unk60; u8 unk64; };
s32 func_000A0BCC(SA0BCC *self, u8 arg1) {
    s32 value;
    if (self->unk64) {
        value = self->unk60->unk98;
    } else {
        value = self->unk50->unk54;
    }
    if (arg1 == 0x20 && !value) {
        return 0;
    }
    return 1;
}

void func_000A121C(void *self, f32 f0) {
    func_0030F558(self, f0);
    func_000A1FAC(self);
}

struct S52442C_local_0 { char unk0[1]; };
struct S52442C_local { S52442C_local_0 unk0; PAD(1, 0xC); };
void func_0052442C(void *self) {
    S52442C_local local;
    func_00306E14(self, func_00401DEC(&local.unk0, D_005B7E94));
    func_00401EF0(&local.unk0, 2);
    func_00306F60(self);
}

}
