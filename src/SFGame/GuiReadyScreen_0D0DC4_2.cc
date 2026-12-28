/* Drafted by tools/draft.py. The file name SFGame/GuiReadyScreen.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"
#include "virtual.h"

extern "C" {

struct R301208 : Virtuals<void, 33> { virtual void v34(s32, s32); };

extern char D_005BD688[];
extern char D_005BD6D4[];
extern char D_00643954[];
void func_000D0DC4(void *);
R301208 *func_00301208(void);
void func_0030E9B0(void *);
void func_0030F1A8(void *);

struct SD111C { PAD(0, 0x90); s32 unk90; PAD(0x94, 0x304); void *unk304; void *unk308; };
void func_000D111C(SD111C *self) {
    if (self->unk90) {
        R301208 *value = func_00301208();
        value->v34(self->unk90, -1);
        self->unk90 = 0;
    }
    void *value2 = self->unk308;
    if (value2) {
        release(value2, D_005BD688, 0x1CD);
        self->unk308 = 0;
    }
    void *value3 = self->unk304;
    if (value3) {
        release(value3, D_005BD688, 0x1CE);
        self->unk304 = 0;
    }
    func_0030F1A8(self);
}

void *func_00529898(void) {
    void *result = 0;
    void *value = allocate(0x310, D_005BD6D4, 0x33);
    if (value) {
        func_000D0DC4(value);
        result = value;
    }
    return result;
}

struct S529910_new0 { void *unk0; };
S529910_new0 *func_00529910(void) {
    S529910_new0 *result = 0;
    S529910_new0 *value = (S529910_new0 *)allocate(0x54, D_005BD6D4, 0x33);
    if (value) {
        func_0030E9B0(value);
        value->unk0 = D_00643954;
        result = value;
    }
    return result;
}

}
