/* Drafted by tools/draft.py. The file name SFGame/LifeTimeStatsPvP.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R3A1B7C { PAD(0, 0x4C); s32 unk4C; };
struct P635C58 { PAD(0, 0x28); s32 unk28; };

extern s32 D_006349FC;
extern P635C58 *D_00635C58;
s32 func_002ECA64(void);
void *func_003A1540(void);
R3A1B7C *func_003A1B7C(void *, s32);
s32 func_00498EC4(s32);

struct S1623D0 : Virtuals<void, 4> { virtual void v5(void *, s32); };
void func_001623D0(S1623D0 *self) {
    self->v5((char *)self + 0xC, func_002ECA64());
}

struct S162818 : Virtuals<void, 7> { virtual void v8(s32); virtual void v9(); virtual void v10(); };
void func_00162818(S162818 *self, s32 arg1) {
    if (arg1 == -2) {
        self->v10();
    } else {
        self->v8(arg1);
    }
}

s32 func_00162880(s32 arg0, s32 arg1) {
    if (arg1 != -1) {
        if (!D_00635C58->unk28) {
            for (s32 i = 0; i < 8; i++) {
                void *value = func_003A1540();
                R3A1B7C *value2 = func_003A1B7C(value, i);
                if (value2) {
                    if (value2->unk4C == arg1) {
                        return i;
                    }
                }
            }
            return -1;
        }
        return arg1;
    }
    return -1;
}

s32 func_00162944(void) {
    if (!D_00635C58->unk28) {
        return func_00498EC4(D_006349FC);
    }
    return func_002ECA64();
}

}
