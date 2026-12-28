/* Drafted by tools/draft.py. The file name SFGame/WpnMineTrip.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern f32 D_00611790;
extern f32 D_00611794;
extern char D_0065724C[];
void func_00297D3C(void *, s32);
void func_004F18F0(void *);

f32 func_002A2A84(void) {
    return D_00611794;
}

struct S2A34C0 { PAD(0, 0xC); void *unkC; };
void func_002A34C0(S2A34C0 *self, s32 arg1) {
    if (self) {
        self->unkC = D_0065724C;
        func_00297D3C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

f32 func_002A36F8(void) {
    return D_00611790;
}

}
