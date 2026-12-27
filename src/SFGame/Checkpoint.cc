/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00634D68;
extern u8 D_006364A8;
extern u8 D_006364E0;
extern s32 D_00692C70;
extern s32 D_00692C78;
extern u8 D_00692C7C;
extern u8 D_00692C88;
s32 func_0002BE2C(void);
s32 func_0002C1FC(void);
s32 func_0002C534(void);
void func_0002C56C(s32);
void func_002FB190(s32, s32, s32, s32);
void func_0039BD78(s32, s32);
void func_003CAFA0(s32, s32, s32);

s32 func_0002BDD8(void) {
    s32 *v0 = (s32 *)func_0002BE2C();
    return *v0;
}

struct S2BFC8 { u8 pad0[0x18]; s32 unk18; u8 pad1C[0x4]; s32 unk20; s32 unk24; };
s32 func_0002BFC8(S2BFC8 *a0, s32 a1) {
    func_0039BD78((s32)a0, (s32)&D_00692C7C);
    a0->unk20 = (s32)&D_006364A8;
    a0->unk24 = a1;
    a0->unk18 = 64;
    return (s32)a0;
}

s32 func_0002C1A8(void) {
    s32 *v0 = (s32 *)func_0002C1FC();
    return *v0;
}

struct S2C208 { u8 pad0[0x10]; s32 unk10; u8 pad14[0x30]; s32 unk44; s32 unk48; u8 pad4C[0x8]; s32 unk54; };
s32 func_0002C208(S2C208 *a0) {
    func_002FB190((s32)a0, 0, 0, (s32)&D_00692C88);
    a0->unk10 = (s32)&D_006364E0;
    a0->unk44 = 100;
    a0->unk48 = 100;
    a0->unk54 = 0;
    return (s32)a0;
}

s32 func_0002C4B8(void) {
    s32 *v0 = (s32 *)func_0002C534();
    return *v0;
}

void func_0002C4D8(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

s32 func_0002C540(s32 *a0) {
    s32 result = 0;
    func_0002C56C(*a0);
    return result;
}

s32 func_0051386C(void) { return D_00692C70; }

s32 func_00513950(void) { return D_00692C78; }

void func_00513A88(void) { }

void func_00513A90(void) { }

s32 func_00513A98(void) { return 0; }

}
