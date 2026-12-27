/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005B7DB8;
extern u8 D_005B7DC4;
s32 func_000A0A44(s32);
s32 func_00301208(void);
void func_0030F1A8(s32);

struct SA0AE0 { u8 pad0[0xA]; u8 unkA; };
s32 func_000A0AE0(s32 a0, SA0AE0 *a1) {
    s32 v0 = func_000A0A44(a0);
    return ((a1->unkA & (4 << v0)) != 0);
}

struct SA11D8_2 { u8 pad0[0xB8]; s32 unkB8; };
struct SA11D8_1 { u8 pad0[0xB4]; s32 unkB4; };
struct SA11D8 { u8 pad0[0xB4]; s32 unkB4; };
void func_000A11D8(SA11D8_2 *a0) {
    func_0030F1A8((s32)a0);
    SA11D8 *v0 = (SA11D8 *)func_00301208();
    v0->unkB4 = 0;
    SA11D8_1 *v1 = (SA11D8_1 *)func_00301208();
    v1->unkB4 = (v1->unkB4 | a0->unkB8);
}

s32 func_00523D48(void) { return (s32)&D_005B7DB8; }

s32 func_00524488(void) { return (s32)&D_005B7DC4; }

}
