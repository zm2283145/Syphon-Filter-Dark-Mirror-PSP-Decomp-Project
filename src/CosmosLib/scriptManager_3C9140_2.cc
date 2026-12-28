/* Drafted by tools/draft.py. The file name CosmosLib/scriptManager.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

struct R3C78B4 { PAD(0, 4); s32 unk4; };
struct R3CD018 { PAD(0, 0x20); s32 unk20; };

extern char D_005E52B4[];
extern char D_005E5304[];
extern char D_005E55DC[];
extern s32 D_00634D68;
extern char D_0065D10C[];
extern char D_0065DD88[];
extern char D_0067E070[];
R3C78B4 *func_003C78B4(void *, void *);
R3CD018 *func_003CD018(s32, void *, s32, void *, s32, void *, void *);
void func_003CF308(void *, void *);
s32 func_003CF66C(void *, void *);
void func_004FF18C(void *, s32, s32);

struct S3C9140 { void *unk0; };
void func_003C9140(S3C9140 *self, s32 arg1) {
    void *value = self->unk0;
    if (value) {
        release(value, D_005E52B4, 0x111E);
    }
    if (arg1) {
        void *value2 = allocate(arg1 << 2, D_005E52B4, 0x1122);
        self->unk0 = value2;
        func_004FF18C(value2, 0, arg1 << 2);
    } else {
        self->unk0 = 0;
    }
}

struct S3CB04C_arg1 { PAD(0, 0x40); void *unk40; };
struct S3CB04C_4E50 { s32 unk0[1]; };
struct S3CB04C { PAD(0, 0x4E50); S3CB04C_4E50 *unk4E50; PAD(0x4E54, 0x4E56); u16 unk4E56; };
void func_003CB04C(S3CB04C *self, S3CB04C_arg1 *arg1) {
    void *value2 = arg1->unk40;
    for (s32 i = 0; i < self->unk4E56; i++) {
        s32 value = self->unk4E50->unk0[i];
        if (func_003CF66C((void *)value, arg1) != -1) {
            func_003CF308((void *)value, arg1);
        }
        if (value2) {
            if (func_003CF66C((void *)value, value2) != -1) {
                func_003CF308((void *)value, value2);
            }
        }
    }
}

struct S3CDC84_arg5 { s32 unk0[1]; };
struct S3CDC84_10 { s32 unk0[1]; };
struct S3CDC84_18 { s32 unk0[1]; };
struct S3CDC84 { PAD(0, 0x10); S3CDC84_10 *unk10; PAD(0x14, 0x18); S3CDC84_18 *unk18; };
struct S3CDC84_0p { s32 unk0[1]; };
void func_003CDC84(S3CDC84 *self, void *arg1, u8 arg2, void *arg3, s32 arg4, S3CDC84_arg5 *arg5, void *arg6, s32 arg7) {
    R3CD018 *value3 = func_003CD018(D_00634D68, arg1, arg2, arg3, arg4, arg5, arg6);
    S3CDC84_0p *value = 0;
    if (arg4) {
        void *value2 = allocate(arg4 << 2, D_005E52B4, 0xF03);
        value = (S3CDC84_0p *)value2;
    }
    for (s32 i = 0; i < arg4; i++) {
        R3C78B4 *value4 = func_003C78B4(value3, (void *)arg5->unk0[i]);
        if (value4) {
            value->unk0[i] = value4->unk4;
        } else {
            if (arg2) {
                value->unk0[i] = 0;
            }
        }
    }
    self->unk10->unk0[arg7] = (s32)value;
    self->unk18->unk0[arg7] = value3->unk20;
}

struct S583A38_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct S583A38_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
};
S583A38_new0 *func_00583A38(S583A38_arg0 *arg0) {
    S583A38_new0 *result = 0;
    S583A38_new0 *value = (S583A38_new0 *)allocate(0x24, D_005E55DC, 0x160);
    if (value) {
        value->unk20 = D_0065D10C;
        value->unk0 = arg0->unk0;
        value->unk4 = arg0->unk4;
        value->unk8 = arg0->unk8;
        value->unkC = arg0->unkC;
        value->unk10 = arg0->unk10;
        value->unk14 = arg0->unk14;
        value->unk18 = arg0->unk18;
        value->unk1C = arg0->unk1C;
        value->unk20 = D_0065DD88;
        result = value;
    }
    return result;
}

struct S5847A4_arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x24);
    s32 unk24;
};
struct S5847A4_new0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
    s32 unk24;
};
S5847A4_new0 *func_005847A4(S5847A4_arg0 *arg0) {
    S5847A4_new0 *result = 0;
    S5847A4_new0 *value = (S5847A4_new0 *)allocate(40, D_005E5304, 0x94E);
    if (value) {
        value->unk20 = D_0065D10C;
        value->unk0 = arg0->unk0;
        value->unk4 = arg0->unk4;
        value->unk8 = arg0->unk8;
        value->unkC = arg0->unkC;
        value->unk10 = arg0->unk10;
        value->unk14 = arg0->unk14;
        value->unk18 = arg0->unk18;
        value->unk1C = arg0->unk1C;
        value->unk20 = D_0067E070;
        value->unk24 = arg0->unk24;
        result = value;
    }
    return result;
}

}
