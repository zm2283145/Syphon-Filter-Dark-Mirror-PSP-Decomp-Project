/* Drafted by tools/draft.py. The file name CosmosLib/NetGame.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R3A1DD0_data { PAD(0, 0x10); };
struct R3A1DD0 : Virtuals<R3A1DD0_data, 5> { virtual void v6(s32); };
struct R3A1B7C { PAD(0, 0x18); s32 unk18; s32 unk1C; };
struct R3A1540_A4 { s32 unk0; };
struct R3A1540_table : Virtuals<void, 9> { virtual void v10(s32); };
struct R3A1540 : R3A1540_table { PAD(4, 0xA4); R3A1540_A4 *unkA4; };

s32 func_002ECA64(void);
R3A1540 *func_003A1540(void);
void *func_003A154C(void);
R3A1B7C *func_003A1B7C(void *, s32);
R3A1DD0 *func_003A1DD0(void *, s32);

void func_003A0108(void) {
    void *value = func_003A154C();
    R3A1DD0 *value2 = func_003A1DD0(value, func_002ECA64());
    for (s32 i = 0; i != 8; i++) {
        void *value3 = func_003A154C();
        R3A1B7C *value4 = func_003A1B7C(value3, i);
        if (value4 && value4->unk18 == 1) {
            value2->v6(i);
        }
    }
}

struct S3A0424 { s32 unk0; PAD(4, 8); s32 unk8; };
void func_003A0424(S3A0424 *self) {
    if (!self->unk0) {
        void *value = func_003A154C();
        R3A1B7C *value2 = func_003A1B7C(value, self->unk8);
        if (value2) {
            value2->unk1C = 0;
        }
        R3A1540 *value3 = func_003A1540();
        value3->unkA4->unk0 = value3->unkA4->unk0 + 1;
    }
}

void func_003A0590(s32 arg0) {
    R3A1540 *value = func_003A1540();
    value->v10(arg0);
}

}
