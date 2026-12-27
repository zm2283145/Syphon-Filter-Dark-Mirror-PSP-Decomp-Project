/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005F8DD8;
extern u8 D_005F8DE0;
extern u8 D_005F8DE8;
extern u8 D_005F8DF4;
extern u8 D_005F8E00;
extern u8 D_00675020;
void func_004C237C(s32);
void func_004C2BF8(s32);
void func_004C38A4(s32, s32, s32);
void func_004C39EC(s32, s32, s32);
void func_004C3C00(s32, s32, s32);
void func_004D7D10(s32);

void func_004D79E0(s32 a0) { func_004C2BF8(a0); }

struct S4D7BE0 { s32 unk0; u8 pad4[0xAC]; s32 unkB0; };
s32 func_004D7BE0(S4D7BE0 *a0) {
    func_004C237C((s32)a0);
    a0->unkB0 = (s32)&D_00675020;
    func_004D7D10((s32)a0);
    func_004C38A4(a0->unk0, (s32)&D_005F8DD8, ((s32)a0 + 180));
    func_004C38A4(a0->unk0, (s32)&D_005F8DE0, ((s32)a0 + 184));
    func_004C38A4(a0->unk0, (s32)&D_005F8DE8, ((s32)a0 + 188));
    func_004C39EC(a0->unk0, (s32)&D_005F8DF4, ((s32)a0 + 44));
    func_004C3C00(a0->unk0, (s32)&D_005F8E00, ((s32)a0 + 160));
    return (s32)a0;
}

s32 func_004D7C80(void) { return 1; }

s32 func_004D7CEC(void) { return 0; }

void func_004D7CF4(s32 a0) { func_004C2BF8(a0); }

void func_005AAC34(void) { }

void func_005AAC3C(void) { }

struct S5AAC44 { u8 pad0[0x268]; s32 unk268; };
s32 func_005AAC44(S5AAC44 *a0) { return a0->unk268; }

struct S5AAC4C { u8 pad0[0x26C]; s32 unk26C; };
s32 func_005AAC4C(S5AAC4C *a0) { return a0->unk26C; }

}
