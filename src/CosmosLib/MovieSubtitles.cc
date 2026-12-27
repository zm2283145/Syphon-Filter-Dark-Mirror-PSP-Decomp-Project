/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_002F247C(s32);
void func_0039D638(s32);

struct S39D8AC { s32 unk0; u8 pad4[0x158]; s32 unk15C; };
s32 func_0039D8AC(S39D8AC *a0) {
    a0->unk0 = 0;
    func_0039D638(((s32)a0 + 16));
    func_002F247C(((s32)a0 + 128));
    a0->unk15C = 0;
    return (s32)a0;
}

void func_0039DA34(void) { }

}
