/* Drafted by tools/draft.py. The file name CosmosLib/MoviePlayer.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_00616574;
extern s32 D_00639C08;
extern char D_0065D14C[];
extern char D_0065D48C[];
extern char D_0067DAFC[];
void func_002EC6EC(void);
void func_002EC744(void);
void func_002EC7F8(s32);
void func_002EF404(void *, s32);
void func_002FB190(void *, void *, s32, void *);
void func_002FB2C0(void *, s32);
struct S39C714;
void func_0039C714(S39C714 *self);
void func_0039D8E8(void *, s32);
void func_0039DA34(void *);
void func_003C52C8(void);
void func_004F18F0(void *);
void func_005AB0C4(s32, s32, s32);
void func_005AB0CC(s32, s32, s32, s32);
void func_005AB0D4(void);
s32 func_005AB1DC(void);
void func_005AB244(s32, s32);

struct S39C4E8_local { s32 unk0; };
struct S39C4E8 { PAD(0, 0x10); void *unk10; };
S39C4E8 *func_0039C4E8(S39C4E8 *self) {
    S39C4E8_local local;
    local.unk0 = 0;
    func_002FB190(self, (void *)-1, 0, &local.unk0);
    self->unk10 = D_0065D14C;
    return self;
}

struct S39C52C { PAD(0, 0x10); void *unk10; };
void func_0039C52C(S39C52C *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0065D14C;
        func_002FB2C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S39C714 { PAD(0, 0x2A2); u8 unk2A2; PAD(0x2A3, 0x2A4); s32 unk2A4; };
void func_0039C714(S39C714 *self) {
    func_005AB244(func_005AB1DC(), self->unk2A4);
    func_0039DA34((char *)self + 0x10);
    if (self->unk2A2) {
        func_003C52C8();
        self->unk2A2 = 0;
    }
    func_002EC6EC();
    func_002EC744();
    func_002EC7F8(1);
    func_005AB0C4(0, 480, 0x110);
    func_005AB0D4();
    func_005AB0CC(0, 0x200, 1, 1);
    func_005AB0D4();
}

struct S39C8A8 { void *unk0; };
void func_0039C8A8(S39C8A8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0065D48C;
        func_0039C714((S39C714 *)self);
        func_002EF404((char *)self + 0x1F8, 2);
        func_0039D8E8((char *)self + 0x10, 2);
        self->unk0 = D_0067DAFC;
        D_00639C08 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_0039CD24(s32 arg0) {
    if (arg0 > 0 && arg0 < 7) {
        D_00616574 = arg0;
    }
}

struct S578DE4 { void *unk0; };
void func_00578DE4(S578DE4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DAFC;
        D_00639C08 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
