/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005AC5FC;
extern u8 D_005AC600;
extern u8 D_005FB898;
extern u8 D_005FB9BC;
extern s32 D_006170CC;
void func_00001CFC(s32);
void func_000021B4(s32, s32);
void func_00002418(s32);
void func_00231EF0(s32);
void func_00374860(s32);
void func_003748B8(s32);
void func_00374A94(s32);
void func_00408380(void);
void func_004F195C(s32);

struct S1E24 { u8 pad0[0x78]; s32 unk78; s32 unk7C; u8 pad80[0x84]; s8 unk104; };
void func_00001E24(S1E24 *a0) {
    func_00374A94((s32)a0);
    func_000021B4((s32)a0, (s32)&D_005AC5FC);
    a0->unk78 = -1;
    a0->unk7C = -1;
    a0->unk104 = (a0->unk104 | 8);
}

void func_00001E70(void) { func_00231EF0((s32)&D_005AC600); }

void func_000022EC(s32 a0) { func_00374860(a0); }

void func_00002308(s32 a0) { func_003748B8(a0); }

struct S2324 { u8 pad0[0x104]; s8 unk104; };
void func_00002324(S2324 *a0) { a0->unk104 = (a0->unk104 | 1); }

void func_000024CC(s32 a0) { func_00002418(a0); }

s32 func_00002770(void) {
    func_00408380();
    return D_006170CC;
}

void func_00003608(void) {
    func_00001CFC((s32)&D_005FB898);
    func_004F195C((s32)&D_005FB9BC);
}

s32 func_0050DD84(void) { return 0; }

void func_0050DD8C(void) { }

void func_0050DD94(void) { }

void func_0050DD9C(void) { }

void func_0050DDA4(void) { }

s32 func_0050DDAC(void) { return 0; }

s32 func_0050DDB4(void) { return 0; }

s32 func_0050DDBC(void) { return 1; }

void func_0050DDC4(void) { }

void func_0050DDCC(void) { }

void func_0050DDD4(void) { }

void func_0050DDDC(void) { }

s32 func_0050DDE4(s32 a0, s32 a1) { return a1; }

s32 func_0050DDEC(void) { return 0; }

s32 func_0050DDF4(void) { return 0; }

s32 func_0050DDFC(void) { return 0; }

void func_0050DE04(void) { }

}
