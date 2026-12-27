/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00634D68;
extern u8 D_006457D4;
extern s32 D_006A00D8;
extern s32 D_006A00E8;
s32 func_000EC6FC(s32);
s32 func_000EC96C(void);
s32 func_000ECD70(s32, s32);
s32 func_000ED26C(s32, s32);
void func_000ED4FC(s32, s32);
void func_000ED5B8(s32, s32, s32);
void func_000ED700(s32, s32);
void func_000ED744(s32, s32);
void func_000ED788(s32, s32);
s32 func_000ED8AC(void);
s32 func_000EEACC(s32);
void func_000EF2E4(s32, s32, s32);
void func_000EFDB8(s32);
s32 func_002FA848(s32);
void func_002FCE34(s32, s32);
void func_002FCE78(s32);
s32 func_002FD800(s32);
s32 func_002FD80C(s32);
void func_002FD814(s32);
void func_003C8170(s32, s32);
void func_003C8194(s32, s32);
void func_003CAFA0(s32, s32, s32);

s32 func_000EC918(void) {
    s32 *v0 = (s32 *)func_000EC96C();
    return *v0;
}

s32 func_000EC978(s32 a0) { return a0; }

void func_000ECBD8(void) { }

struct SED494 { u8 pad0[0x88]; s8 unk88; u8 pad89[0x3]; s32 unk8C; };
void func_000ED494(SED494 *a0, s32 a1) {
    s32 v0 = func_002FA848(a1);
    a0->unk88 = (a0->unk88 & -2);
    func_000ED5B8((s32)a0, v0, a0->unk8C);
}

struct SED4DC { u8 pad0[0x8C]; s32 unk8C; };
void func_000ED4DC(SED4DC *a0) { func_000ED5B8((s32)a0, -1, a0->unk8C); }

struct SED594 { u8 pad0[0x84]; s32 unk84; u8 pad88[0x4]; s32 unk8C; };
void func_000ED594(SED594 *a0) {
    a0->unk8C = 0;
    func_000ED5B8((s32)a0, a0->unk84, 0);
}

s32 func_000ED814(void) {
    s32 *v0 = (s32 *)func_000ED8AC();
    return *v0;
}

void func_000ED834(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

void func_000ED85C(s32 a0) {
    s32 v0 = D_006A00D8;
    s32 *v1 = (s32 *)func_002FD800(a0);
    func_003C8170(v0, *v1);
    s32 v2 = D_006A00D8;
    s32 *v3 = (s32 *)func_000EC96C();
    func_003C8194(v2, *v3);
}

s32 func_000ED8B8(s32 a0) { return a0; }

s32 func_000ED8C0(s32 a0) { return a0; }

struct SED8C8 { u8 pad0[0x10]; s32 unk10; };
s32 func_000ED8C8(SED8C8 *a0, s32 a1) {
    func_000EF2E4((s32)a0, a1, 12);
    a0->unk10 = (s32)&D_006457D4;
    return (s32)a0;
}

void func_000EDAA8(s32 a0) { func_000EFDB8(a0); }

void func_000EEDD0(s32 *a0) {
    s32 v0 = func_002FD80C(*a0);
    s32 v1 = func_000EEACC(v0);
    func_000ED8C0(v1);
}

struct SEEEE4_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_000EEEE4(s32 *a0) {
    SEEEE4_1 *v0 = (SEEEE4_1 *)func_000EC978(*a0);
    return v0->unk24;
}

struct SEEF04_1 { u8 pad0[0x30]; s32 unk30; };
void func_000EEF04(s32 *a0) {
    SEEF04_1 *v0 = (SEEF04_1 *)func_000EC978(*a0);
    func_002FD814(v0->unk30);
}

s32 func_000EEF28(s32 *a0) {
    s32 v0 = func_000EC978(*a0);
    s32 v1 = func_000EC6FC(v0);
    return (v1 & 255);
}

struct SEEFE0 { s32 unk0; s32 unk4; };
s32 func_000EEFE0(SEEFE0 *a0) {
    s32 result = 0;
    s32 v0 = func_000ED8B8(a0->unk0);
    func_000ED494((SED494 *)v0, a0->unk4);
    return result;
}

struct SEF058 { s32 unk0; s32 unk4; };
s32 func_000EF058(SEF058 *a0) {
    s32 result = 0;
    s32 v0 = func_000ED8B8(a0->unk0);
    func_000ED4FC(v0, a0->unk4);
    return result;
}

s32 func_000EF09C(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_000ED8B8(*a0);
    func_000ED594((SED594 *)v0);
    return result;
}

struct SEF0D0_1 { u8 pad0[0x70]; s32 unk70; };
struct SEF0D0 { s32 unk0; s32 unk4; };
s32 func_000EF0D0(SEF0D0 *a0) {
    s32 result = 0;
    SEF0D0_1 *v0 = (SEF0D0_1 *)func_000ED8B8(a0->unk0);
    v0->unk70 = a0->unk4;
    return result;
}

struct SEF154 { s32 unk0; s32 unk4; };
s32 func_000EF154(SEF154 *a0) {
    s32 result = 0;
    s32 v0 = func_000ED8B8(a0->unk0);
    s32 v1 = func_002FD80C(a0->unk4);
    func_000ED700(v0, v1);
    return result;
}

struct SEF1A4 { s32 unk0; s32 unk4; };
s32 func_000EF1A4(SEF1A4 *a0) {
    s32 result = 0;
    s32 v0 = func_000ED8B8(a0->unk0);
    func_000ED744(v0, ((a0->unk4 != 0) & 255));
    return result;
}

struct SEF1F0 { s32 unk0; s32 unk4; };
s32 func_000EF1F0(SEF1F0 *a0) {
    s32 result = 0;
    s32 v0 = func_000ED8B8(a0->unk0);
    func_000ED788(v0, a0->unk4);
    return result;
}

s32 func_000EF234(s32 *a0) {
    s32 v0 = func_000ED8B8(*a0);
    s32 v1 = func_000ED26C(v0, 0);
    return (v1 & 255);
}

struct SEF260 { s32 unk0; s32 unk4; };
s32 func_000EF260(SEF260 *a0) {
    s32 v0 = func_000ED8B8(a0->unk0);
    s32 v1 = func_000ED26C(v0, ((a0->unk4 != 0) & 255));
    return (v1 & 255);
}

struct SEF2A0 { s32 unk0; s32 unk4; };
s32 func_000EF2A0(SEF2A0 *a0) {
    s32 v0 = func_000ED8B8(a0->unk0);
    s32 v1 = func_002FD80C(a0->unk4);
    s32 v2 = func_000ECD70(v0, v1);
    return (v2 & 255);
}

void func_0052B964(void) { }

void func_0052B96C(void) { }

s32 func_0052B974(s32 a0) { return (a0 + 80); }

struct S52BAAC { u8 pad0[0x24]; s8 unk24; };
void func_0052BAAC(S52BAAC *a0) { a0->unk24 = (a0->unk24 | 1); }

struct S52BABC { u8 pad0[0x24]; s8 unk24; };
void func_0052BABC(S52BABC *a0) { a0->unk24 = (a0->unk24 & -2); }

struct S52BAD0 { u8 pad0[0x24]; s8 unk24; };
void func_0052BAD0(S52BAD0 *a0) {
    s8 v0 = a0->unk24;
    a0->unk24 = (v0 | 1);
    func_002FCE34((s32)a0, (v0 | 1));
}

struct S52BAF4 { u8 pad0[0x24]; s8 unk24; };
void func_0052BAF4(S52BAF4 *a0) {
    a0->unk24 = (a0->unk24 & -2);
    func_002FCE78((s32)a0);
}

s32 func_0052C37C(void) { return 1; }

s32 func_0052C7C8(void) { return D_006A00E8; }

}
