/* Drafted by tools/draft.py. The file name SFGame/svo_score_post.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"
#include "virtual.h"

extern "C" {

extern char D_005D80A4[];
void func_004DCB2C(void *);
void func_004DCCCC(void *);

struct S2539A0_8_data { PAD(0, 0x10); };
struct S2539A0_8 : Virtuals<S2539A0_8_data, 0> {
    typedef S2539A0_8 Destroyed;
    virtual ~S2539A0_8();
};
struct S2539A0_C_data { PAD(0, 4); };
struct S2539A0_C : Virtuals<S2539A0_C_data, 0> {
    typedef S2539A0_C Destroyed;
    virtual ~S2539A0_C();
};
struct S2539A0 { PAD(0, 4); s32 unk4; S2539A0_8 *unk8; S2539A0_C *unkC; };
void func_002539A0(S2539A0 *self) {
    if (self->unk4 != -1) {
        func_004DCCCC((char *)self + 20);
        func_004DCB2C((char *)self + 0x2C);
        S2539A0_8 *value = self->unk8;
        if (value) {
            destroy(self->unk8, D_005D80A4, 0x7F);
            self->unk8 = 0;
        }
        S2539A0_C *value2 = self->unkC;
        if (value2) {
            destroy(self->unkC, D_005D80A4, 0x80);
            self->unkC = 0;
        }
    }
    self->unk4 = -1;
}

}
