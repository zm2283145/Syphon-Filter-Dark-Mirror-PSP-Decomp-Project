/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {


struct S3201AC { s8 unk0; s8 unk1; };
void func_003201AC(S3201AC *a0) {
    a0->unk0 = 1;
    a0->unk1 = 0;
}

struct S3201BC { u8 pad0[0x1]; u8 unk1; };
u8 func_003201BC(S3201BC *a0) { return a0->unk1; }

}
