/* Drafted by tools/draft.py. The file name SFGame/machine.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_006367F8;
extern char D_0067A300[];
extern char D_00690900[];
void func_0004F568(void *);
void func_00263E58(void);
s32 func_002ECA48(void);
void func_002ECF90(void);
void func_004F18F0(void *);

struct S16A100 { void *unk0; };
void func_0016A100(S16A100 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067A300;
        D_006367F8 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_0016A3E8(s32 arg0) {
    if (func_002ECA48()) {
        func_002ECF90();
    }
    func_00263E58();
    func_0004F568(D_00690900);
}

struct S5378E4 { void *unk0; };
void func_005378E4(S5378E4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067A300;
        D_006367F8 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
