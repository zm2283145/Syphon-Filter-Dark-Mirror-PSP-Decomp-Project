/* Drafted by tools/draft.py. The file name CosmosLib/Ini.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005E1EB4[];
extern char D_005E1EFC[];
extern s32 D_00616528;
void func_0039AF10(s32);
void func_00401A64(void *, void *, s32);
s32 func_004FF384(void *);
struct S575F08_arg1;
void func_00575F08(s32 arg0, S575F08_arg1 *arg1);

struct S3750FC { PAD(0, 0x44); void *unk44; };
void func_003750FC(S3750FC *self, void *arg1) {
    void *value = self->unk44;
    if (value) {
        release(value, D_005E1EB4, 0x25D);
    }
    s32 value5 = func_004FF384(arg1);
    s32 value4 = D_00616528;
    func_0039AF10(4);
    s32 value2 = value5 + 1;
    void *value3 = allocate(value2, D_005E1EB4, 0x264);
    self->unk44 = value3;
    func_0039AF10(value4);
    func_00401A64(self->unk44, arg1, value2);
}

struct S575F08_arg1 { s32 unk0; };
void func_00575F08(s32 arg0, S575F08_arg1 *arg1) {
    if (arg1->unk0) {
        func_00575F08(arg0, (S575F08_arg1 *)arg1->unk0);
    }
    release(arg1, D_005E1EFC, 0xE9);
}

}
