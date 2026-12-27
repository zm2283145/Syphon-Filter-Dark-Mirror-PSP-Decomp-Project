/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_00636B20_t { u8 pad0[0x27]; s8 unk27; u8 pad28[0x1]; s8 unk29; s8 unk2A; u8 pad2B[0x4]; s8 unk2F; };
extern D_00636B20_t *D_00636B20;
extern s32 D_00692C98;
extern s32 D_00692CA0;
void func_0002CDD4(void);
void func_0002CDF4(void);

void func_0002CD84(s32 a0) { D_00636B20->unk27 = (a0 & 255); }

void func_0002CD98(void) { D_00636B20->unk29 = 1; }

void func_0002CDAC(s32 a0) { D_00636B20->unk2A = (a0 & 255); }

void func_0002CDC0(s32 a0) { D_00636B20->unk2F = (a0 & 255); }

struct S2D8BC { u8 pad0[0x4]; s32 unk4; s32 unk8; u8 padC[0x8]; s32 unk14; s16 unk18; s16 unk1A; s8 unk1C; s8 unk1D; s8 unk1E; s8 unk1F; u8 pad20[0x1]; s8 unk21; s8 unk22; s8 unk23; s8 unk24; s8 unk25; s8 unk26; s8 unk27; u8 pad28[0x1]; s8 unk29; s8 unk2A; s8 unk2B; s8 unk2C; s8 unk2D; s8 unk2E; s8 unk2F; s8 unk30; s8 unk31; s8 unk32; s8 unk33; s8 unk34; };
void func_0002D8BC(S2D8BC *a0) {
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unk14 = 0;
    a0->unk1A = 0;
    a0->unk1C = 0;
    a0->unk1D = 0;
    a0->unk1E = 0;
    a0->unk1F = 0;
    a0->unk22 = 0;
    a0->unk23 = 0;
    a0->unk26 = 0;
    a0->unk24 = 0;
    a0->unk25 = 0;
    a0->unk27 = 1;
    a0->unk29 = 0;
    a0->unk2A = 1;
    a0->unk2C = 0;
    a0->unk2B = 0;
    a0->unk2D = 0;
    a0->unk2E = 0;
    a0->unk21 = 0;
    a0->unk2F = 1;
    a0->unk30 = 0;
    a0->unk31 = 0;
    a0->unk32 = 0;
    a0->unk18 = 0;
    a0->unk33 = 0;
    a0->unk34 = 0;
}

s32 func_0002DBA0(void) {
    s32 result = 0;
    func_0002CDD4();
    return result;
}

s32 func_0002DBC8(s32 *a0) {
    s32 result = 0;
    func_0002CD84(((*a0 != 0) & 255));
    return result;
}

s32 func_0002DBFC(void) {
    s32 result = 0;
    func_0002CD98();
    return result;
}

s32 func_0002DC24(s32 *a0) {
    s32 result = 0;
    func_0002CDAC(((*a0 != 0) & 255));
    return result;
}

s32 func_0002DC58(s32 *a0) {
    s32 result = 0;
    func_0002CDC0(((*a0 != 0) & 255));
    return result;
}

s32 func_0002DC8C(void) {
    s32 result = 0;
    func_0002CDF4();
    return result;
}

void func_005143F0(void) { }

s32 func_005143F8(void) { return D_00692C98; }

void func_005144CC(void) { }

s32 func_005144D4(void) { return D_00692CA0; }

}
