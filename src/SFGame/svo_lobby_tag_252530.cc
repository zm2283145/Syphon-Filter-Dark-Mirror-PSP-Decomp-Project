/* Drafted by tools/draft.py. The file name SFGame/svo_lobby_tag.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_005D7E1C[];
extern char D_005D7E5C[];
extern char D_00673890[];
s32 func_004B5794(s32);
void *func_004B57A8(s32);
void func_004C1E7C(void *, s32);
void func_004C2CEC(void *);
s32 func_004FF30C(void *, void *);

bool func_00252530(s32 arg0, s32 arg1) {
    if (func_004B5794(arg1) != 1) {
        func_004C1E7C(D_005D7E1C, 0x3B);
    }
    void *value = func_004B57A8(arg1);
    return !func_004FF30C(value, D_005D7E5C);
}

struct S54DBA4 { void *unk0; };
void func_0054DBA4(S54DBA4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

struct S54DBD8 { void *unk0; };
void func_0054DBD8(S54DBD8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

}
