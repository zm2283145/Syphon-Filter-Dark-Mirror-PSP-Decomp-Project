/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005B443C;
extern u8 D_005B444C;
extern u8 D_005B445C;
extern u8 D_005B446C;
extern u8 D_005B8C54;
extern u8 D_005B8C64;
extern u8 D_005B8C70;
extern u8 D_005B8C80;
extern u8 D_005BA0A0;
extern u8 D_005BAFFC;
extern u8 D_005BBE38;
extern u8 D_005BBE4C;
extern u8 D_005FC8A8;
extern u8 D_005FCAFC;
extern s32 D_005FD39C;
extern f32 D_005FD4F4;
extern u8 D_005FD4F8;
extern u8 D_005FD548;
extern u8 D_00600B08;
extern u8 D_00600F74;
extern u8 D_00641CE8;
extern u8 D_00641E28;
extern u8 D_00641E40;
extern u8 D_00692140;
extern u8 D_00692148;
extern u8 D_00692154;
extern u8 D_00692160;
extern u8 D_00692170;
extern u8 D_00692178;
extern u8 D_00692188;
extern u8 D_00692198;
extern u8 D_006921A4;
extern u8 D_006921C0;
extern u8 D_006921CC;
extern u8 D_006921DC;
extern u8 D_006921E4;
extern u8 D_006921F4;
extern u8 D_00692210;
extern u8 D_006927C8;
extern u8 D_00692CD4;
extern u8 D_00693088;
extern u8 D_006936D4;
extern u8 D_0069376C;
extern u8 D_00693798;
extern u8 D_00696120;
extern u8 D_0069612C;
extern u8 D_00696138;
extern u8 D_00696148;
extern u8 D_00697DE0;
extern u8 D_00697DEC;
extern u8 D_00697DF4;
extern s32 D_00697E6C;
extern s32 D_00697E74;
extern s32 D_00697E7C;
extern s32 D_00697E80;
void func_0003869C(s32);
void func_000469A0(s32, f32);
void func_000A6868(s32);
s32 func_002FA7FC(s32);
s32 func_00301208(void);
s32 func_00301214(s32);
void func_003059F0(s32, s32, s32);
s32 func_003095C8(s32, s32, s32);
void func_0030E9B0(s32);
void func_003AE74C(s32);
void func_00401FB0(s32, s32);
void func_004F195C(s32);

s32 func_0000AF64(void) { return (s32)&D_00692140; }

s32 func_0000B064(void) { return (s32)&D_00692148; }

s32 func_0000B15C(void) { return (s32)&D_00692154; }

s32 func_0000B220(void) { return (s32)&D_00692160; }

s32 func_0000B304(void) { return (s32)&D_00692170; }

s32 func_0000B340(void) { return (s32)&D_00692178; }

s32 func_0000B430(void) { return (s32)&D_00692188; }

s32 func_0000B528(void) { return (s32)&D_00692198; }

s32 func_0000B62C(void) { return (s32)&D_006921A4; }

s32 func_0000B760(void) { return (s32)&D_006921C0; }

s32 func_0000B81C(void) { return (s32)&D_006921CC; }

s32 func_0000B920(void) { return (s32)&D_006921DC; }

s32 func_0000B988(void) { return (s32)&D_006921E4; }

s32 func_0000BA8C(void) { return (s32)&D_006921F4; }

s32 func_0000BBC4(void) { return (s32)&D_00692210; }

s32 func_00018188(void) { return (s32)&D_006927C8; }

s32 func_0002F2FC(void) { return (s32)&D_00692CD4; }

void func_00038B84(void) {
    func_0003869C((s32)&D_005FC8A8);
    func_004F195C((s32)&D_005FCAFC);
}

s32 func_00039D0C(void) { return (s32)&D_00693088; }

s32 func_0003D02C(void) { return (s32)&D_006936D4; }

s32 func_0004146C(void) { return (s32)&D_0069376C; }

struct S43278 { u8 pad0[0x80]; s32 unk80; };
void func_00043278(S43278 *a0, f32 f0) { a0->unk80 = (s32)(((f32)D_005FD39C * f0) / 100.0f); }

s32 func_00043324(void) { return (s32)&D_00693798; }

void func_00046F14(void) {
    D_005FD4F4 = 32.0f;
    func_000469A0((s32)&D_005FD4F8, 32.0f);
    func_004F195C((s32)&D_005FD548);
}

s32 func_000531D8(void) { return (s32)&D_00696120; }

s32 func_0005339C(void) { return (s32)&D_0069612C; }

s32 func_00054458(void) { return (s32)&D_00696138; }

s32 func_00054508(void) { return (s32)&D_00696148; }

s32 func_0006888C(void) { return (s32)&D_00697DE0; }

s32 func_000689E8(void) { return (s32)&D_00697DEC; }

s32 func_00068DD8(void) { return (s32)&D_00697DF4; }

void func_0007A4C0(void) {
    D_00697E6C = (s32)&D_005B443C;
    D_00697E74 = (s32)&D_005B444C;
    D_00697E7C = (s32)&D_005B445C;
    D_00697E80 = (s32)&D_005B446C;
}

void func_000AB7D8(void) {
    func_000A6868((s32)&D_00600B08);
    func_004F195C((s32)&D_00600F74);
}

void func_000AC454(s32 a0) {
    s32 v0 = func_00301214(a0);
    s32 v1 = func_003095C8(v0, (s32)&D_005B8C54, (s32)&D_005B8C64);
    s32 v2 = func_00301208();
    func_003059F0(v2, a0, v1);
}

void func_000AC4B0(s32 a0) {
    s32 v0 = func_00301214(a0);
    s32 v1 = func_003095C8(v0, (s32)&D_005B8C70, (s32)&D_005B8C80);
    s32 v2 = func_00301208();
    func_003059F0(v2, a0, v1);
}

void func_000B6EE0(s32 a0, s32 a1) {
    s32 v0 = func_002FA7FC((s32)&D_005BA0A0);
    func_00401FB0(a1, v0);
}

struct SBD400 { s32 unk0; u8 pad4[0x4C]; s32 unk50; s32 unk54; u8 pad58[0x14]; s32 unk6C; s16 unk70; s16 unk72; s32 unk74; s16 unk78; s16 unk7A; u8 pad7C[0x14]; s32 unk90; s32 unk94; u8 pad98[0x34]; s8 unkCC; };
s32 func_000BD400(SBD400 *a0) {
    func_0030E9B0((s32)a0);
    func_003AE74C(((s32)a0 + 76));
    a0->unk0 = (s32)&D_00641CE8;
    a0->unk50 = (s32)&D_00641E28;
    a0->unk54 = (s32)&D_00641E40;
    a0->unk70 = 0;
    a0->unk72 = 0;
    a0->unk6C = 0;
    a0->unk78 = 0;
    a0->unk7A = 0;
    a0->unk74 = 0;
    a0->unk90 = 0;
    a0->unk94 = 0;
    func_003AE74C(((s32)a0 + 196));
    a0->unkCC = 0;
    func_003AE74C(((s32)a0 + 208));
    return (s32)a0;
}

void func_000BEDBC(s32 a0, s32 a1) {
    s32 v0 = func_002FA7FC((s32)&D_005BAFFC);
    func_00401FB0(a1, v0);
}

void func_000C7BA0(s32 a0) {
    s32 v0 = func_00301214(a0);
    s32 v1 = func_003095C8(v0, (s32)&D_005BBE38, (s32)&D_005BBE4C);
    s32 v2 = func_00301208();
    func_003059F0(v2, a0, v1);
}

}
