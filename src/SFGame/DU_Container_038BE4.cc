/* Drafted by tools/draft.py. The file name SFGame/DU_Container.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct R39BF5C { s32 unk0; };

extern char D_005AF4C4[];
extern char D_005AF4D0[];
extern s32 D_00612B78;
extern void *D_00635AB4;
extern char D_006380A8[];
extern char D_006383B0[];
extern char D_0065D890[];
extern char D_00693070[];
extern s32 D_00693074;
void func_000E9B70(void *, s32);
void func_0015E7BC(void *, void *, s32, s32);
s32 func_002FA848(void *);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003A5C30(void *);
void func_003C8170(s32, s32);
void func_004F18F0(void *);

struct S38D4C { PAD(0, 0x10); void *unk10; };
void func_00038D4C(S38D4C *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006380A8;
        func_000E9B70(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S38F50 { PAD(0, 0x58); f32 unk58; };
void func_00038F50(S38F50 *self) {
    void *value;
    if (self->unk58 <= 0.0f) {
        value = (void *)D_005AF4C4;
    } else {
        value = (void *)D_005AF4D0;
    }
    void *value2 = D_00635AB4;
    func_0015E7BC(value2, self, 0xF, func_002FA848(value));
}

struct S39118_48_data { PAD(0, 0x10); };
struct S39118_48_table1 : Virtuals<S39118_48_data, 8> {
    virtual void v9(s32);
    virtual void v10(s32);
};
struct S39118_48 : Virtuals<S39118_48_table1, 15> { virtual s32 v26(); };
struct S39118 { PAD(0, 0x48); S39118_48 *unk48; PAD(0x4C, 0x58); f32 unk58; };
void func_00039118(S39118 *self, u8 arg1) {
    if (arg1) {
        if (!self->unk48->v26()) {
            self->unk48->v9(-1);
        }
    } else {
        if (!(self->unk58 <= 0.0f)) {
            if (self->unk48->v26()) {
                self->unk48->v10(-1);
            }
        }
    }
}

void func_000394F4(void) {
    s32 value = D_00693074;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S3953C_local_0 { char unk0[1]; };
struct S3953C_local_28 { char unk0[1]; };
struct S3953C_local {
    S3953C_local_0 unk0;
    PAD(1, 0x1C);
    s32 unk1C;
    void *unk20;
    s32 unk24;
    S3953C_local_28 unk28;
    PAD(0x29, 0x2C);
};
void func_0003953C(s32 arg0) {
    S3953C_local local;
    func_0039BD78(&local.unk0, D_00693070);
    local.unk20 = D_0065D890;
    local.unk20 = D_006383B0;
    func_003A5C30(&local.unk28);
    s8 value = readByte();
    local.unk1C = 1;
    local.unk24 = value;
    ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, arg0, 0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S515FA8 { PAD(0, 0x20); void *unk20; };
void func_00515FA8(S515FA8 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
