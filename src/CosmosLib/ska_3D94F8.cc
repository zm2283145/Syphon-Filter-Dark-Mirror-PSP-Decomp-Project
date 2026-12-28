/* Drafted by tools/draft.py. The file name CosmosLib/ska.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R3E0C3C { PAD(0, 0xC); u8 unkC; };

extern char D_005E6450[];
extern char D_0065DEDC[];
extern char D_006D83E0[];
void func_0039B7A8(void *, void *);
f32 func_0039B840(void *);
s32 func_0039B860(void *);
void func_0039BC2C(void *);
void func_003D9664(void *, s32);
void func_003D999C(void *);
void func_003DA36C(void *, void *);
void func_003DA3B8(void *, void *, void *);
void func_003DA424(void *, s32);
void func_003DA7A8(void *, s32);
void func_003DBC20(void *, void *, s32);
void func_003DCA14(void *, void *);
void func_003DCAB4(void *, void *);
struct S3DCB3C;
void func_003DCB3C(S3DCB3C *self, void *arg1);
void func_003DD9EC(void *, void *);
s32 func_003DE134(void *);
struct S3DE290;
void func_003DE290(S3DE290 *self);
void func_003DE4D8(void *, void *);
void func_003DEBEC(void *);
s32 func_003DEC00(void *);
R3E0C3C *func_003E0C3C(void *, void *);
void func_003E106C(void *);
void func_004F18F0(void *);
void func_0058A2D8(void *, s32, void *, s32);
void func_0059351C(void *, void *);
void func_00593538(void *, void *);
void func_0059356C(void *, void *);
void func_00593588(void *, void *);
void func_005935BC(void *, void *);
void func_005935D8(void *, void *);

void func_003D95A0(void *self, s32 arg1) {
    if (self) {
        func_003D9664(self, 1);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S3D9778 { PAD(0, 4); s32 unk4; };
s32 func_003D9778(S3D9778 *self) {
    if (!self->unk4) {
        func_003D999C(self);
    }
    return self->unk4;
}

struct S3DBE2C_arg1_11C { PAD(0, 4); s32 unk4; };
struct S3DBE2C_arg1 { PAD(0, 0x11C); S3DBE2C_arg1_11C *unk11C; };
void func_003DBE2C(void *self, S3DBE2C_arg1 *arg1) {
    s32 value = arg1->unk11C->unk4;
    for (s32 i = 0; i < value; i++) {
        func_003DBC20(self, arg1, i);
    }
}

struct S3DC100_local_0 { char unk0[1]; };
struct S3DC100_local { S3DC100_local_0 unk0; PAD(1, 0x44); };
void func_003DC100(s32 arg0, s32 arg1, u8 arg2) {
    S3DC100_local local;
    func_003DA424(&local.unk0, 1);
    func_0058A2D8((void *)(arg0 + 4), arg1, &local.unk0, arg2);
    func_003DA7A8(&local.unk0, 2);
}

struct S3DCB3C { s8 unk0; PAD(1, 0x10); f32 unk10; f32 unk14; f32 unk18; f32 unk1C; };
void func_003DCB3C(S3DCB3C *self, void *arg1) {
    self->unk0 = func_0039B860(arg1);
    func_003DCA14((char *)self + 4, arg1);
    self->unk10 = func_0039B840(arg1);
    self->unk14 = func_0039B840(arg1);
    self->unk18 = func_0039B840(arg1);
    self->unk1C = func_0039B840(arg1);
}

struct S3DCBB8 { PAD(0, 0x30); void *unk30; };
void func_003DCBB8(S3DCBB8 *self, s32 arg1) {
    if (self) {
        self->unk30 = D_0065DEDC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_003DCBFC(void *self, void *arg1) {
    func_005935BC(arg1, self);
    func_0059351C(arg1, (char *)self + 4);
    func_0039B7A8(arg1, D_005E6450);
    func_003DCAB4((char *)self + 0x10, arg1);
}

struct S3DCC5C_10 { char unk0[1]; };
struct S3DCC5C { PAD(0, 0x10); S3DCC5C_10 unk10; };
void func_003DCC5C(S3DCC5C *self, void *arg1) {
    func_005935D8(arg1, self);
    func_00593538(arg1, (char *)self + 4);
    func_0039BC2C(arg1);
    func_003DCB3C((S3DCB3C *)((char *)self + 0x10), arg1);
}

struct S3DD7CC { PAD(0, 0x64); s32 unk64; };
struct S3DD7CC_arg1 { void *unk0; s32 unk4; };
void func_003DD7CC(S3DD7CC *self, S3DD7CC_arg1 *arg1) {
    S3DD7CC *value = 0;
    if (self->unk64 == -1) {
        value = self;
    }
    arg1->unk0 = value;
    arg1->unk4 = self->unk64;
}

struct S3DD888_40_data { s32 unk0; };
struct S3DD888_40 : Virtuals<S3DD888_40_data, 1> { virtual void v2(); };
struct S3DD888 { PAD(0, 0x40); S3DD888_40 *unk40; s32 unk44; };
void func_003DD888(S3DD888 *self) {
    S3DD888_40 *value = self->unk40;
    if (value) {
        s32 value2 = value->unk0 - 1;
        value->unk0 = value2;
        if (value2 <= 0) {
            value->v2();
        }
    }
    self->unk40 = 0;
    self->unk44 = 0;
    func_003DE290((S3DE290 *)self);
}

struct S3DDB74 { PAD(0, 0x68); s8 unk68; };
void *func_003DDB74(S3DDB74 *self) {
    s32 value = 1;
    if (!(self->unk68 & 0x20)) {
        value = func_003DE134(self) != 0;
    }
    void *result;
    if (value) {
        result = (void *)func_003DEC00((char *)self + 0x48);
    } else {
        result = (void *)D_006D83E0;
    }
    return result;
}

struct S3DE290 { PAD(0, 0x68); s8 unk68; };
void func_003DE290(S3DE290 *self) {
    self->unk68 = self->unk68 & -0x21;
    func_003DEBEC((char *)self + 0x48);
}

struct S3DE398 { s8 unk0; PAD(1, 4); s32 unk4; s32 unk8; f32 unkC; f32 unk10; };
S3DE398 *func_003DE398(S3DE398 *self, void *arg1) {
    self->unk0 = self->unk0 & -2;
    self->unk0 = self->unk0 & -3;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0.0f;
    self->unk10 = 1.0f;
    func_003DE4D8(self, arg1);
    return self;
}

struct S3DF128_44_data { PAD(0, 0x30); };
struct S3DF128_44 : Virtuals<S3DF128_44_data, 2> { virtual void v3(s32); };
struct S3DF128 { PAD(0, 0x44); S3DF128_44 *unk44; };
void func_003DF128(S3DF128 *self, s32 arg1) {
    self->unk44->v3(arg1);
}

struct S3DF4F0 {
    PAD(0, 0x74);
    f32 unk74;
    f32 unk78;
    PAD(0x7C, 0x80);
    f32 unk80;
    f32 unk84;
    f32 unk88;
    f32 unk8C;
};
void func_003DF4F0(S3DF4F0 *self, void *arg1) {
    func_003DD9EC(self, arg1);
    func_00593588(arg1, (char *)self + 0x70);
    self->unk74 = func_0039B840(arg1);
    self->unk78 = func_0039B840(arg1);
    self->unk80 = func_0039B840(arg1);
    self->unk84 = func_0039B840(arg1);
    self->unk88 = func_0039B840(arg1);
    self->unk8C = 0.0f;
}

struct S3DF570_local { s32 unk0; };
struct S3DF570 { s32 unk0; };
void func_003DF570(S3DF570 *self, void *arg1) {
    S3DF570_local local;
    local.unk0 = self->unk0;
    func_003DA36C(&local.unk0, arg1);
    func_0059356C(arg1, (char *)self + 4);
}

struct S3DF5BC_local { s32 unk0; };
struct S3DF5BC { s32 unk0; };
void func_003DF5BC(S3DF5BC *self, void *arg1, void *arg2) {
    S3DF5BC_local local;
    local.unk0 = 0;
    func_003DA3B8(&local.unk0, arg1, arg2);
    self->unk0 = local.unk0;
    func_00593588(arg1, (char *)self + 4);
}

struct S3DFD00 { PAD(0, 0x10); f32 unk10; f32 unk14; };
f32 func_003DFD00(S3DFD00 *self) {
    if (self->unk10 != 0.0f) {
        return self->unk14 / self->unk10;
    }
    return 0.0f;
}

bool func_003E0970(void *self, void *arg1) {
    R3E0C3C *value2 = func_003E0C3C(self, arg1);
    return value2 && value2->unkC;
}

struct S3E0B04_0 { s32 unk0; };
struct S3E0B04 { S3E0B04_0 *unk0; PAD(4, 8); s32 unk8; };
s32 func_003E0B04(S3E0B04 *self) {
    if (self->unk8 == 1) {
        return self->unk0->unk0 + 0x18;
    }
    return 0;
}

struct S3E1294_arg1 { PAD(0, 0x60); s32 unk60; };
void func_003E1294(s32 arg0, S3E1294_arg1 *arg1) {
    if (arg1->unk60 == arg0) {
        func_003E106C(arg1);
    }
}

}
