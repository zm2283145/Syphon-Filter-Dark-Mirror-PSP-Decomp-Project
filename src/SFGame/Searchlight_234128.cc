/* Drafted by tools/draft.py. The file name SFGame/Searchlight.cpp is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R2FD800 { s32 unk0; };

extern char D_0065091C[];
extern char D_00650944[];
extern s32 D_006C1440;
void func_00045550(void *, void *, s32, f32);
void func_0026BBF4(void *, s32);
R2FD800 *func_002FD800(void);
void func_0039BDE4(void *, s32);
void func_003C8170(s32, s32);
void func_004F18F0(void *);

struct S234648_local_0 { char unk0[1]; };
struct S234648_local { S234648_local_0 unk0; PAD(1, 0x40); };
struct S234648_44_38_data { PAD(0, 0x10); };
struct S234648_44_38 : Virtuals<S234648_44_38_data, 61> { virtual void v62(void *); };
struct S234648_44_table : Virtuals<void, 19> { virtual void v20(f32); };
struct S234648_44 : S234648_44_table {
    PAD(4, 0x38);
    S234648_44_38 *unk38;
    PAD(0x3C, 0x104);
    s8 unk104;
};
struct S234648 { PAD(0, 0x44); S234648_44 *unk44; void *unk48; };
void func_00234648(S234648 *self, f32 f0) {
    S234648_local local;
    if (self->unk44 && !notEqual(self->unk44->unk104 & 0x40, 0)) {
        self->unk44->v20(f0);
        void *value = self->unk48;
        self->unk44->unk38->v62(&local.unk0);
        func_00045550(value, &local.unk0, 0, f0);
    }
}

void func_002348A0(void) {
    s32 value = D_006C1440;
    func_003C8170(value, func_002FD800()->unk0);
}

struct S54AF90 { PAD(0, 0x20); void *unk20; };
void func_0054AF90(S54AF90 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065091C;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54AFEC { void *unk0; };
void func_0054AFEC(S54AFEC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00650944;
        func_0026BBF4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
