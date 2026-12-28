/* Drafted by tools/draft.py. The file name CosmosLib/gameobj.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R2FD800 { s32 unk0; };

extern char D_00692230[];
extern s32 D_006C7120;
void func_002FB668(void *);
R2FD800 *func_002FD800(void);
void func_003B74C8(void *, s32, void *);
void func_003C8170(s32, s32);
void *func_0040CBB4(void *);
s32 func_005635C8(s32);

struct S2F6848_54 { PAD(0, 4); s32 unk4; };
struct S2F6848_data { PAD(0, 0x10); };
struct S2F6848_table : Virtuals<S2F6848_data, 40> { virtual void v41(void *, s32); };
struct S2F6848 : S2F6848_table {
    PAD(0x14, 0x4C);
    s32 unk4C;
    s32 unk50;
    S2F6848_54 *unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    PAD(0x68, 0x6B);
    s8 unk6B;
    s8 unk6C;
};
void func_002F6848(S2F6848 *self) {
    S2F6848_54 *value = self->unk54;
    self->unk4C = 0;
    value->unk4 = 0;
    self->unk58 = 0;
    self->unk60 = 0;
    self->unk5C = 0;
    self->unk64 = 0;
    self->unk50 = 0;
    self->unk6B = 0;
    self->unk6C = 0;
    self->v41(D_00692230, 0);
}

void func_002F74F8(void) {
    s32 value = D_006C7120;
    func_003C8170(value, func_002FD800()->unk0);
}

struct S2F79A0 {
    PAD(0, 0x32);
    u16 unk32;
    PAD(0x34, 0x38);
    void *unk38;
    PAD(0x3C, 0x48);
    void *unk48;
};
void func_002F79A0(S2F79A0 *self) {
    void *value = self->unk48;
    if (value) {
        u16 value2 = self->unk32;
        func_003B74C8(value, value2, func_0040CBB4(self->unk38));
    }
}

struct S2F7E58 { PAD(0, 0x44); s32 unk44; s32 unk48; PAD(0x4C, 0x5D); s8 unk5D; };
void func_002F7E58(S2F7E58 *self) {
    if (func_005635C8(self->unk44) && !self->unk48) {
        self->unk5D = 1;
    }
    func_002FB668(self);
}

}
