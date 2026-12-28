/* Drafted by tools/draft.py. The file name SFGame/WpnMedKit.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct R39BF5C { s32 unk0; };

extern char D_005DABC8[];
extern s32 D_00612B78;
extern char D_0065547C[];
extern char D_0065D890[];
extern char D_006C5D68[];
extern s32 D_006C5D6C;
struct S295D50;
void func_00295D50(S295D50 *self, s32 arg1);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003A5C30(void *);
void func_003C8170(s32, s32);
void func_004F18F0(void *);
void func_004FC988(s32, s32, void *, ...);

struct S295BAC_0 { PAD(0, 0xF0); s32 unkF0; };
struct S295BAC_data { S295BAC_0 *unk0; PAD(4, 0xC); };
struct S295BAC : Virtuals<S295BAC_data, 45> { virtual s32 v46(); };
void func_00295BAC(S295BAC *self, s32 arg1) {
    s32 value = self->v46();
    func_004FC988(arg1, 0x18, D_005DABC8, (s32)((f32)value / (f32)self->unk0->unkF0 * 100.0f));
}

struct S295D50 { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x2C); s32 unk2C; };
void func_00295D50(S295D50 *self, s32 arg1) {
    func_003A5C30((char *)self + 0x24);
    func_003A5C30((char *)self + 40);
    self->unk2C = readLong();
    self->unk1C = 1;
    ((void (*)(void *, s32, s32))D_00612B78)(self, arg1, 0);
}

void func_00295E48(void) {
    s32 value = D_006C5D6C;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S295E90_local_0 { char unk0[1]; };
struct S295E90_local { S295E90_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x30); };
void func_00295E90(s32 arg0) {
    S295E90_local local;
    func_0039BD78(&local.unk0, D_006C5D68);
    local.unk20 = D_0065D890;
    local.unk20 = D_0065547C;
    func_00295D50((S295D50 *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S5521B8 { PAD(0, 0x20); void *unk20; };
void func_005521B8(S5521B8 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
