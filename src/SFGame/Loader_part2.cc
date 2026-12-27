/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00167444;
extern u8 D_00167470;
extern u8 D_005C5350;
extern u8 D_005C5360;
extern f32 D_00605924;
extern u8 D_00605928;
extern s32 D_00605944;
extern s32 D_00605948;
extern u8 D_0060594C;
extern u8 D_00616A24;
extern u8 D_00616A2C;
extern s32 D_00639C28;
void func_00163EAC(s32, f32);
void func_001644F0(s32, s32);
s32 func_003C86C4(s32, s32, s32, s32, s32);
void func_004F195C(s32);

void func_0016749C(s32 a0) { func_001644F0(D_00639C28, a0); }

void func_001674C0(void) { }

void func_00168244(void) {
    D_00605924 = 32.0f;
    func_00163EAC((s32)&D_00605928, 32.0f);
    func_004F195C((s32)&D_0060594C);
    s32 v0 = func_003C86C4((s32)&D_00167444, (s32)&D_00616A2C, (s32)&D_005C5350, 1, (s32)&D_00616A24);
    D_00605944 = v0;
    s32 v1 = func_003C86C4((s32)&D_00167470, (s32)&D_00616A2C, (s32)&D_005C5360, 1, (s32)&D_00616A24);
    D_00605948 = v1;
}

}
