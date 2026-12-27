/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_002ECFA0(void);

struct S39F87C { u8 pad0[0x29]; s8 unk29; };
void func_0039F87C(S39F87C *a0, s32 a1) {
    a0->unk29 = a1;
    func_002ECFA0();
}

struct S3A0380 { u8 pad0[0x2A]; u8 unk2A; };
u8 func_003A0380(S3A0380 *a0) { return a0->unk2A; }

struct S3A0388 { u8 pad0[0x2A]; s8 unk2A; };
void func_003A0388(S3A0388 *a0, s32 a1) { a0->unk2A = a1; }

}
