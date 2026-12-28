/* Drafted by tools/draft.py. The file name SFGame/PlayerMultiPlayer.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern char D_00690900[];
void func_0004AE9C(void *, s32);
void func_001D3608(void *);
void func_00221404(void *);
void func_00221888(void *);
s32 func_002FB700(void *);

void func_002209EC(void *self) {
    func_0004AE9C(D_00690900, func_002FB700(self));
}

void func_00221824(void *self) {
    func_001D3608(self);
    func_00221888(self);
    func_00221404(self);
}

struct S221858_data { PAD(0, 0x10); };
struct S221858 : Virtuals<S221858_data, 256> { virtual void v257(s32, s32); };
void func_00221858(S221858 *self, s32 arg1, u8 arg2) {
    self->v257(arg1, arg2);
}

}
