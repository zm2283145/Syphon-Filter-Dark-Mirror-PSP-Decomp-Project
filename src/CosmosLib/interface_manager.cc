/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00615340;
extern u8 D_006C9C70;
void func_0037AD00(s32);
void func_004F195C(s32);

struct S37B7EC { u8 pad0[0x404]; s32 unk404; };
void func_0037B7EC(S37B7EC *a0, s32 a1) { a0->unk404 = a1; }

void func_0037BB50(void) {
    func_0037AD00((s32)&D_006C9C70);
    func_004F195C((s32)&D_00615340);
}

struct S576AC8 { u8 pad0[0x28]; f32 unk28; f32 unk2C; f32 unk30; f32 unk34; f32 unk38; f32 unk3C; f32 unk40; f32 unk44; };
s32 func_00576AC8(S576AC8 *a0) {
    a0->unk28 = 0.0f;
    a0->unk2C = 0.0f;
    a0->unk30 = 0.0f;
    a0->unk34 = 0.0f;
    a0->unk38 = 0.0f;
    a0->unk3C = 0.0f;
    a0->unk40 = 0.0f;
    a0->unk44 = 0.0f;
    return (s32)a0;
}

}
