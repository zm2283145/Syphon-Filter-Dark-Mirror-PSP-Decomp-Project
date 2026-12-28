/* Drafted by tools/draft.py. The file name CosmosLib/string.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

void *func_00401DEC(void *, void *);
struct S401EF0;
void func_00401EF0(S401EF0 *self, s32 arg1);
void func_00402194(s32);
void func_0040224C(void *, s32);
void func_00402324(void *, s32, void *);
void func_00402474(void *, void *, s32);
void func_004F18F0(void *);
void func_004FF340(void *, void *);

struct S401EF0 { s32 unk0; };
void func_00401EF0(S401EF0 *self, s32 arg1) {
    if (self) {
        if (self->unk0) {
            func_00402194(self->unk0);
        }
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S401F48 { void *unk0; PAD(4, 8); s32 unk8; };
struct S401F48_arg1 { void *unk0; PAD(4, 8); s32 unk8; };
void func_00401F48(S401F48 *self, S401F48_arg1 *arg1) {
    s32 value = arg1->unk8;
    if (value) {
        func_0040224C(self, value + 1);
        func_004FF340(self->unk0, arg1->unk0);
        self->unk8 = arg1->unk8;
    } else {
        func_00402474(self, 0, -1);
    }
}

struct S402074_local_0 { char unk0[1]; };
struct S402074_local { S402074_local_0 unk0; PAD(1, 0xC); };
struct S402074 { PAD(0, 8); s32 unk8; };
S402074 *func_00402074(S402074 *self, void *arg1) {
    S402074_local local;
    s32 value = self->unk8;
    func_00402324(self, value, func_00401DEC(&local.unk0, arg1));
    func_00401EF0((S401EF0 *)&local.unk0, 2);
    return self;
}

}
