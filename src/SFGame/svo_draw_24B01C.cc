/* Drafted by tools/draft.py. The file name SFGame/svo_draw.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"

extern "C" {

extern void *D_00641CE4;
void func_000E6F28(void *);
void func_0024C4C4(s32, s32, s32, s32, void *, s32, void *, f32, f32, f32, f32, f32);

void func_0024C494(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void *arg6, void *arg7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    func_0024C4C4(arg0, arg2, arg3, arg4, arg6, 0, arg7, f0, f1, f2, f3, f4);
}

void func_0024D5E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, void *arg5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    func_0024C4C4(arg0, arg2, arg3, 1, 0, arg4, arg5, f0, f1, f3, f4, f2);
}

void func_0024D9E4(s32 arg0, s32 arg1, s32 arg2, void *arg3, f32 f0, f32 f1, f32 f2, f32 f3) {
    func_0024C4C4(arg0, arg1, arg2, 1, 0, 0, arg3, f0, f1, f2, f3, 200000.0f);
}

void func_0024DA48(void) {
    if (notEqual((s32)D_00641CE4, 0)) {
        func_000E6F28(D_00641CE4);
    }
}

void func_0024DA7C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    func_0024C4C4(arg0, 0, 0, 1, 0, arg3, arg4, f0, f1, f3, f4, f2);
}

}
