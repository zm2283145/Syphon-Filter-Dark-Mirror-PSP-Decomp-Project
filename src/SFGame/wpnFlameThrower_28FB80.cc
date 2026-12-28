/* Drafted by tools/draft.py. The file name SFGame/wpnFlameThrower.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_005DA718[];
extern s32 D_00636B28;
extern char D_006C5D50[];
s32 func_0002168C(void *, f32, f32);
void func_0028FD74(void *, f32);
void func_003BB2B0(s32, void *, void *);
void func_004FF0B8(void *, void *, s32);

struct S28FCF0_local_0 { char unk0[1]; };
struct S28FCF0_local { S28FCF0_local_0 unk0; PAD(1, 0x20); };
void func_0028FCF0(void) {
    S28FCF0_local local;
    func_004FF0B8(&local.unk0, D_005DA718, 0x10);
    for (s32 i = 0; i < 1; i++) {
        func_003BB2B0(D_00636B28, &local.unk0, (char *)(0 + (s32)D_006C5D50) + i * 4);
    }
}

bool func_0029025C(void *self, f32 f0, f32 f1) {
    s32 value = func_0002168C(self, f0, f1);
    func_0028FD74(self, f0);
    return value != 0;
}

}
