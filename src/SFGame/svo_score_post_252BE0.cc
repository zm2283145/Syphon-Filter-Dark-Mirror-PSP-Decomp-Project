/* Drafted by tools/draft.py. The file name SFGame/svo_score_post.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern void *D_00639C30;
extern char D_00675A78[];
extern char D_0067B5B8[];
extern char D_0067B5C8[];
s32 func_004B5718(void *, void *);
void func_004BAF2C(void *, s32);
void func_004DCA20(void *);
void func_004DCBD8(void *);
void func_004F18F0(void *);

struct S252BE0_4_data { PAD(0, 0x634); };
struct S252BE0_4 : Virtuals<S252BE0_4_data, 17> { virtual void v18(); };
struct S252BE0 { PAD(0, 4); S252BE0_4 *unk4; };
void func_00252BE0(S252BE0 *self) {
    if (self->unk4) {
        self->unk4->v18();
    }
}

struct S252C18_4_data { PAD(0, 0x634); };
struct S252C18_4 : Virtuals<S252C18_4_data, 16> { virtual void v17(); };
struct S252C18 { PAD(0, 4); S252C18_4 *unk4; };
void func_00252C18(S252C18 *self) {
    if (self->unk4) {
        self->unk4->v17();
    }
}

struct S252D24 { void *unk0; };
s32 func_00252D24(S252D24 *self, void *arg1) {
    if (arg1) {
        return func_004B5718(self->unk0, arg1);
    }
    return 0;
}

struct S253010_C0_data { PAD(0, 0x634); };
struct S253010_C0 : Virtuals<S253010_C0_data, 19> { virtual void v20(s32, s32, void *); };
struct S253010 { PAD(0, 0xC0); S253010_C0 *unkC0; };
void func_00253010(S253010 *self, s32 arg1, s32 arg2) {
    if (self->unkC0) {
        self->unkC0->v20(arg1, arg2, self);
    }
}

struct S2532D4_data { PAD(0, 0x634); };
struct S2532D4 : Virtuals<S2532D4_data, 18> { virtual void v19(s32, s32, s32); };
void func_002532D4(S2532D4 *self, s32 arg1, s32 arg2) {
    self->v19(arg1, arg2, 0);
}

struct S2537B8 {
    void *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    PAD(0x14, 0x24);
    s32 unk24;
};
S2537B8 *func_002537B8(S2537B8 *self) {
    self->unk0 = D_0067B5B8;
    D_00639C30 = self;
    self->unk0 = D_0067B5C8;
    self->unk4 = -1;
    self->unk8 = 0;
    self->unkC = 0;
    self->unk10 = 5000;
    func_004DCBD8((char *)self + 20);
    self->unk24 = 0;
    func_004DCA20((char *)self + 0x2C);
    return self;
}

struct S54DE68 { void *unk0; };
void func_0054DE68(S54DE68 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067B5B8;
        D_00639C30 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54DEA4 { void *unk0; PAD(4, 0x2C); void *unk2C; };
void func_0054DEA4(S54DEA4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067B5C8;
        if ((char *)self + 0x2C) {
            self->unk2C = D_00675A78;
            func_004BAF2C((char *)self + 0x30, 2);
        }
        self->unk0 = D_0067B5B8;
        D_00639C30 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
