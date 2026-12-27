/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00634D68;
extern s32 D_006C1438;
s32 func_0017FE74(s32);
s32 func_0017FE80(s32);
s32 func_00233F30(s32, s32, s32, s32, s32);
s32 func_00234114(void);
s32 func_002348D4(void);
void func_00269B70(s32, s32);
void func_003C8194(s32, s32);
void func_003CAFA0(s32, s32, s32);

s32 func_002340C8(void) {
    s32 *v0 = (s32 *)func_00234114();
    return *v0;
}

void func_002340E8(s32 a0) {
    s32 *v0 = (s32 *)func_0017FE74(a0);
    func_003C8194(*v0, D_006C1438);
}

s32 func_00234120(s32 a0) { return a0; }

s32 func_00234858(void) {
    s32 *v0 = (s32 *)func_002348D4();
    return *v0;
}

void func_00234878(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

s32 func_002348E0(s32 a0) { return a0; }

s32 func_002348E8(s32 a0) { return a0; }

struct S2348F0_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_002348F0(s32 *a0) {
    S2348F0_1 *v0 = (S2348F0_1 *)func_00234120(*a0);
    return v0->unk24;
}

struct S234910 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
void func_00234910(S234910 *a0) {
    s32 v0 = func_0017FE80(a0->unk0);
    s32 v1 = func_00233F30(v0, a0->unk4, a0->unk8, a0->unkC, a0->unk10);
    func_002348E8(v1);
}

struct S234B60_2 { u8 pad0[0x161]; s8 unk161; };
struct S234B60_1 { u8 pad0[0x44]; S234B60_2 *unk44; };
struct S234B60 { s32 unk0; s32 unk4; };
s32 func_00234B60(S234B60 *a0) {
    s32 result = 0;
    S234B60_1 *v0 = (S234B60_1 *)func_002348E0(a0->unk0);
    v0->unk44->unk161 = (((a0->unk4 != 0) & 255) & 255);
    return result;
}

void func_0054ADE4(s32 a0) { func_00269B70(a0, 0); }

s32 func_0054AEA0(void) { return 1; }

s32 func_0054AEA8(void) { return 1; }

struct S54AEB0 { u8 pad0[0x13C]; f32 unk13C; };
void func_0054AEB0(S54AEB0 *a0, f32 f0) { a0->unk13C = f0; }

struct S54AEB8 { u8 pad0[0xD8]; u8 unkD8; };
u8 func_0054AEB8(S54AEB8 *a0) { return a0->unkD8; }

}
