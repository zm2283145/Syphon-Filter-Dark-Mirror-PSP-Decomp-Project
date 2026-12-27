/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_000785BC(s32);
void func_002F8AB4(void);
void func_002F8D24(void);
void func_002F8D44(void);

struct S7859C { u8 pad0[0x15]; s8 unk15; };
void func_0007859C(S7859C *a0) { a0->unk15 = 1; }

struct S785A8 { u8 pad0[0x1C]; s32 unk1C; u8 pad20[0x4]; s32 unk24; };
void func_000785A8(S785A8 *a0) { a0->unk1C = a0->unk24; }

void func_000785B4(void) { }

void func_000786B0(s32 a0) { func_000785BC(a0); }

void func_000786CC(void) {
    func_002F8AB4();
    func_002F8D24();
    func_002F8D44();
}

void func_0051FBDC(void) { }

void func_0051FC20(void) { }

void func_0051FC28(void) { }

void func_0051FC30(void) { }

void func_0051FC38(void) { }

s32 func_0051FC40(void) { return 0; }

s32 func_0051FC48(void) { return 0; }

s32 func_0051FC50(void) { return 0; }

s32 func_0051FC58(void) { return 0; }

void func_0051FC60(void) { }

s32 func_0051FC68(s32 a0) { return a0; }

}
