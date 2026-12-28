/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct P63A39C_264 { char unk0[1]; };
struct P63A39C { PAD(0, 0x260); s32 unk260; P63A39C_264 unk264; };

extern s32 D_006349FC;
extern P63A39C *D_0063A39C;
extern char D_00663904[];
extern char D_00663CC4[];
extern char D_00663D3C[];
extern char D_00663D7C[];
extern char D_00663E0C[];
extern char D_00663EB4[];
extern char D_00663EEC[];
extern char D_00663F0C[];
extern char D_00663F34[];
extern char D_00663F5C[];
extern char D_0066431C[];
extern char D_00664394[];
extern char D_006643D4[];
extern char D_00664464[];
extern char D_0066450C[];
extern char D_00664544[];
extern char D_00664564[];
extern char D_0066458C[];
void func_00401EF0(void *, s32);
s32 func_0040275C(void *);
void func_00485E3C(void *, s32);
void func_0048903C(void *, s32);
void func_00489314(void *, s32, s32);
void func_004989C8(s32, void *, s32);

struct SBC2F4_local_0 { char unk0[1]; };
struct SBC2F4_local_58 { char unk0[1]; };
struct SBC2F4_local_68 { char unk0[1]; };
struct SBC2F4_local_C0 { char unk0[1]; };
struct SBC2F4_local {
    SBC2F4_local_0 unk0;
    PAD(1, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
    PAD(0x2C, 0x58);
    SBC2F4_local_58 unk58;
    PAD(0x59, 0x68);
    SBC2F4_local_68 unk68;
    PAD(0x69, 0x70);
    void *unk70;
    void *unk74;
    void *unk78;
    void *unk7C;
    void *unk80;
    void *unk84;
    void *unk88;
    void *unk8C;
    void *unk90;
    PAD(0x94, 0xC0);
    SBC2F4_local_C0 unkC0;
    PAD(0xC1, 0xCC);
};
void func_000BC2F4(s32 arg0) {
    SBC2F4_local local;
    s32 value2 = D_0063A39C->unk260;
    P63A39C_264 *value = &D_0063A39C->unk264;
    if (value2 >= 0) {
        func_00489314(&local.unk0, value2, func_0040275C(value));
        func_004989C8(D_006349FC, &local.unk0, arg0 + 0x4C);
        local.unk8 = D_00663F5C;
        local.unkC = D_0066431C;
        local.unk10 = D_00664394;
        local.unk14 = D_006643D4;
        local.unk18 = D_00664464;
        local.unk1C = D_0066450C;
        local.unk20 = D_00664544;
        local.unk24 = D_00664564;
        local.unk28 = D_0066458C;
        func_00401EF0(&local.unk58, 2);
        func_00485E3C(&local.unk0, 0);
    } else {
        func_0048903C(&local.unk68, func_0040275C(value));
        func_004989C8(D_006349FC, &local.unk68, arg0 + 0x4C);
        local.unk70 = D_00663904;
        local.unk74 = D_00663CC4;
        local.unk78 = D_00663D3C;
        local.unk7C = D_00663D7C;
        local.unk80 = D_00663E0C;
        local.unk84 = D_00663EB4;
        local.unk88 = D_00663EEC;
        local.unk8C = D_00663F0C;
        local.unk90 = D_00663F34;
        func_00401EF0(&local.unkC0, 2);
        func_00485E3C(&local.unk68, 0);
    }
}

}
