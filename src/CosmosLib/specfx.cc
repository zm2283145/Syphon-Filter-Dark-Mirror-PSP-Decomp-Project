/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_006DA680_t { s32 unk0; s32 unk4; s32 unk8; };
extern u8 D_00595004;
extern u8 D_00616FEC;
extern u8 D_0065EF74;
extern u8 D_0065EF94;
extern u8 D_006C1840;
extern D_006DA680_t D_006DA680;
void func_00400EE8(s32);
void func_004F195C(s32, s32);
void func_004F3318(s32, s32, s32, s32);

struct S40065C { s32 unk0; s32 unk4; s32 unk8; s8 unkC; u8 padD[0x3]; f32 unk10; s32 unk14; };
s32 func_0040065C(S40065C *a0) {
    a0->unk14 = (s32)&D_0065EF74;
    a0->unk8 = 0;
    a0->unk4 = 0;
    a0->unk0 = 0;
    a0->unkC = 0;
    a0->unk10 = 0.0f;
    return (s32)a0;
}

struct S400898 { u8 pad0[0x14]; s32 unk14; };
s32 func_00400898(S400898 *a0) {
    func_0040065C((S40065C *)(s32)a0);
    a0->unk14 = (s32)&D_0065EF94;
    func_00400EE8((s32)a0);
    return (s32)a0;
}

void func_00400F98(void) {
    func_004F3318((s32)&D_006C1840, 384, 16, (s32)&D_00595004);
    D_006DA680.unk8 = 0;
    D_006DA680.unk4 = 0;
    D_006DA680.unk0 = 0;
    func_004F195C((s32)&D_00616FEC, (s32)&D_006DA680);
}

}
