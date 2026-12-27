/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005DDFC8;
extern u8 D_005DDFD8;
extern u8 D_00613638;
extern s32 D_0061363C;
extern s32 D_00613640;
extern s32 D_00613644;
extern s32 D_00613648;
extern u8 D_00616A20;
extern s8 D_0067F990;
extern s32 D_006C71A0;
void func_002FFA24(void);
void func_002FFE28(s32, s32);
void func_00300460(s32);
s32 func_003C8464(s32, s32, s32);

void func_002FF97C(void) {
    D_006C71A0 = (s32)&D_005DDFC8;
    s32 v0 = func_003C8464((s32)&D_005DDFD8, (s32)&D_00613638, (s32)&D_00616A20);
    D_0061363C = v0;
}

s32 func_00300414(void) { return D_00613640; }

s32 func_00300420(void) { return D_00613648; }

s32 func_0030042C(void) { return D_00613644; }

struct S300438 { u8 pad0[0xC]; s32 unkC; };
void func_00300438(S300438 *a0) {
    a0->unkC = D_00613640;
    func_002FFE28(D_00613640, (s32)a0);
}

struct S300494 { u8 pad0[0xC]; s32 unkC; };
void func_00300494(S300494 *a0) {
    a0->unkC = D_00613648;
    func_002FFE28(D_00613648, (s32)a0);
}

void func_003004BC(s32 a0) { func_00300460(a0); }

struct S3004D8 { u8 pad0[0xC]; s32 unkC; };
void func_003004D8(S3004D8 *a0) {
    a0->unkC = D_00613644;
    func_002FFE28(D_00613644, (s32)a0);
}

void func_00300500(s32 a0) { func_00300460(a0); }

void func_0030075C(void) { func_002FFA24(); }

s32 func_00300A98(void) {
    D_0067F990 = 0;
    return (s32)&D_0067F990;
}

}
