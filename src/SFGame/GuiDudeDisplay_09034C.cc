/* Drafted by tools/draft.py. The file name SFGame/GuiDudeDisplay.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct P634DD0 { PAD(0, 0x1B); u8 unk1B; };

extern P634DD0 *D_00634DD0;
extern void *D_00639A20;
extern char D_0063ED48[];
extern char D_00678B94[];
void func_00046A3C(void *);
void func_00046D2C(void *, s32);
void func_00090E78(void *);
void func_0030EA80(void *, s32);
void func_0030EEB4(void *);
void func_0030EFA8(void *);
void func_0030F1A8(void *);
void func_004F18F0(void *);

struct S903CC { void *unk0; };
void func_000903CC(S903CC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0063ED48;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_00090AE4(void *self) {
    func_0030EEB4(self);
    if (!D_00634DD0->unk1B) {
        func_00046A3C(D_00639A20);
    }
}

void func_00090B1C(void *self) {
    func_0030EFA8(self);
    if (!D_00634DD0->unk1B) {
        func_00046D2C(D_00639A20, 0);
    }
    func_00090E78(self);
}

struct S90C8C_50_data { PAD(0, 8); };
struct S90C8C_50_table1 : Virtuals<S90C8C_50_data, 0> { virtual void v1(s32); };
struct S90C8C_50 : Virtuals<S90C8C_50_table1, 10> { virtual void v12(); };
struct S90C8C { PAD(0, 0x50); S90C8C_50 *unk50; };
void func_00090C8C(S90C8C *self) {
    func_0030F1A8(self);
    if (self->unk50) {
        self->unk50->v12();
        S90C8C_50 *value = self->unk50;
        if (value) {
            value->v1(3);
        }
        self->unk50 = 0;
    }
}

struct S5224B4 { PAD(0, 0x54); void *unk54; };
void func_005224B4(S5224B4 *self, s32 arg1) {
    if (self) {
        self->unk54 = D_00678B94;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
