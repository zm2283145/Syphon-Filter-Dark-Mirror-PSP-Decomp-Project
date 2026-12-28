/* Drafted by tools/draft.py. The file name CosmosLib/AdHocGameManager.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R3A1540_table1 : Virtuals<void, 1> { virtual void v2(s32); };
struct R3A1540 : Virtuals<R3A1540_table1, 6> { virtual void v9(s32); };
struct P63D3C4 { PAD(0, 0x5C); s32 unk5C; };

extern P63D3C4 *D_0063D3C4;
extern char D_0067C3C8[];
void *func_00301208(void);
void func_00310794(void *, s32, s32, s32);
R3A1540 *func_003A1540(void);
void func_0044C2B4(void);
void func_0044CD14(void *);
void func_0044CD38(void *);
void func_004F18F0(void *);

struct S2C97D8 { PAD(0, 0x64); s32 unk64; };
void func_002C97D8(S2C97D8 *self) {
    if (self->unk64 != 6) {
        self->unk64 = 2;
    }
}

struct S2C9808 { PAD(0, 0x5C); s32 unk5C; PAD(0x60, 0x64); s32 unk64; };
void func_002C9808(S2C9808 *self, u8 arg1) {
    if (arg1) {
        func_00310794(func_00301208(), 0x2D, 0, 0);
    }
    self->unk5C = 0;
    self->unk64 = 2;
}

void func_002C98C0(s32 arg0) {
    R3A1540 *value = func_003A1540();
    value->v2(arg0);
    D_0063D3C4->unk5C = 0;
}

void func_002C990C(s32 arg0) {
    R3A1540 *value = func_003A1540();
    value->v9(arg0);
}

struct S2C9CE4_local { s32 unk0; PAD(4, 0x10); };
struct S2C9CE4 { PAD(0, 0x5C); s32 unk5C; PAD(0x60, 0x64); s32 unk64; };
void func_002C9CE4(S2C9CE4 *self) {
    S2C9CE4_local local;
    if (self->unk64 != -1) {
        s32 value = self->unk5C;
        self->unk64 = -1;
        if (value) {
            func_0044CD14(&local.unk0);
            local.unk0 = self->unk5C;
            func_0044CD38(&local.unk0);
        }
        func_0044C2B4();
    }
}

struct S553B54 { void *unk0; };
void func_00553B54(S553B54 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067C3C8;
        D_0063D3C4 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
