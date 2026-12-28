/* Drafted by tools/draft.py. The file name SFGame/humanGadgets.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"

extern "C" {

struct R27E67C { PAD(0, 8); u8 unk8; };

extern f32 D_00603300;
extern void *D_0063566C;
extern void *D_00638060;
s32 func_001365A0(void *);
void func_001379B8(void *, f32);
R27E67C *func_0027E67C(void *, s32);
s32 func_002ECA48(void);
void func_003124C4(void *);
void func_0031255C(void *);

struct S1345DC_0 { PAD(0, 0x780); s32 unk780; };
struct S1345DC { S1345DC_0 *unk0; };
void func_001345DC(S1345DC *self, u8 arg1) {
    f32 value;
    if (arg1) {
        value = D_00603300 * 0.5f;
    } else {
        value = D_00603300;
    }
    f32 value2;
    if (func_0027E67C(D_0063566C, self->unk0->unk780)->unk8) {
        value2 = 6.0f;
    } else {
        value2 = value;
    }
    func_001379B8(self, value2);
}

struct S136510_0 { PAD(0, 8); u8 unk8; };
struct S136510 { S136510_0 *unk0; PAD(4, 0x98); s32 unk98; };
void func_00136510(S136510 *self, s32 arg1) {
    self->unk98 = arg1;
    if (func_002ECA48() && self->unk0->unk8 && notEqual((s32)D_00638060, 0)) {
        func_0031255C(D_00638060);
        if (arg1) {
            if (func_001365A0(self)) {
                func_003124C4(D_00638060);
            }
        }
    }
}

}
