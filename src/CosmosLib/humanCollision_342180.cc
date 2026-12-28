/* Drafted by tools/draft.py. The file name CosmosLib/humanCollision.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"

extern "C" {

struct R2E8A30 { PAD(0, 0x24); s8 unk24; };
struct G6908E0 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };

extern s32 D_00612B78;
extern char D_0067D150[];
extern char D_0067D180[];
extern G6908E0 D_006908E0;
extern s32 D_006908F0;
extern char D_006920F0[];
extern char D_006A01F4[];
s32 func_002CA7D4(void *);
R2E8A30 *func_002E8A30(void *);
void func_002EAA9C(void *, void *, void *, s32, s32);
void func_00343F80(void *, s32);
void func_00347D08(void *, void *, void *, s32, s32, f32, f32, f32, f32, f32);
s32 func_00347F6C(void *, void *, void *, void *, s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_003E2338(void *);
void func_004F18F0(void *);

void func_00342350(void *self) {
    if (!D_006908F0) {
        D_006908F0 = 1;
        D_006908E0.unk0 = 0.0f;
        D_006908E0.unk4 = 0.0f;
        D_006908E0.unk8 = 0.0f;
        D_006908E0.unkC = 1.0f;
    }
    func_002EAA9C(self, &D_006908E0, D_006920F0, 0, 0);
}

struct S342478 { f32 unk0; };
f32 func_00342478(S342478 *self) {
    return self->unk0;
}

struct S342488 { PAD(0, 4); f32 unk4; };
f32 func_00342488(S342488 *self) {
    return self->unk4;
}

struct S342498 { PAD(0, 8); f32 unk8; };
f32 func_00342498(S342498 *self) {
    return self->unk8;
}

struct S342F90 { PAD(0, 0x10); s32 unk10; };
s32 func_00342F90(S342F90 *self, void *arg1, void *arg2, void *arg3, u8 arg4) {
    s32 value = self->unk10;
    if (arg4) {
        return func_00347F6C((char *)self + 8, arg1, arg2, arg3, value);
    }
    return func_00347F6C(self, arg1, arg2, arg3, value);
}

struct S34342C_local_0 { char unk0[1]; };
struct S34342C_local {
    S34342C_local_0 unk0;
    PAD(1, 0x20);
    void *unk20;
    s32 unk24;
    f32 unk28;
    s32 unk2C;
};
void func_0034342C(s32 arg0, s32 arg1) {
    S34342C_local local;
    if (func_002CA7D4((void *)(arg0 + 0x120))) {
        func_0039BD78(&local.unk0, D_006A01F4);
        local.unk20 = D_0067D180;
        local.unk24 = 5;
        local.unk28 = 0.0f;
        local.unk2C = 0;
        ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, arg1, 1);
        local.unk20 = D_0067D180;
        func_0039BDE4(&local.unk0, 0);
    }
}

struct S3434C4 { PAD(0, 0x1B8); u8 unk1B8; PAD(0x1B9, 0x234); void *unk234; };
char *func_003434C4(S3434C4 *self) {
    if (self->unk1B8) {
        R2E8A30 *value = func_002E8A30(self->unk234);
        if (value && notEqual(value->unk24 & 2, 0)) {
            return (char *)self + 0x1D0;
        }
        return 0;
    }
    return 0;
}

struct S343830 { PAD(0, 0x490); f32 unk490; f32 unk494; };
void func_00343830(S343830 *self, f32 f0) {
    if (f0 < self->unk490) {
        self->unk494 = f0;
        self->unk490 = f0;
    } else {
        self->unk494 = f0;
    }
}

struct S343A64_arg0_520_430 { s32 unk0; };
struct S343A64_arg0_520 { PAD(0, 0x430); S343A64_arg0_520_430 unk430; };
struct S343A64_arg0 { PAD(0, 0x520); S343A64_arg0_520 unk520; };
s32 func_00343A64(S343A64_arg0 *arg0) {
    S343A64_arg0_520 *value2 = &arg0->unk520;
    S343A64_arg0_520_430 *value = &value2->unk430;
    return value->unk0 >> 0xB & 1;
}

struct S343A7C_arg0_520_4D0 { s32 unk0; };
struct S343A7C_arg0_520 { PAD(0, 0x4D0); S343A7C_arg0_520_4D0 unk4D0; };
struct S343A7C_arg0 { PAD(0, 0x520); S343A7C_arg0_520 unk520; };
s32 func_00343A7C(S343A7C_arg0 *arg0) {
    S343A7C_arg0_520 *value2 = &arg0->unk520;
    S343A7C_arg0_520_4D0 *value = &value2->unk4D0;
    return value->unk0 >> 0xC & 1;
}

struct S343A94_arg0_520_570 { s32 unk0; };
struct S343A94_arg0_520 { PAD(0, 0x570); S343A94_arg0_520_570 unk570; };
struct S343A94_arg0 { PAD(0, 0x520); S343A94_arg0_520 unk520; };
s32 func_00343A94(S343A94_arg0 *arg0) {
    S343A94_arg0_520 *value2 = &arg0->unk520;
    S343A94_arg0_520_570 *value = &value2->unk570;
    return value->unk0 >> 0xD & 1;
}

struct S343E74 { PAD(0, 0x19); s8 unk19; };
void func_00343E74(S343E74 *self, u8 arg1) {
    self->unk19 = 1;
    func_00343F80(self, arg1);
}

struct S3472B4 { PAD(0, 2); s8 unk2; PAD(3, 0x70); s32 unk70[1]; };
void func_003472B4(S3472B4 *self) {
    self->unk2 = 0;
    for (s32 i = 0; i < 1; i++) {
        self->unk70[i] = 0;
    }
}

struct S3475CC { PAD(0, 4); f32 unk4; };
f32 func_003475CC(S3475CC *self) {
    return self->unk4;
}

struct S3475D4 { PAD(0, 0xC); f32 unkC; };
f32 func_003475D4(S3475D4 *self) {
    return self->unkC;
}

struct S3475DC { PAD(0, 0x10); f32 unk10; };
f32 func_003475DC(S3475DC *self) {
    return self->unk10;
}

struct S347DAC_local_0 { char unk0[1]; };
struct S347DAC_local { S347DAC_local_0 unk0; PAD(1, 4); };
void func_00347DAC(void *self, void *arg1, u8 arg2, u8 arg3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    S347DAC_local local;
    func_00347D08(self, arg1, &local.unk0, arg2, arg3, f0, f1, f2, f3, f4);
}

struct S347DD0_local_0 { char unk0[1]; };
struct S347DD0_local_4 { char unk0[1]; };
struct S347DD0_local {
    S347DD0_local_0 unk0;
    PAD(1, 4);
    S347DD0_local_4 unk4;
    PAD(5, 8);
    f32 unk8;
};
f32 func_00347DD0(u8 arg0, u8 arg1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    S347DD0_local local;
    func_00347D08(&local.unk0, &local.unk4, &local.unk8, arg0, arg1, f0, f1, f2, f3, f4);
    return local.unk8;
}

struct S56B368 { PAD(0, 4); void *unk4; };
void func_0056B368(S56B368 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067D150;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56B39C { PAD(0, 8); void *unk8; PAD(0xC, 0x10); void *unk10; };
void func_0056B39C(S56B39C *self, s32 arg1) {
    if (self) {
        if ((char *)self + 0xC) {
            self->unk10 = D_0067D150;
        }
        if ((char *)self + 4) {
            self->unk8 = D_0067D150;
        }
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56B3F4 { s32 unk0[1]; void *unk4; };
S56B3F4 *func_0056B3F4(S56B3F4 *self, u8 arg1) {
    self->unk4 = D_0067D150;
    if (arg1) {
        for (s32 j = 0; j < 1; j++) {
            self->unk0[j] = -1;
        }
    } else {
        for (s32 i = 0; i < 1; i++) {
            self->unk0[i] = 0;
        }
    }
    return self;
}

struct S56B740_84 { PAD(0, 0xB0); u8 unkB0; };
struct S56B740 { PAD(0, 0x84); S56B740_84 *unk84; };
char *func_0056B740(S56B740 *self) {
    if (self->unk84 && self->unk84->unkB0) {
        func_003E2338((char *)self + 0x10);
    }
    return (char *)self + 0x10;
}

}
