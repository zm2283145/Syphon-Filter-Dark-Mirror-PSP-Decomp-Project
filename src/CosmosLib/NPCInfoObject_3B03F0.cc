/* Drafted by tools/draft.py. The file name CosmosLib/NPCInfoObject.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"

extern "C" {

struct R3B1AB8 { PAD(0, 4); s16 unk4; PAD(6, 8); u8 unk8; };

extern u8 D_006167A6;
extern s32 D_006167A8;
extern s32 D_006349FC;
extern void *D_00635C58;
void func_002ECFBC(void);
s32 func_003AEEA0(void *);
void func_003B123C(s32, void *, s32);
s32 func_003B1348(s32, void *);
R3B1AB8 *func_003B1AB8(void *, void *);
void func_003B41BC(s32);
void func_00497B34(s32);
void func_004F18F0(s32);

void func_003B063C(void) {
    if (notEqual((s32)D_00635C58, 0)) {
        if (func_003AEEA0(D_00635C58)) {
            s32 value = D_006349FC;
            if (notEqual(value, 0)) {
                func_00497B34(value);
            } else {
                func_002ECFBC();
            }
        }
    }
}

s32 func_003B06A8(s32 arg0) {
    if (!D_006167A6) {
        func_003B41BC(arg0);
    }
    D_006167A8 = D_006167A8 + 1;
    return arg0;
}

void func_003B06F0(s32 arg0, s32 arg1) {
    if (arg0) {
        D_006167A8 = D_006167A8 - 1;
        if (arg1 & 1) {
            func_004F18F0(arg0);
        }
    }
}

struct S3B1328_local { s32 unk0; };
void func_003B1328(s32 arg0, s32 arg1, s32 arg2) {
    S3B1328_local local;
    local.unk0 = arg1;
    func_003B123C(arg0, &local.unk0, arg2);
}

struct S3B13A8_local { s32 unk0; };
s32 func_003B13A8(s32 arg0, s32 arg1) {
    S3B13A8_local local;
    local.unk0 = arg1;
    return func_003B1348(arg0, &local.unk0);
}

s16 func_003B1968(s32 arg0, void *arg1) {
    R3B1AB8 *value = func_003B1AB8(arg1, 0);
    if (value) {
        return value->unk4;
    }
    return -1;
}

bool func_003B19A8(s32 arg0, void *arg1, s32 arg2) {
    R3B1AB8 *value = func_003B1AB8(arg1, 0);
    if (value && arg2 >= 0 && arg2 < 8) {
        return (value->unk8 & 1 << arg2) != 0;
    }
    return 0;
}

}
