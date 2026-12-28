/* Drafted by tools/draft.py. The file name SFGame/AgentProfile.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"

extern "C" {

struct R200D54 { PAD(0, 0x7D4); void *unk7D4; };
struct R231F74 { s32 unk0[1]; };
struct G690900 { PAD(0, 0xFC); void *unkFC; };
struct P634DD8 { PAD(0, 0x34); s8 unk34; };

extern char D_005AC608[];
extern char D_005AC654[];
extern char D_00634D70[];
extern char D_00634D98[];
extern void *D_00634DC4;
extern void *D_00634DD4;
extern P634DD8 *D_00634DD8;
extern char D_00676A64[];
extern G690900 D_00690900;
void func_00001F88(void *, s32);
void func_00002274(void *, void *, s32);
s32 func_00002308(void *, void *, s32);
void func_000024E8(s32 arg0);
s32 func_00002794(void *, s32);
void func_00003260(void *, s32);
s32 func_000707E8(void);
s32 func_00070800(void);
R200D54 *func_00200D54(void *);
void func_00225AB4(void *, s32, s32);
s32 func_00225CB0(void *);
R231F74 *func_00231F74(void);
void func_00285ACC(void *);
void func_00374790(void *, s32);
s32 func_003748B8(void *, void *, s32);
void func_004F18F0(void *);
void func_004FCA20(void *, void *, ...);

struct S1D9C { PAD(0, 0x70); void *unk70; void *unk74; };
void func_00001D9C(S1D9C *self, s32 arg1) {
    if (self) {
        self->unk70 = D_00634D70;
        self->unk74 = D_00634D98;
        if ((char *)self + 0x74) {
            self->unk74 = D_00676A64;
            D_00634DC4 = 0;
        }
        func_00374790(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_00001E90(s32 arg0) {
    if (!func_000707E8()) {
        if (!func_00070800()) {
            if (!func_003748B8(D_00634DD4, D_005AC608, 0)) {
                func_00285ACC(func_00200D54(D_00690900.unkFC)->unk7D4);
            }
        }
    }
    func_000024E8(arg0);
}

void func_00001F04(void *self) {
    if (!func_00225CB0(D_00634DD8)) {
        if (!func_00002794(self, 1) && notEqual(D_00634DD8->unk34 & 2, 0)) {
            func_00003260(self, 0);
        }
    } else {
        func_00001F88(self, 0);
    }
}

s32 func_00002170(s32 arg0, u8 arg1) {
    P634DD8 *value2 = D_00634DD8;
    s32 value = 2;
    if (arg1) {
        value = 1;
    }
    func_00225AB4(value2, value, 2);
    return 1;
}

struct S23F4 { PAD(0, 0x104); s8 unk104; };
void func_000023F4(S23F4 *self, u8 arg1) {
    self->unk104 = (self->unk104 & -5) | (arg1 & 1) << 2;
}

struct S24E8_local_0 { char unk0[1]; };
struct S24E8_local { S24E8_local_0 unk0; PAD(1, 0xC); };
void func_000024E8(s32 arg0) {
    S24E8_local local;
    R231F74 *value = func_00231F74();
    for (s32 i = 0; (u32)i < 0x20u; i++) {
        func_004FCA20(&local.unk0, D_005AC654, i);
        func_00002274(D_00634DC4, &local.unk0, value->unk0[i]);
    }
}

struct S2574_local_0 { char unk0[1]; };
struct S2574_local { S2574_local_0 unk0; PAD(1, 0xC); };
void func_00002574(void *self) {
    S2574_local local;
    R231F74 *value = func_00231F74();
    for (s32 i = 0; (u32)i < 0x20u; i++) {
        func_004FCA20(&local.unk0, D_005AC654, i);
        value->unk0[i] = func_00002308(self, &local.unk0, 0);
    }
}

struct S50DD48 { void *unk0; };
void func_0050DD48(S50DD48 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00676A64;
        D_00634DC4 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
