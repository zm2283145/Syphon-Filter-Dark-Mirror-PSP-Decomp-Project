/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_006C5DB8_t { s32 unk0; s32 unk4; s32 unk8; };
extern u8 D_00612458;
extern D_006C5DB8_t D_006C5DB8;
void func_004F195C(s32, s32);

void func_002D1544(void) {
    D_006C5DB8.unk8 = 0;
    D_006C5DB8.unk4 = 0;
    D_006C5DB8.unk0 = 0;
    func_004F195C((s32)&D_00612458, (s32)&D_006C5DB8);
}

}
