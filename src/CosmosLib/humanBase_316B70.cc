/* Drafted by tools/draft.py. The file name CosmosLib/humanBase.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R569E90 { f32 unk0; };
struct R3E3A20 { PAD(0, 4); s32 unk4; };

extern s32 D_00612B78;
extern char D_00677604[];
extern char D_00692CC8[];
void func_00316BC4(f32);
s32 func_00318984(void *);
s32 func_0031898C(void *);
s32 func_00318994(void *);
s32 func_0031899C(void *);
void func_00318C8C(void *, s32);
void func_0031BE40(void *);
void func_0031C0B0(void *);
void func_00320024(void *, void *, void *, f32);
void func_00343E74(void *, s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_003E2B24(s32, void *);
R3E3A20 *func_003E3A20(void *, void *);
void func_003F81FC(void *, s32, f32);
void func_003F8348(s32, void *);
void func_003F8364(s32, s32);
void func_003FC168(void *);
void func_003FC2C8(void *);
void func_003FC380(void *);
void func_003FC3AC(void *);
void func_003FC3E4(void *);
void func_005695B4(void *, void *, void *, s32, f32, f32);
R569E90 *func_00569E90(void *, void *, s32);

void func_00316B70(void) {
    func_00316BC4(0.6f);
}

f32 func_0031719C(f32 f0, f32 f1) {
    f32 result = f1;
    if (f0 < f1) {
        result = f0;
    }
    return result;
}

struct S317D9C { PAD(0, 0xE8); f32 unkE8; };
f32 func_00317D9C(S317D9C *self) {
    return self->unkE8;
}

void func_00317DA4(s32 arg0, void *arg1, f32 f0) {
    R569E90 *value = func_00569E90((void *)(arg0 + 0xD4), arg1, 0);
    if (value) {
        value->unk0 = f0;
    }
}

struct S317DDC_local { f32 unk0; };
void func_00317DDC(s32 arg0, void *arg1, f32 f0, f32 f1) {
    S317DDC_local local;
    local.unk0 = f0;
    func_005695B4((void *)(arg0 + 0xD4), arg1, &local.unk0, 0, f1, 3.4028235e38f);
}

struct S317EC8 { PAD(0, 0x98); s8 unk98; };
void func_00317EC8(S317EC8 *self, u8 arg1) {
    self->unk98 = (self->unk98 & -5) | (arg1 & 1) << 2;
}

struct S318E64 { PAD(0, 0xC); s32 unkC; };
void func_00318E64(S318E64 *self) {
    if (!equal(self->unkC, 0)) {
        do {
            func_00318C8C(self, 4);
        } while (!equal(self->unkC, 0));
    }
}

struct S318ECC { PAD(0, 0xC); s32 unkC; void *unk10; };
s32 func_00318ECC(S318ECC *self) {
    s32 result = 0;
    if (!equal(self->unkC, 0)) {
        result = func_00318984(self->unk10);
    }
    return result;
}

struct S318EFC { PAD(0, 0xC); s32 unkC; void *unk10; };
s32 func_00318EFC(S318EFC *self) {
    s32 result = 0;
    if (!equal(self->unkC, 0)) {
        result = func_0031898C(self->unk10);
    }
    return result;
}

struct S318F2C { PAD(0, 0xC); s32 unkC; void *unk10; };
s32 func_00318F2C(S318F2C *self) {
    s32 result = -1;
    if (!equal(self->unkC, 0)) {
        result = func_00318994(self->unk10);
    }
    return result;
}

struct S318F5C { PAD(0, 0xC); s32 unkC; void *unk10; };
s32 func_00318F5C(S318F5C *self) {
    s32 result = 0;
    if (!equal(self->unkC, 0)) {
        result = func_0031899C(self->unk10);
    }
    return result;
}

struct S318F8C_4 : Virtuals<void, 1> { virtual void v2(s32); };
struct S318F8C { PAD(0, 4); S318F8C_4 *unk4; };
void func_00318F8C(S318F8C *self, s32 arg1) {
    self->unk4->v2(arg1);
}

struct S318FBC_4 : Virtuals<void, 2> { virtual void v3(s32); };
struct S318FBC { PAD(0, 4); S318FBC_4 *unk4; };
void func_00318FBC(S318FBC *self, s32 arg1) {
    self->unk4->v3(arg1);
}

struct S318FEC_4 : Virtuals<void, 7> { virtual void v8(s32, s32); };
struct S318FEC { PAD(0, 4); S318FEC_4 *unk4; };
void func_00318FEC(S318FEC *self, s32 arg1, s32 arg2) {
    self->unk4->v8(arg1, arg2);
}

struct S31901C_local_0 { char unk0[1]; };
struct S31901C_local {
    S31901C_local_0 unk0;
    PAD(1, 0x1C);
    s32 unk1C;
    void *unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
};
struct S31901C_4 : Virtuals<void, 6> { virtual void v7(s32); };
struct S31901C { PAD(0, 4); S31901C_4 *unk4; s32 unk8; };
void func_0031901C(S31901C *self, s32 arg1, s32 arg2) {
    S31901C_local local;
    if (arg1 != -1) {
        if (arg2) {
            s32 value = self->unk8;
            func_0039BD78(&local.unk0, D_00692CC8);
            local.unk20 = D_00677604;
            local.unk24 = arg1;
            local.unk28 = -1;
            local.unk2C = value;
            local.unk1C = 1;
            ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, arg2, 1);
            local.unk20 = D_00677604;
            func_0039BDE4(&local.unk0, 0);
        }
        self->unk4->v7(arg1);
    }
}

struct S319EC4 { PAD(0, 0x574); s32 unk574; };
void func_00319EC4(S319EC4 *self) {
    if (!self->unk574) {
        func_003FC168(self);
    }
}

struct S319EEC { PAD(0, 0x24); s8 unk24; };
void func_00319EEC(S319EEC *self) {
    if (!notEqual(self->unk24 & 2, 0)) {
        func_003FC2C8(self);
        func_0031BE40(self);
    }
}

struct S319F34 { PAD(0, 0x24); s8 unk24; };
void func_00319F34(S319F34 *self) {
    if (notEqual(self->unk24 & 2, 0)) {
        func_0031C0B0(self);
        func_003FC380(self);
    }
}

struct S319F7C { PAD(0, 0x24); s8 unk24; };
void func_00319F7C(S319F7C *self) {
    if (!notEqual(self->unk24 & 2, 0)) {
        func_003FC3AC(self);
        func_0031BE40(self);
    }
}

struct S319FC4 { PAD(0, 0x24); s8 unk24; };
void func_00319FC4(S319FC4 *self) {
    if (notEqual(self->unk24 & 2, 0)) {
        func_0031C0B0(self);
        func_003FC3E4(self);
    }
}

struct S31A104_data { PAD(0, 0x10); };
struct S31A104 : Virtuals<S31A104_data, 63> { virtual void v64(s32); };
void func_0031A104(S31A104 *self, s32 arg1) {
    self->v64(arg1);
}

struct S31B7E4_data { PAD(0, 0x10); };
struct S31B7E4 : Virtuals<S31B7E4_data, 122> { virtual s32 v123(); };
void func_0031B7E4(S31B7E4 *self, void *arg1) {
    func_003F81FC((void *)self->v123(), 3, 0.0f);
    func_003F8348(self->v123(), arg1);
}

struct S31B85C_data { PAD(0, 0x10); };
struct S31B85C : Virtuals<S31B85C_data, 122> { virtual s32 v123(); };
void func_0031B85C(S31B85C *self, void *arg1) {
    func_003F8348(self->v123(), arg1);
}

struct S31B8A0_data { PAD(0, 0x10); };
struct S31B8A0 : Virtuals<S31B8A0_data, 122> { virtual s32 v123(); };
void func_0031B8A0(S31B8A0 *self, u8 arg1) {
    func_003F8364(self->v123(), arg1);
}

struct S31B9DC_arg1 { PAD(0, 0x38); s32 unk38; };
void func_0031B9DC(s32 arg0, S31B9DC_arg1 *arg1, void *arg2) {
    s32 value;
    if (!arg1) {
        value = 0;
    } else {
        value = arg1->unk38;
    }
    func_003E2B24(func_003E3A20((void *)(arg0 + 0x160), arg2)->unk4, (void *)value);
}

struct S31BBD0 { PAD(0, 0x4D0); void *unk4D0; };
void func_0031BBD0(S31BBD0 *self) {
    if (self->unk4D0) {
        func_00343E74(self->unk4D0, 0);
    }
}

s32 func_0031C2E8(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 2 && arg1 != 2 && arg1 != 4 && arg1 != 5) {
        return 0;
    }
    return 1;
}

struct S31D330_data { PAD(0, 0x10); };
struct S31D330 : Virtuals<S31D330_data, 163> { virtual void v164(s32, s32); };
void func_0031D330(S31D330 *self) {
    self->v164(9, 1);
}

struct S31D364_data { PAD(0, 0x10); };
struct S31D364 : Virtuals<S31D364_data, 163> { virtual void v164(s32, s32); };
void func_0031D364(S31D364 *self) {
    self->v164(10, 1);
}

struct S31F4C0_3D8 { PAD(0, 4); s32 unk4; };
struct S31F4C0_data { PAD(0, 0x10); };
struct S31F4C0_table : Virtuals<S31F4C0_data, 198> { virtual void v199(); };
struct S31F4C0 : S31F4C0_table { PAD(0x14, 0x3D8); S31F4C0_3D8 unk3D8; };
void func_0031F4C0(S31F4C0 *self) {
    S31F4C0_3D8 *value = &self->unk3D8;
    if (value->unk4 >> 8 & 1) {
        self->v199();
    }
}

struct S31F924_data { PAD(0, 0x10); };
struct S31F924 : Virtuals<S31F924_data, 64> { virtual void v65(s32); };
void func_0031F924(S31F924 *self, s32 arg1) {
    self->v65(arg1);
}

struct S31FA0C_data { PAD(0, 0x10); };
struct S31FA0C : Virtuals<S31FA0C_data, 57> { virtual s32 v58(); };
s32 func_0031FA0C(S31FA0C *self, s32 arg1) {
    s32 result = 0;
    if (!arg1) {
        s32 value = self->v58();
        result = value == 4;
    }
    return result;
}

void func_0031FF4C(void *self, void *arg1, void *arg2, void *arg3, f32 f0) {
    func_00320024(self, arg1, arg3, f0);
    func_00320024((char *)self + 0x30, arg2, arg3, f0);
}

}
