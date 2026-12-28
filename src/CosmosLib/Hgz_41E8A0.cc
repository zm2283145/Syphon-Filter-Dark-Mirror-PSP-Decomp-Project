/* Drafted by tools/draft.py. The file name CosmosLib/Hgz.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern char D_0067EE14[];
void func_003EAE34(void *, s32, s32, s32, f32, f32, f32);
void func_004F18F0(void *);

void func_0041EFDC(s32 arg0, s32 arg1, u8 arg2, u8 arg3, f32 f0, f32 f1, f32 f2) {
    func_003EAE34((void *)(arg0 + 0x10), arg1, arg2, arg3, f0, f1, f2);
}

struct S41F2B4_arg1 : Virtuals<void, 25> { virtual void v26(s32); };
struct S41F2B4_arg2 { s32 unk0; };
void func_0041F2B4(s32 arg0, S41F2B4_arg1 *arg1, S41F2B4_arg2 *arg2) {
    s32 value = arg2->unk0;
    if (value < 0x3E) {
        if (value >= 0x3D) {
            arg1->v26(0x43);
        }
    } else {
        if (value < 0x3F) {
            arg1->v26(0x44);
        }
    }
}

struct S59A980 { void *unk0; };
void func_0059A980(S59A980 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EE14;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S59B4B4 { void *unk0; };
void func_0059B4B4(S59B4B4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EE14;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S59B4E8 { void *unk0; };
void func_0059B4E8(S59B4E8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EE14;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S59B51C { void *unk0; };
void func_0059B51C(S59B51C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EE14;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S59B550 { void *unk0; };
void func_0059B550(S59B550 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EE14;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S59B584 { void *unk0; };
void func_0059B584(S59B584 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EE14;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S59B5B8 { void *unk0; };
void func_0059B5B8(S59B5B8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EE14;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S59B5EC { void *unk0; };
void func_0059B5EC(S59B5EC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EE14;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S59B620 { void *unk0; };
void func_0059B620(S59B620 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EE14;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S59B654 { void *unk0; };
void func_0059B654(S59B654 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EE14;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
