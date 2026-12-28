/* Drafted by tools/draft.py. The file name SFGame/Loader.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_00639C28;
extern char D_00648C14[];
extern char D_0067A2B8[];
void func_001665B8(s32, void *, s32);
void func_001666FC(s32, void *, s32);
void func_0018B708(void *);
void func_00298358(void *);
void func_002CA764(void *, s32);
void func_004F18F0(void *);

struct S163D2C { PAD(0, 0x84); void *unk84; };
void func_00163D2C(S163D2C *self, s32 arg1) {
    if (self) {
        self->unk84 = D_00648C14;
        func_002CA764(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S164504_14 { s32 unk0[1]; };
struct S164504 { PAD(0, 0x14); S164504_14 *unk14; PAD(0x18, 0x1A); u16 unk1A; };
void func_00164504(S164504 *self) {
    for (s32 i = 0; i < self->unk1A; i++) {
        func_00298358((void *)self->unk14->unk0[i]);
    }
}

void func_00166950(s32 arg0, void *arg1, s32 arg2) {
    func_001665B8(arg0, arg1, arg2);
    func_001666FC(arg0, arg1, arg2);
}

struct S166ED0_arg1_0 { s32 unk0[1]; };
struct S166ED0_arg1 { S166ED0_arg1_0 *unk0; PAD(4, 6); u16 unk6; };
void func_00166ED0(s32 arg0, S166ED0_arg1 *arg1) {
    for (s32 i = 0; i < arg1->unk6; i++) {
        func_0018B708((void *)arg1->unk0->unk0[i]);
    }
}

struct S536AB4 { void *unk0; };
void func_00536AB4(S536AB4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067A2B8;
        D_00639C28 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
