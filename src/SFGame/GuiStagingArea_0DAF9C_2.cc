/* Drafted by tools/draft.py. The file name SFGame/GuiStagingArea.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"
#include "inline.h"

extern "C" {

struct R301208 { PAD(0, 0xB4); s32 unkB4; };

extern char D_005BE45C[];
extern char D_005BE540[];
extern s32 D_006349FC;
extern void *D_00634DD0;
void func_0005A278(void *, f32, f32);
void func_000DB6A8(void *);
R301208 *func_00301208(void);
void func_0030F1A8(void *);
void func_00498F5C(s32, void *);

struct SDB89C { PAD(0, 0x148); void *unk148; void *unk14C; void *unk150; };
void func_000DB89C(SDB89C *self) {
    if (notEqual(D_006349FC, 0)) {
        func_00498F5C(D_006349FC, (char *)self + 0x5C);
    }
    R301208 *value = func_00301208();
    value->unkB4 = value->unkB4 & -0x301;
    void *value2 = self->unk148;
    if (value2) {
        release(value2, D_005BE45C, 0x176);
        self->unk148 = 0;
    }
    void *value3 = self->unk14C;
    if (value3) {
        release(value3, D_005BE45C, 0x177);
        self->unk14C = 0;
    }
    void *value4 = self->unk150;
    if (value4) {
        release(value4, D_005BE45C, 0x179);
        self->unk150 = 0;
    }
    func_0005A278(D_00634DD0, 1.0f, 2.0f);
    func_0030F1A8(self);
}

void *func_00529F0C(void) {
    void *result = 0;
    void *value = allocate(0x2E0, D_005BE540, 0x33);
    if (value) {
        func_000DB6A8(value);
        result = value;
    }
    return result;
}

}
