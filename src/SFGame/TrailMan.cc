/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern f32 D_006C5BB8;

struct S26589C { s32 unk0; u8 pad4[0x4C]; s32 unk50; s32 unk54; s32 unk58; f32 unk5C; u8 pad60[0x4]; s32 unk64; s32 unk68; };
s32 func_0026589C(S26589C *a0) {
    a0->unk0 = 0;
    a0->unk50 = -1;
    a0->unk54 = -1;
    a0->unk58 = 0;
    a0->unk5C = 0.0f;
    a0->unk64 = 128;
    a0->unk68 = 0;
    return (s32)a0;
}

void func_0026800C(void) { D_006C5BB8 = 0.5f; }

void func_0054ECA0(void) { }

s32 func_0054ECA8(void) { return 0; }

s32 func_0054ECB0(void) { return 0; }

void func_0054ECB8(void) { }

s32 func_0054ECC0(void) { return 0; }

s32 func_0054ECC8(void) { return 0; }

s32 func_0054ECD0(void) { return 0; }

struct S54ECD8 { u8 pad0[0x110]; s32 unk110; };
s32 func_0054ECD8(S54ECD8 *a0) { return a0->unk110; }

s32 func_0054ECE0(void) { return 0; }

struct S54ECF8 { u8 pad0[0x118]; s32 unk118; };
s32 func_0054ECF8(S54ECF8 *a0) { return a0->unk118; }

s32 func_0054ED00(void) { return 1; }

struct S54EDA8 { u8 pad0[0x12C]; s32 unk12C; };
s32 func_0054EDA8(S54EDA8 *a0) { return a0->unk12C; }

s32 func_0054EDB0(void) { return 1; }

struct S54EDB8 { u8 pad0[0x134]; s32 unk134; };
s32 func_0054EDB8(S54EDB8 *a0) { return a0->unk134; }

struct S54EDC0 { u8 pad0[0xD8]; u8 unkD8; };
u8 func_0054EDC0(S54EDC0 *a0) { return a0->unkD8; }

}
