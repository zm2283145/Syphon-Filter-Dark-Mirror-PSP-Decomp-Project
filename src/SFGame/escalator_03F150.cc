/* Drafted by tools/draft.py. The file name SFGame/escalator.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R5DE48 { s32 unk0; };

extern s32 D_0069375C;
R5DE48 *func_0005DE48(void);
void func_003C8170(s32, s32);

struct S3F3D4_data { PAD(0, 0x10); };
struct S3F3D4_table : Virtuals<S3F3D4_data, 90> { virtual void v91(); };
struct S3F3D4 : S3F3D4_table { PAD(0x14, 0x24); s8 unk24; };
void func_0003F3D4(S3F3D4 *self) {
    if (self->unk24 & 1) {
        self->v91();
    }
}

void func_0004086C(void) {
    s32 value = D_0069375C;
    func_003C8170(value, func_0005DE48()->unk0);
}

}
