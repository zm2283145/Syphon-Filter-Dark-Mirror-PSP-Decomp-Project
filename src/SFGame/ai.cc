/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00634FE8;
extern u8 D_00676A88;
extern u8 D_00676AB0;
extern u8 D_00676B00;
extern u8 D_00692108;
s32 func_00007750(s32, s32);
void func_0000776C(s32, s32);
void func_00007798(s32, s32);
void func_000077C0(void);
void func_000077C8(void);
void func_000077D0(void);
void func_000077D8(void);
void func_000077E0(s32);
void func_00007838(s32);
void func_0000788C(s32);
void func_000078E4(s32);
void func_0018D97C(void);
void func_0018D9C4(s32);
void func_001CAA00(s32);
void func_001CAC78(s32);
void func_0039BD78(s32, s32);

void func_000043BC(void) {
    func_001CAA00(D_00634FE8);
    func_0018D97C();
}

void func_000043E4(s32 a0) {
    func_0018D9C4(a0);
    func_001CAC78(D_00634FE8);
}

struct S4470 { u8 pad0[0x40]; f32 unk40; };
void func_00004470(S4470 *a0, f32 f0) { a0->unk40 = f0; }

struct S529C { u8 pad0[0x6C]; f32 unk6C; u8 pad70[0x8]; s8 unk78; };
void func_0000529C(S529C *a0) {
    a0->unk78 = (a0->unk78 | 4);
    a0->unk6C = 1.0f;
}

struct S739C { u8 pad0[0x20]; s32 unk20; s32 unk24; s32 unk28; f32 unk2C; f32 unk30; };
s32 func_0000739C(S739C *a0, s32 a1, s32 a2, f32 f0, f32 f1) {
    func_0039BD78((s32)a0, (s32)&D_00692108);
    a0->unk20 = (s32)&D_00676A88;
    a0->unk24 = a1;
    a0->unk28 = a2;
    a0->unk2C = f0;
    a0->unk30 = f1;
    return (s32)a0;
}

struct S7514 { s32 unk0; s32 unk4; };
s32 func_00007514(S7514 *a0) {
    s32 v0 = func_00007750(a0->unk0, a0->unk4);
    return (v0 & 255);
}

struct S7538 { s32 unk0; s32 unk4; };
s32 func_00007538(S7538 *a0) {
    s32 result = 0;
    func_0000776C(a0->unk0, a0->unk4);
    return result;
}

struct S7568 { s32 unk0; s32 unk4; };
s32 func_00007568(S7568 *a0) {
    s32 result = 0;
    func_00007798(a0->unk0, a0->unk4);
    return result;
}

void func_00007598(void) { func_000077C0(); }

void func_000075B4(void) { func_000077C8(); }

void func_000075D0(void) { func_000077D0(); }

void func_000075EC(void) { func_000077D8(); }

s32 func_00007608(s32 *a0) {
    s32 result = 0;
    func_000077E0(*a0);
    return result;
}

s32 func_00007634(s32 *a0) {
    s32 result = 0;
    func_00007838(*a0);
    return result;
}

s32 func_00007660(s32 *a0) {
    s32 result = 0;
    func_0000788C(*a0);
    return result;
}

s32 func_0000768C(s32 *a0) {
    s32 result = 0;
    func_000078E4(*a0);
    return result;
}

void func_0050DE50(void) { }

struct S50DFC8 { u8 pad0[0x3C]; s32 unk3C; };
s32 func_0050DFC8(S50DFC8 *a0) { return a0->unk3C; }

struct S50DFD0 { u8 pad0[0x46]; s8 unk46; };
void func_0050DFD0(S50DFD0 *a0, s32 a1) { a0->unk46 = a1; }

s32 func_0050E6D8(void) { return 0; }

}
