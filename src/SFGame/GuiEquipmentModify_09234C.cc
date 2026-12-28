/* Drafted by tools/draft.py. The file name SFGame/GuiEquipmentModify.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern char D_0063F0A0[];
void func_00093330(void *);
void func_00093718(void *);
struct S93D9C;
void func_00093D9C(S93D9C *self);
void func_00096FB4(void *);
void func_0030EA80(void *, s32);
void func_0030F558(void *, f32);
void func_00402E74(void *, f32);
void func_004F18F0(void *);
s32 func_004FF1C0(void *, void *);

struct S92860 { void *unk0; PAD(4, 0x54); void *unk54; };
void func_00092860(S92860 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0063F0A0;
        func_00093330(self);
        func_00402E74(self->unk54, 0.1f);
        func_00093D9C((S93D9C *)self);
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S92AF8_4C { PAD(0, 0x260); s32 unk260; };
struct S92AF8_50 { PAD(0, 0x260); s32 unk260; };
struct S92AF8 { PAD(0, 0x4C); S92AF8_4C *unk4C; S92AF8_50 *unk50; };
void func_00092AF8(S92AF8 *self, f32 f0) {
    if (self->unk4C) {
        if (self->unk50) {
            if (func_004FF1C0((void *)(self->unk4C->unk260 + 0x1330), (void *)(self->unk50->unk260 + 0x1330))) {
                func_00093D9C((S93D9C *)self);
                func_00093718(self);
                func_00096FB4(self);
            }
        }
    }
    func_0030F558(self, f0);
}

struct S93D9C_50_260 { PAD(0, 0xA00); s16 unkA00; PAD(0xA02, 0x240C); s32 unk240C; };
struct S93D9C_50_data { PAD(0, 0x10); };
struct S93D9C_50_table : Virtuals<S93D9C_50_data, 22> { virtual void v23(); };
struct S93D9C_50 : S93D9C_50_table { PAD(0x14, 0x260); S93D9C_50_260 *unk260; };
struct S93D9C { PAD(0, 0x50); S93D9C_50 *unk50; };
void func_00093D9C(S93D9C *self) {
    if (self->unk50) {
        self->unk50->unk260->unkA00 = 0;
        self->unk50->unk260->unk240C = 0;
        self->unk50->v23();
        func_00402E74(self->unk50, 0.1f);
        self->unk50 = 0;
    }
}

}
