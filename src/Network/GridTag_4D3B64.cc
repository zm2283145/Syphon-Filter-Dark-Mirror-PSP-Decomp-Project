/* Drafted by tools/draft.py. The file name Network/GridTag.cpp is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_005F89D0[];
extern char D_005F8A54[];
extern char D_005F8A6C[];
extern char D_005F8AAC[];
extern char D_005F8AB4[];
extern char D_005F8AC0[];
extern char D_005F8ACC[];
extern char D_005F8AE0[];
extern char D_005F8AF4[];
extern char D_005F8B00[];
extern s32 D_00631C18;
extern char D_006737E0[];
extern char D_00674DF8[];
s32 func_004B5718(void *, void *);
s32 func_004B6450(void *, s32, s32, s32, void *);
void *func_004BE8AC(void);
void func_004C1F64(s32, void *, s32);
void func_004C29FC(void *);
void func_004C377C(void *, void *, void *);
void func_004C38A4(void *, void *, void *);
void func_004C39EC(void *, void *, void *);
void func_004D3F30(void *);
struct S4D545C;
void func_004D545C(S4D545C *self);
s32 func_004FF384(void *);

struct S4D3B64 { PAD(0, 0xB0); void *unkB0; };
void func_004D3B64(S4D3B64 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_00674DF8;
        func_004D3F30(self);
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S4D4150 { PAD(0, 0xBC); s32 unkBC; PAD(0xC0, 0xC4); s32 unkC4; s32 unkC8; };
void func_004D4150(S4D4150 *self, s32 arg1, s32 arg2) {
    if (arg1 == -1) {
        s32 value = 0;
        if (self->unkC8 + arg1 * arg2 > 0) {
            value = self->unkC8 + arg1 * arg2;
        }
        self->unkC8 = value;
    } else {
        if (arg1 == 1) {
            s32 value2;
            if (self->unkC8 + arg1 * arg2 >= self->unkC4 - self->unkBC) {
                value2 = self->unkC4 - self->unkBC;
            } else {
                value2 = self->unkC8 + arg1 * arg2;
            }
            self->unkC8 = value2;
        }
    }
}

struct S4D51D0 { PAD(0, 0x100); s32 unk100; s32 unk104; };
s32 func_004D51D0(S4D51D0 *self, void *arg1) {
    if (arg1) {
        func_004C38A4(arg1, D_005F8AAC, (char *)self + 0xF8);
        func_004C377C(arg1, D_005F8AB4, (char *)self + 0xF4);
        func_004C39EC(arg1, D_005F8AC0, (char *)self + 280);
        func_004C39EC(arg1, D_005F8ACC, (char *)self + 0x11C);
        func_004C39EC(arg1, D_005F8A54, (char *)self + 0x108);
        func_004C39EC(arg1, D_005F8AE0, (char *)self + 0x10C);
        func_004C39EC(arg1, D_005F8AF4, (char *)self + 0x110);
        func_004C39EC(arg1, D_005F8B00, (char *)self + 0x114);
        self->unk100 = func_004B5718(arg1, D_005F8A6C);
        s32 value = D_00631C18;
        D_00631C18 = value + 1;
        self->unk104 = value;
        return 1;
    }
    return 0;
}

struct S4D545C_F0 { s32 unk0[1]; };
struct S4D545C { PAD(0, 0xB4); s32 unkB4; PAD(0xB8, 0xF0); S4D545C_F0 *unkF0; };
void func_004D545C(S4D545C *self) {
    for (s32 i = 0; i < self->unkB4; i++) {
        self->unkF0->unk0[i] = i;
    }
}

struct S4D56A4 { PAD(0, 0xB4); s32 unkB4; PAD(0xB8, 0xF0); s32 unkF0; };
void func_004D56A4(S4D56A4 *self) {
    void *value = func_004BE8AC();
    self->unkF0 = func_004B6450(value, self->unkB4 << 2, 0, 0x721, D_005F89D0);
    func_004D545C((S4D545C *)self);
}

void func_004D7394(s32 arg0, void *arg1) {
    if ((u32)func_004FF384(arg1) < 0x100u) {
        func_004C1F64(arg0 + 180, arg1, 0x100);
    }
}

struct S5AABB4 { PAD(0, 0xB0); void *unkB0; };
void func_005AABB4(S5AABB4 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

}
