/* Drafted by tools/draft.py. The file name Network/HttpSecure.cpp is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern char D_005F7E58[];
extern char D_00673890[];
extern char D_00673F30[];
void func_004C2CEC(void *);
void func_004C44D0(s32, void *);
void func_004C4510(void *);
void func_004C54A4(void *, s32);
void func_004C9268(void *);
void func_004FF18C(void *, s32, s32);

struct S4C8C74 { void *unk0; };
void func_004C8C74(S4C8C74 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673F30;
        func_004C4510(self);
        func_004C54A4(self, 0);
        if (arg1 & 1) {
            func_004C9268(self);
        }
    }
}

struct S4C8CD8_local { void *unk0; s32 unk4; };
void func_004C8CD8(s32 arg0) {
    S4C8CD8_local local;
    local.unk0 = D_005F7E58;
    local.unk4 = 0;
    func_004C44D0(arg0, &local.unk0);
}

struct S4C8D74_local_0 { char unk0[1]; };
struct S4C8D74_local {
    S4C8D74_local_0 unk0;
    PAD(1, 0x18);
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    PAD(0x28, 0x30);
};
struct S4C8D74 : Virtuals<void, 24> { virtual void v25(void *); };
struct S4C8D74_arg4 { s32 unk0; };
struct S4C8D74_arg3 { s32 unk0; };
void func_004C8D74(S4C8D74 *self, s32 arg1, s32 arg2, S4C8D74_arg3 *arg3, S4C8D74_arg4 *arg4) {
    S4C8D74_local local;
    func_004FF18C(&local.unk0, 0, 0x30);
    local.unk1C = arg2;
    local.unk18 = arg1;
    self->v25(&local.unk0);
    s32 value = local.unk20;
    arg4->unk0 = local.unk24;
    arg3->unk0 = value;
}

struct S4C8F94_local_0 { char unk0[1]; };
struct S4C8F94_local {
    S4C8F94_local_0 unk0;
    PAD(1, 0x10);
    s32 unk10;
    s32 unk14;
    PAD(0x18, 0x20);
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
};
struct S4C8F94 : Virtuals<void, 24> { virtual void v25(void *); };
struct S4C8F94_arg4 { s32 unk0; };
struct S4C8F94_arg3 { s32 unk0; };
struct S4C8F94_arg6 { s32 unk0; };
struct S4C8F94_arg5 { s32 unk0; };
s32 func_004C8F94(S4C8F94 *self, s32 arg1, s32 arg2, S4C8F94_arg3 *arg3, S4C8F94_arg4 *arg4, S4C8F94_arg5 *arg5, S4C8F94_arg6 *arg6) {
    S4C8F94_local local;
    func_004FF18C(&local.unk0, 0, 0x30);
    local.unk14 = arg2;
    local.unk10 = arg1;
    self->v25(&local.unk0);
    s32 value = local.unk28;
    arg4->unk0 = local.unk2C;
    s32 value2 = local.unk24;
    arg3->unk0 = value;
    s32 value3 = local.unk20;
    arg6->unk0 = value2;
    arg5->unk0 = value3;
    return 1;
}

struct S5AA478 { void *unk0; };
void func_005AA478(S5AA478 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

}
