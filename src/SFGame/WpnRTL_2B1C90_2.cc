/* Drafted by tools/draft.py. The file name SFGame/WpnRTL.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_005DB838[];

struct S2B329C_10_data { PAD(0, 0x10); };
struct S2B329C_10_table : Virtuals<S2B329C_10_data, 0> {
    typedef S2B329C_10_table Destroyed;
    virtual ~S2B329C_10_table();
};
struct S2B329C_10 : S2B329C_10_table { PAD(0x14, 0xE4); s8 unkE4; };
struct S2B329C { PAD(0, 0x10); S2B329C_10 *unk10; };
void func_002B329C(S2B329C *self) {
    S2B329C_10 *value = self->unk10;
    if (value && !notEqual(value->unkE4 & 0x20, 0)) {
        destroy(self->unk10, D_005DB838, 0x521);
    }
    self->unk10 = 0;
}

}
