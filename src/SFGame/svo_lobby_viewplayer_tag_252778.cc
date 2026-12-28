/* Drafted by tools/draft.py. The file name SFGame/svo_lobby_viewplayer_tag.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_005D7ECC[];
extern char D_005D7F10[];
extern char D_005D7F20[];
extern char D_005D7F2C[];
extern s32 D_006349FC;
extern void *D_00641CE4;
extern char D_0065280C[];
extern char D_006528D4[];
extern char D_0067B4E4[];
void func_000E6F50(void *);
void func_000E6F78(void *);
void func_00252778(void *);
void func_00252CB8(void *, s32);
s32 func_00252D24(void *, void *);
s32 func_00252E64(void *, void *, void *);
s32 func_00252FB8(void *, void *);
void func_00253010(void *, s32, s32);
s32 func_0048614C(void *);
void func_00486730(void *, s32);
void func_00486810(void *, s32);
void func_004880E8(void *, s32);
void func_004989C8(s32, void *, void *);
void func_004C1E7C(void *, s32);
void func_004C29FC(void *);

struct S252940 { PAD(0, 0xCC); s32 unkCC; };
void func_00252940(S252940 *self) {
    s32 value = func_00252E64(self, D_005D7F10, D_005D7F20);
    self->unkCC = value;
    if (!value) {
        func_004C1E7C(D_005D7F2C, 0x26);
    }
    func_00253010(self, func_00252FB8(self, D_005D7F10), 0);
}

struct S2529B4_local_0 { char unk0[1]; };
struct S2529B4_local { S2529B4_local_0 unk0; PAD(1, 0x68); };
struct S2529B4 { PAD(0, 0xD0); s32 unkD0; };
void func_002529B4(S2529B4 *self, s32 arg1, s32 arg2) {
    S2529B4_local local;
    if (!arg2) {
        if (self->unkD0 == -1) {
            func_00486730(&local.unk0, func_00252D24(self, D_005D7ECC));
            func_004989C8(D_006349FC, &local.unk0, (char *)self + 200);
            if (notEqual((s32)D_00641CE4, 0)) {
                func_000E6F50(D_00641CE4);
            }
            func_00486810(&local.unk0, 2);
        } else {
            func_00252778(self);
        }
    }
}

struct S252A60_arg1 { PAD(0, 0x64); s32 unk64; };
struct S252A60 { PAD(0, 0xD0); s32 unkD0; };
void func_00252A60(S252A60 *self, S252A60_arg1 *arg1) {
    if (notEqual((s32)D_00641CE4, 0)) {
        func_000E6F78(D_00641CE4);
    }
    if (func_0048614C(arg1) < 200) {
        self->unkD0 = arg1->unk64;
        func_00252778(self);
    }
}

struct S54DD1C { PAD(0, 0xB0); void *unkB0; PAD(0xB4, 0xC8); void *unkC8; };
void func_0054DD1C(S54DD1C *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_0065280C;
        self->unkC8 = D_006528D4;
        func_004880E8((char *)self + 200, 0);
        self->unkB0 = D_0067B4E4;
        func_00252CB8(self, 0);
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S54DD9C_data { PAD(0, 0x10); };
struct S54DD9C : Virtuals<S54DD9C_data, 2> { virtual void v3(s32); };
void func_0054DD9C(S54DD9C *self, s32 arg1) {
    self->v3(arg1);
}

struct S54DDD0_data { PAD(0, 0x10); };
struct S54DDD0 : Virtuals<S54DDD0_data, 1> { virtual void v2(s32, s32); };
void func_0054DDD0(S54DDD0 *self, s32 arg1, s32 arg2) {
    self->v2(arg1, arg2);
}

}
