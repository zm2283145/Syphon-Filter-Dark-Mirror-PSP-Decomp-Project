/* Drafted by tools/draft.py. The file name SFGame/GuiItemSelect.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"
#include "virtual.h"

extern "C" {

struct R9F638_30_data { PAD(0, 0xC); };
struct R9F638_30 : Virtuals<R9F638_30_data, 6> { virtual void v7(); virtual void v8(); };
struct R9F638 { PAD(0, 0x30); R9F638_30 *unk30; };
struct R301208 : Virtuals<void, 33> { virtual void v34(void *, s32); };
struct P635AA8 { PAD(0, 0x129); u8 unk129; };

extern char D_005B7D74[];
extern P635AA8 *D_00635AA8;
extern char D_00690900[];
void func_0004B58C(void *, s32, s32);
void func_0009EA38(void *);
R9F638 *func_0009F638(void *, s32);
R301208 *func_00301208(void);
void func_0031067C(void *, void *, s32, s32, s32);
void func_00379B24(void *, f32);
void func_00379B3C(void *, f32);

struct S9F4AC { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x220); s32 unk220; };
void func_0009F4AC(S9F4AC *self, u8 arg1) {
    self->unkC = self->unkC & -5;
    if (arg1) {
        R9F638 *value = func_0009F638(self, self->unk220);
        if (value && value->unk30) {
            value->unk30->v7();
        }
    }
    R301208 *value2 = func_00301208();
    value2->v34(self, 0);
    if (!D_00635AA8->unk129) {
        func_0004B58C(D_00690900, 0, 0);
    }
}

struct S9FBDC {
    PAD(0, 0x220);
    s32 unk220;
    PAD(0x224, 0x360);
    u8 unk360;
    PAD(0x361, 0x374);
    void *unk374;
};
void func_0009FBDC(S9FBDC *self) {
    if (self->unk360) {
        R9F638 *value = func_0009F638(self, self->unk220);
        if (value && value->unk30) {
            func_0031067C(self, func_00301208(), 0x10, 0, 0);
            value->unk30->v8();
            if (self->unk374) {
                func_00379B24(self->unk374, 10.0f);
                func_00379B3C(self->unk374, 20.0f);
            }
        }
    }
}

void *func_00523B0C(void) {
    void *result = 0;
    void *value = allocate(0x394, D_005B7D74, 0x33);
    if (value) {
        func_0009EA38(value);
        result = value;
    }
    return result;
}

}
