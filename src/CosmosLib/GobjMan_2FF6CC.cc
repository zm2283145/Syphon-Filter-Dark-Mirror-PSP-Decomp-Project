/* Drafted by tools/draft.py. The file name CosmosLib/GobjMan.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern f32 D_00613638;
extern char D_00613654[];
extern s32 D_0067F984;
extern char D_0067F988[];
void func_002FFFFC(void *, void *);
void func_004F195C(void *);
s32 func_004FEE14(void);
void func_00564DC8(void *, void *, s32);

struct S2FF7B0_28_data { PAD(0, 0x10); };
struct S2FF7B0_28 : Virtuals<S2FF7B0_28_data, 76> { virtual s32 v77(); };
struct S2FF7B0 { PAD(0, 0x28); S2FF7B0_28 *unk28; };
s32 func_002FF7B0(S2FF7B0 *self) {
    s32 result = 1;
    if (self->unk28) {
        s32 value = self->unk28->v77();
        result = !((value == 3 | value == 2) & 0xFF);
    }
    return result;
}

struct S2FF804_data { PAD(0, 0x10); };
struct S2FF804_table : Virtuals<S2FF804_data, 19> { virtual s32 v20(); };
struct S2FF804 : S2FF804_table { f32 unk14; f32 unk18; };
bool func_002FF804(S2FF804 *self) {
    if (!self->v20() && self->unk14 < D_00613638) {
        return 0;
    }
    f32 value3 = self->unk14 * self->unk18;
    s32 value2 = func_004FEE14();
    return (f32)value2 * 4.656613e-10f < value3;
}

struct S2FF9C4_local { s32 unk0; };
char *func_002FF9C4(void) {
    S2FF9C4_local local;
    if (!D_0067F984) {
        D_0067F984 = 1;
        local.unk0 = 0x20;
        func_00564DC8(D_0067F988, &local.unk0, 1);
        func_004F195C(D_00613654);
    }
    return D_0067F988;
}

struct S300460 { PAD(0, 0xC); void *unkC; };
void func_00300460(S300460 *self) {
    if (self && self->unkC) {
        func_002FFFFC(self->unkC, self);
    }
}

}
