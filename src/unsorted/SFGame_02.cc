/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_00606800_t { s32 unk0; s32 unk4; s16 unk8; s16 unkA; };
struct D_0063A41C_t { u8 pad0[0x1BB4]; s32 unk1BB4; u8 pad1BB8[0x1C]; s32 unk1BD4; u8 pad1BD8[0x4]; s32 unk1BDC; };
extern u8 D_0016E6D8;
extern u8 D_00173C48;
extern u8 D_00173CB4;
extern u8 D_00176DA0;
extern u8 D_00176E30;
extern u8 D_00176EA0;
extern u8 D_00178928;
extern u8 D_00179370;
extern u8 D_005B5510;
extern u8 D_005B5810;
extern u8 D_005B59C8;
extern u8 D_005B5B20;
extern u8 D_005B5F78;
extern u8 D_005B6008;
extern u8 D_005B6120;
extern u8 D_005B61E8;
extern u8 D_005B6350;
extern u8 D_005B6638;
extern u8 D_005B6770;
extern u8 D_005B6C70;
extern u8 D_005B6D90;
extern u8 D_005B6DA0;
extern u8 D_005B72A8;
extern u8 D_005B8188;
extern u8 D_005B8968;
extern u8 D_005B8B98;
extern u8 D_005B8DF0;
extern u8 D_005B8EF8;
extern u8 D_005B9210;
extern u8 D_005B9338;
extern u8 D_005B94D0;
extern u8 D_005B9718;
extern u8 D_005B97D8;
extern u8 D_005B9900;
extern u8 D_005B9A18;
extern u8 D_005B9B88;
extern u8 D_005B9F00;
extern u8 D_005BA180;
extern u8 D_005BA1B8;
extern u8 D_005BA480;
extern u8 D_005BA800;
extern u8 D_005BAB88;
extern u8 D_005BB0E0;
extern u8 D_005BB4A0;
extern u8 D_005BB7E0;
extern u8 D_005BBA90;
extern u8 D_005BBD98;
extern u8 D_005BBEC0;
extern u8 D_005BC230;
extern u8 D_005BC4E8;
extern u8 D_005BC680;
extern u8 D_005BC990;
extern u8 D_005BCB88;
extern u8 D_005BCD98;
extern u8 D_005C4C78;
extern u8 D_005C4C8C;
extern u8 D_005C5D48;
extern u8 D_005C5E20;
extern u8 D_005C60D0;
extern u8 D_005C60E4;
extern u8 D_005C6268;
extern u8 D_005C62F0;
extern u8 D_005C62FC;
extern u8 D_005C6310;
extern u8 D_005C6508;
extern u8 D_005C6568;
extern u8 D_005C6650;
extern u8 D_005C66E0;
extern u8 D_005C6718;
extern u8 D_005C67E8;
extern u8 D_005C7D4C;
extern u8 D_005C7D58;
extern u8 D_005C7D6C;
extern u8 D_005C7D7C;
extern u8 D_005C7D94;
extern u8 D_005C7DA4;
extern u8 D_005C7DB8;
extern u8 D_005C7DD4;
extern u8 D_005C7DF4;
extern u8 D_005C7E04;
extern u8 D_005C7E20;
extern u8 D_005C7E38;
extern u8 D_005C7E48;
extern u8 D_005C7E58;
extern u8 D_005C7E6C;
extern u8 D_005C7E7C;
extern u8 D_005C7E8C;
extern u8 D_005C7EA0;
extern u8 D_005C7EB0;
extern u8 D_005D6954;
extern u8 D_005D9020;
extern u8 D_005D9030;
extern u8 D_005D9040;
extern u8 D_005D9050;
extern u8 D_005DA510;
extern u8 D_005DA520;
extern u8 D_005DAE68;
extern s32 D_00605BCC;
extern s32 D_00605C10;
extern s32 D_00605C14;
extern s32 D_00605C70;
extern s32 D_00605C74;
extern s32 D_00605C78;
extern f32 D_00605CAC;
extern f32 D_00605CB0;
extern s32 D_00605CC0;
extern s32 D_00605CE0;
extern u8 D_00606020;
extern u8 D_0060608C;
extern u8 D_006060B0;
extern u8 D_006060C8;
extern u8 D_006060F8;
extern u8 D_0060611C;
extern u8 D_0060614C;
extern u8 D_00606170;
extern u8 D_00606224;
extern u8 D_00606308;
extern u8 D_00606404;
extern u8 D_0060644C;
extern u8 D_00606464;
extern u8 D_006065CC;
extern u8 D_006065FC;
extern u8 D_00606674;
extern u8 D_0060668C;
extern u8 D_006066A4;
extern u8 D_006066C8;
extern f32 D_006067FC;
extern D_00606800_t D_00606800;
extern u8 D_0060680C;
extern f32 D_0060D890;
extern f32 D_0060D894;
extern f32 D_0060DCC8;
extern f32 D_0060DDAC;
extern s32 D_0060FCB8;
extern s32 D_0060FCBC;
extern s32 D_0060FCC0;
extern s32 D_0060FCC4;
extern u8 D_0060FCC8;
extern u8 D_0060FCCC;
extern u8 D_0060FCD0;
extern u8 D_0060FCD4;
extern f32 D_00610148;
extern s32 D_006111B8;
extern s32 D_006111BC;
extern u8 D_006111C0;
extern u8 D_006111C4;
extern f32 D_006115A4;
extern f32 D_00611C2C;
extern u8 D_00616A1C;
extern u8 D_00616A20;
extern s32 D_00634A00;
extern s32 D_00634D68;
extern s32 D_00636B24;
extern s32 D_00639C24;
extern D_0063A41C_t *D_0063A41C;
extern s32 D_0063D3C8;
extern u8 D_0064994C;
extern u8 D_00649EC8;
extern u8 D_0064DC0C;
extern u8 D_0064E384;
extern u8 D_00650794;
extern u8 D_00650804;
extern u8 D_00650854;
extern u8 D_00651018;
extern u8 D_00651128;
extern u8 D_0065253C;
extern u8 D_006525E4;
extern u8 D_006526BC;
extern u8 D_006554E0;
extern u8 D_00656774;
extern u8 D_00656CE0;
extern u8 D_0067A4E4;
extern s32 D_006908F4;
extern s32 D_00692218;
extern s32 D_006922E0;
extern s32 D_006927BC;
extern s32 D_006936C8;
extern s32 D_00693870;
extern s32 D_0069613C;
extern u8 D_00697DD8;
extern u8 D_00697DE4;
extern s32 D_0069CE40;
extern s32 D_0069FF50;
extern s32 D_006A01C4;
extern u8 D_006A01EC;
extern u8 D_006A0204;
extern s32 D_006A020C;
extern s32 D_006A021C;
extern s32 D_006B0368;
extern s32 D_006B036C;
extern s32 D_006B0370;
extern s32 D_006B0374;
extern s32 D_006B0378;
extern s32 D_006B037C;
extern s32 D_006B0380;
extern s32 D_006B0384;
extern s32 D_006B0388;
extern s32 D_006B038C;
extern s32 D_006B0390;
extern s32 D_006B0394;
extern s32 D_006B0398;
extern s32 D_006B039C;
extern s32 D_006B03A0;
extern s32 D_006B03A4;
extern s32 D_006B03A8;
extern s32 D_006B03D4;
extern u8 D_006B0538;
extern s32 D_006B0540;
extern u8 D_006B0548;
extern u8 D_006B055C;
extern s32 D_006B0560;
extern u8 D_006B0564;
extern u8 D_006B0578;
extern s32 D_006B057C;
extern u8 D_006B0580;
extern s32 D_006B0584;
extern u8 D_006B0588;
extern s32 D_006B058C;
extern s32 D_006B05A4;
extern u8 D_006B05A8;
extern s32 D_006B05B8;
extern u8 D_006B05BC;
extern s32 D_006B05C0;
extern s32 D_006B089C;
extern u8 D_006B437C;
extern u8 D_006C136C;
extern u8 D_006C1384;
extern u8 D_006C145C;
extern s32 D_006C5D74;
void func_0000098C(s32, s32, s32);
void func_0003F7AC(s32, s32, s32);
s32 func_00150104(s32);
void func_00150128(s32, s32);
void func_0015016C(s32, s32);
void func_001501AC(s32, s32);
void func_00150228(s32);
s32 func_00151C30(s32);
s32 func_0015DA5C(void);
void func_0018B0A0(s32, s32);
void func_0018B37C(s32, s32);
void func_0018B3F8(s32, s32);
s32 func_0018B7E4(void);
void func_001ACC64(s32, s32, s32);
s32 func_001D82C8(void);
void func_002036C0(s32);
void func_002036CC(s32);
void func_002036E8(s32);
void func_00212764(s32);
void func_00212808(s32, s32, s32);
void func_002156E0(s32);
s32 func_0022F950(void);
s32 func_0022FE68(void);
s32 func_00241090(void);
void func_00249488(void);
void func_00251E6C(s32);
void func_00252668(s32, s32, s32, s32, s32);
void func_0025305C(s32);
void func_00255EDC(s32);
void func_002574FC(s32);
void func_00274394(s32);
void func_002751C4(s32);
void func_00276F58(s32, s32, f32, f32, f32, f32);
void func_002778C8(s32);
void func_00297C98(s32);
void func_002DE69C(s32);
void func_002DE6BC(s32);
void func_002DE6E0(s32);
void func_002FC104(s32);
s32 func_002FD80C(s32);
void func_002FD814(s32);
void func_00376430(s32, s32);
void func_0039BD78(s32, s32);
void func_003A5D38(s32);
s32 func_003A5FBC(s32, s32, s32);
s32 func_003C8464(s32, s32, s32);
s32 func_003C87C4(s32, s32, s32);
void func_003CAFA0(s32, s32, s32);
void func_003F54E4(s32);
void func_0043ECD0(s32);
void func_004B5DA4(s32);
void func_004B5DE0(s32, s32);
s32 func_004B5EB4(s32, s32, s32);
void func_004F195C(s32);
void func_004FF18C(s32, s32, s32);
void func_004FF340(s32, s32);
s32 func_004FF384(s32);
void func_005AB1AC(s32, s32);
s32 func_005AB1DC(s32);
void func_005AB244(s32, s32);

s32 func_001568CC(s32 *a0) {
    s32 v0 = func_00151C30(*a0);
    s32 v1 = func_00150104(v0);
    return (v1 & 255);
}

struct S1568F4 { s32 unk0; s32 unk4; };
s32 func_001568F4(S1568F4 *a0) {
    s32 result = 0;
    s32 v0 = func_00151C30(a0->unk0);
    func_00150128(v0, ((a0->unk4 != 0) & 255));
    return result;
}

struct S156940 { s32 unk0; s32 unk4; };
s32 func_00156940(S156940 *a0) {
    s32 result = 0;
    s32 v0 = func_00151C30(a0->unk0);
    func_0015016C(v0, ((a0->unk4 != 0) & 255));
    return result;
}

struct S15698C { s32 unk0; s32 unk4; };
s32 func_0015698C(S15698C *a0) {
    s32 result = 0;
    s32 v0 = func_00151C30(a0->unk0);
    s32 v1 = func_002FD80C(a0->unk4);
    func_001501AC(v0, v1);
    return result;
}

s32 func_00156A3C(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_00151C30(*a0);
    func_00150228(v0);
    return result;
}

struct S15D154 { u8 pad0[0xEE8]; s32 unkEE8; s32 unkEEC; s32 unkEF0; s32 unkEF4; s32 unkEF8; s32 unkEFC; s32 unkF00; s32 unkF04; };
void func_0015D154(S15D154 *a0) {
    a0->unkEE8 = 24;
    a0->unkEEC = 48;
    a0->unkEF0 = 31;
    a0->unkEF4 = 12;
    a0->unkEF8 = 6;
    a0->unkEFC = 7;
    a0->unkF00 = 2;
    a0->unkF04 = 3;
}

s32 func_0015DA08(void) {
    s32 *v0 = (s32 *)func_0015DA5C();
    return *v0;
}

s32 func_0015DA68(s32 a0) { return a0; }

struct S15DAE4_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_0015DAE4(s32 *a0) {
    S15DAE4_1 *v0 = (S15DAE4_1 *)func_0015DA68(*a0);
    return v0->unk24;
}

void func_00162044(void) {
    D_00693870 = (s32)&D_005C4C78;
    D_006B03D4 = (s32)&D_005C4C8C;
}

void func_0016CA30(s32 a0) {
    s32 v0 = func_005AB1DC(a0);
    func_005AB244(v0, 66);
    func_005AB1AC(0, 0x4000);
    func_0043ECD0(0);
}

void func_0016EDFC(void) {
    s32 v0 = func_003A5FBC((s32)&D_0016E6D8, (s32)&D_006B0538, (s32)&D_005C5D48);
    D_00605BCC = v0;
    D_006922E0 = (s32)&D_005C5D48;
}

void func_0016F244(void) { D_006B0540 = (s32)&D_005C5E20; }

struct S16F258_1 { u8 pad0[0x8]; s32 unk8; };
struct S16F258 { u8 pad0[0x20]; s32 unk20; s32 unk24; };
s32 func_0016F258(S16F258 *a0, S16F258_1 *a1) {
    func_0039BD78((s32)a0, (s32)&D_006B0548);
    a0->unk20 = (s32)&D_0064994C;
    a0->unk24 = a1->unk8;
    return (s32)a0;
}

void func_001743F0(void) {
    s32 v0 = func_003A5FBC((s32)&D_00173C48, (s32)&D_006B055C, (s32)&D_005C60D0);
    D_00605C10 = v0;
    D_006B0560 = (s32)&D_005C60D0;
    s32 v1 = func_003A5FBC((s32)&D_00173CB4, (s32)&D_006B0564, (s32)&D_005C60E4);
    D_00605C14 = v1;
    D_006A021C = (s32)&D_005C60E4;
}

void func_001754D4(void) { D_0069CE40 = (s32)&D_005C6268; }

void func_00177970(void) {
    s32 v0 = func_003A5FBC((s32)&D_00176DA0, (s32)&D_006B0578, (s32)&D_005C62F0);
    D_00605C70 = v0;
    D_006B057C = (s32)&D_005C62F0;
    s32 v1 = func_003A5FBC((s32)&D_00176E30, (s32)&D_006B0580, (s32)&D_005C62FC);
    D_00605C74 = v1;
    D_006B0584 = (s32)&D_005C62FC;
    s32 v2 = func_003A5FBC((s32)&D_00176EA0, (s32)&D_006B0588, (s32)&D_005C6310);
    D_00605C78 = v2;
    D_006B058C = (s32)&D_005C6310;
}

void func_00177D18(void) { D_006B05A4 = (s32)&D_005C6508; }

s32 func_00178008(void) { return 0; }

void func_001780E8(void) { }

void func_0017865C(void) {
    D_00605CB0 = 36.0f;
    D_00605CAC = 32.0f;
}

void func_00178994(void) {
    s32 v0 = func_003A5FBC((s32)&D_00178928, (s32)&D_006B05A8, (s32)&D_005C6568);
    D_00605CC0 = v0;
    D_0069FF50 = (s32)&D_005C6568;
}

void func_00178B94(void) { D_006A01C4 = (s32)&D_005C6650; }

struct S178BA8_1 { u8 pad0[0x8]; s32 unk8; s32 unkC; s32 unk10; };
struct S178BA8 { u8 pad0[0x20]; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; };
s32 func_00178BA8(S178BA8 *a0, S178BA8_1 *a1) {
    func_0039BD78((s32)a0, (s32)&D_006A01EC);
    a0->unk20 = (s32)&D_00649EC8;
    a0->unk2C = a1->unk8;
    a0->unk24 = a1->unkC;
    a0->unk28 = a1->unk10;
    return (s32)a0;
}

void func_00178E9C(void) { D_006B05B8 = (s32)&D_005C66E0; }

void func_001793E8(void) {
    s32 v0 = func_003A5FBC((s32)&D_00179370, (s32)&D_006B05BC, (s32)&D_005C6718);
    D_00605CE0 = v0;
    D_006B05C0 = (s32)&D_005C6718;
}

void func_00179674(void) { D_006A020C = (s32)&D_005C67E8; }

struct S18B510 { u8 pad0[0x70]; s16 unk70; };
s32 func_0018B510(S18B510 *a0, s32 a1) { return ((a1 & a0->unk70) != 0); }

s32 func_0018B768(void) {
    s32 *v0 = (s32 *)func_0018B7E4();
    return *v0;
}

void func_0018B788(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

s32 func_0018B7F0(s32 a0) { return a0; }

s32 func_0018B7F8(s32 a0) { return a0; }

struct S18B800 { s32 unk0; s32 unk4; };
s32 func_0018B800(S18B800 *a0) {
    s32 v0 = func_0018B7F0(a0->unk0);
    s32 v1 = func_0018B510((S18B510 *)v0, a0->unk4);
    return (v1 & 255);
}

struct S18B838 { s32 unk0; s32 unk4; };
s32 func_0018B838(S18B838 *a0) {
    s32 result = 0;
    s32 v0 = func_0018B7F0(a0->unk0);
    s32 v1 = func_0018B7F0(a0->unk4);
    func_0018B0A0(v0, v1);
    return result;
}

struct S18B888 { s32 unk0; s32 unk4; };
s32 func_0018B888(S18B888 *a0) {
    s32 result = 0;
    s32 v0 = func_0018B7F0(a0->unk0);
    s32 v1 = func_0018B7F0(a0->unk4);
    func_0018B37C(v0, v1);
    return result;
}

struct S18B8D8 { s32 unk0; s32 unk4; };
s32 func_0018B8D8(S18B8D8 *a0) {
    s32 result = 0;
    s32 v0 = func_0018B7F0(a0->unk0);
    s32 v1 = func_002FD80C(a0->unk4);
    func_0018B3F8(v0, v1);
    return result;
}

void func_001AC9F0(void) {
    s32 v0 = func_003C87C4((s32)&D_005C7D4C, (s32)&D_00606020, 9);
    D_006B0368 = v0;
    s32 v1 = func_003C87C4((s32)&D_005C7D58, (s32)&D_006065CC, 4);
    D_006B038C = v1;
    s32 v2 = func_003C87C4((s32)&D_005C7D6C, (s32)&D_006065FC, 10);
    D_006B0390 = v2;
    s32 v3 = func_003C87C4((s32)&D_005C7D7C, (s32)&D_00606674, 2);
    D_006B0394 = v3;
    s32 v4 = func_003C87C4((s32)&D_005C7D94, (s32)&D_0060608C, 3);
    D_006B0370 = v4;
    s32 v5 = func_003C87C4((s32)&D_005C7DA4, (s32)&D_006060B0, 2);
    D_006B0374 = v5;
    s32 v6 = func_003C87C4((s32)&D_005C7DB8, (s32)&D_006060C8, 4);
    D_006B036C = v6;
    s32 v7 = func_003C87C4((s32)&D_005C7DD4, (s32)&D_006060F8, 3);
    D_006B039C = v7;
    s32 v8 = func_003C87C4((s32)&D_005C7DF4, (s32)&D_0060611C, 4);
    D_006B0398 = v8;
    s32 v9 = func_003C87C4((s32)&D_005C7E04, (s32)&D_0060614C, 3);
    D_006B0378 = v9;
    s32 v10 = func_003C87C4((s32)&D_005C7E20, (s32)&D_00606170, 15);
    D_00692218 = v10;
    s32 v11 = func_003C87C4((s32)&D_005C7E38, (s32)&D_00606308, 21);
    D_006B037C = v11;
    s32 v12 = func_003C87C4((s32)&D_005C7E48, (s32)&D_00606224, 19);
    D_006B0388 = v12;
    s32 v13 = func_003C87C4((s32)&D_005C7E58, (s32)&D_00606404, 6);
    D_006B0384 = v13;
    s32 v14 = func_003C87C4((s32)&D_005C7E6C, (s32)&D_0060644C, 2);
    D_006B089C = v14;
    s32 v15 = func_003C87C4((s32)&D_005C7E7C, (s32)&D_00606464, 30);
    D_006B0380 = v15;
    s32 v16 = func_003C87C4((s32)&D_005C7E8C, (s32)&D_0060668C, 2);
    D_006B03A0 = v16;
    s32 v17 = func_003C87C4((s32)&D_005C7EA0, (s32)&D_006066A4, 3);
    D_006B03A4 = v17;
    s32 v18 = func_003C87C4((s32)&D_005C7EB0, (s32)&D_006066C8, 3);
    D_006B03A8 = v18;
}

s32 func_001ACCFC(s32 a0, s32 a1, s32 a2) {
    func_001ACC64(a0, a1, (a2 & 255));
    return a0;
}

struct S1ACD54 { f32 unk0; f32 unk4; };
void func_001ACD54(S1ACD54 *a0) { a0->unk4 = a0->unk0; }

void func_001AF7BC(void) { }

s32 func_001C1DB4(void) { return 0; }

void func_001C23C8(void) {
    D_00639C24 = (s32)&D_00606800;
    D_00606800.unk0 = (s32)&D_0067A4E4;
    D_00606800.unk8 = 0;
    D_00606800.unkA = 0;
    D_00606800.unk4 = 0;
    D_006067FC = 32.0f;
    func_004F195C((s32)&D_0060680C);
}

struct S1D8084 { u8 pad0[0x20]; s32 unk20; s32 unk24; };
s32 func_001D8084(S1D8084 *a0, s32 a1) {
    func_0039BD78((s32)a0, (s32)&D_006B437C);
    a0->unk20 = (s32)&D_0064DC0C;
    a0->unk24 = a1;
    return (s32)a0;
}

struct S1D8204 { u8 pad0[0x24]; s32 unk24; };
void func_001D8204(S1D8204 *a0) { func_003A5D38(a0->unk24); }

s32 func_001D8274(void) {
    s32 *v0 = (s32 *)func_001D82C8();
    return *v0;
}

s32 func_001D85B8(s32 *a0) {
    *a0 = -1;
    return (s32)a0;
}

s32 func_001D85C8(s32 *a0) {
    *a0 = -1;
    return (s32)a0;
}

s32 func_001D85D8(s32 *a0) {
    *a0 = -1;
    return (s32)a0;
}

s32 func_001D85E8(s32 *a0) {
    *a0 = -1;
    return (s32)a0;
}

struct S2128BC { u8 pad0[0xC]; s32 unkC; };
void func_002128BC(S2128BC *a0) { func_002036C0(a0->unkC); }

struct S2128D8 { u8 pad0[0xC]; s32 unkC; };
void func_002128D8(S2128D8 *a0) { func_002036CC(a0->unkC); }

struct S2128F4_1 { u8 pad0[0xE8]; s32 unkE8; };
struct S2128F4 { u8 pad0[0xC]; S2128F4_1 *unkC; };
s32 func_002128F4(S2128F4 *a0) { return a0->unkC->unkE8; }

struct S212900 { u8 pad0[0xC]; s32 unkC; };
void func_00212900(S212900 *a0) { func_002036E8(a0->unkC); }

void func_00212CD4(void) { }

void func_00212E10(s32 a0) { func_002128D8((S2128D8 *)a0); }

struct S212E2C { u8 pad0[0xE0]; s8 unkE0; u8 padE1[0x3]; f32 unkE4; };
void func_00212E2C(S212E2C *a0) {
    a0->unkE0 = 1;
    a0->unkE4 = 0.0f;
}

struct S212E40 { u8 pad0[0xE0]; s8 unkE0; u8 padE1[0x3]; f32 unkE4; };
void func_00212E40(S212E40 *a0) {
    a0->unkE0 = 0;
    a0->unkE4 = 0.0f;
}

struct S212E50 { u8 pad0[0xE1]; s8 unkE1; };
void func_00212E50(S212E50 *a0) { a0->unkE1 = 1; }

struct S212E5C { u8 pad0[0xE1]; s8 unkE1; };
void func_00212E5C(S212E5C *a0) { a0->unkE1 = 0; }

struct S212E80 { u8 pad0[0xEC]; s8 unkEC; };
void func_00212E80(S212E80 *a0) { a0->unkEC = 0; }

void func_0021304C(f32 f0, f32 f1) {
    D_0060D890 = f0;
    D_0060D894 = f1;
}

void func_002133A4(void) { }

void func_002133AC(void) { }

struct S21538C { u8 pad0[0xC0]; f32 unkC0; };
void func_0021538C(S21538C *a0) { a0->unkC0 = D_0060DCC8; }

struct S21539C { u8 pad0[0xB0]; s8 unkB0; };
void func_0021539C(S21539C *a0) {
    func_002156E0((s32)a0);
    a0->unkB0 = (a0->unkB0 | 1);
}

struct S215480 { u8 pad0[0x14]; s32 unk14; };
void func_00215480(S215480 *a0) { func_00274394((a0->unk14 + 144)); }

void func_00216B1C(s32 a0) { func_00212764(a0); }

void func_00217068(s32 a0) { func_00212764(a0); }

struct S21737C { s32 unk0; u8 pad4[0x4]; s32 unk8; };
s32 func_0021737C(S21737C *a0, s32 a1) {
    func_00212808((s32)a0, a1, 2);
    a0->unk8 = (s32)&D_0064E384;
    a0->unk0 = 22;
    func_00376430(D_00634A00, (s32)a0);
    return (s32)a0;
}

void func_00224A78(void) { D_0060DDAC = 32.0f; }

struct S22517C_1 { u8 pad0[0x8]; s32 unk8; };
struct S22517C { u8 pad0[0x20]; s32 unk20; u8 pad24[0x8]; s32 unk2C; };
s32 func_0022517C(S22517C *a0, S22517C_1 *a1) {
    func_0039BD78((s32)a0, (s32)&D_006A0204);
    a0->unk20 = (s32)&D_00650794;
    a0->unk2C = a1->unk8;
    return (s32)a0;
}

struct S2271AC { u8 pad0[0x8]; s32 unk8; };
void func_002271AC(S2271AC *a0, s32 a1) { func_0000098C(a1, a0->unk8, a0->unk8); }

struct S22F234 { u8 pad0[0x20]; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; f32 unk38; };
s32 func_0022F234(S22F234 *a0) {
    func_0039BD78((s32)a0, (s32)&D_006C136C);
    a0->unk20 = (s32)&D_00650804;
    a0->unk24 = 0;
    a0->unk28 = 0;
    a0->unk2C = 0;
    a0->unk30 = 0;
    a0->unk34 = 0;
    a0->unk38 = 0.0f;
    return (s32)a0;
}

struct S22F28C { u8 pad0[0x20]; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; f32 unk38; };
s32 func_0022F28C(S22F28C *a0, s32 a1, s32 a2, s32 a3, f32 f0) {
    func_0039BD78((s32)a0, (s32)&D_006C136C);
    a0->unk20 = (s32)&D_00650804;
    a0->unk24 = 1;
    a0->unk28 = 0;
    a0->unk2C = a2;
    a0->unk30 = a1;
    a0->unk34 = a3;
    a0->unk38 = f0;
    return (s32)a0;
}

struct S22F314 { u8 pad0[0x20]; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; f32 unk38; };
s32 func_0022F314(S22F314 *a0, s32 a1, s32 a2, s32 a3) {
    func_0039BD78((s32)a0, (s32)&D_006C136C);
    a0->unk20 = (s32)&D_00650804;
    a0->unk24 = 2;
    a0->unk28 = a2;
    a0->unk2C = a1;
    a0->unk30 = 0;
    a0->unk34 = a3;
    a0->unk38 = 0.0f;
    return (s32)a0;
}

struct S22F394 { u8 pad0[0x20]; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; f32 unk38; };
s32 func_0022F394(S22F394 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_0039BD78((s32)a0, (s32)&D_006C136C);
    a0->unk20 = (s32)&D_00650804;
    a0->unk24 = 3;
    a0->unk28 = a2;
    a0->unk2C = a1;
    a0->unk30 = a3;
    a0->unk34 = a4;
    a0->unk38 = 0.0f;
    return (s32)a0;
}

s32 func_0022F8FC(void) {
    s32 *v0 = (s32 *)func_0022F950();
    return *v0;
}

s32 func_0022F95C(s32 a0) { return a0; }

struct S22F9BC_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_0022F9BC(s32 *a0) {
    S22F9BC_1 *v0 = (S22F9BC_1 *)func_0022F95C(*a0);
    return v0->unk24;
}

struct S22F9DC_1 { u8 pad0[0x28]; s32 unk28; };
s32 func_0022F9DC(s32 *a0) {
    S22F9DC_1 *v0 = (S22F9DC_1 *)func_0022F95C(*a0);
    return v0->unk28;
}

struct S22F9FC_1 { u8 pad0[0x2C]; s32 unk2C; };
s32 func_0022F9FC(s32 *a0) {
    S22F9FC_1 *v0 = (S22F9FC_1 *)func_0022F95C(*a0);
    return v0->unk2C;
}

struct S22FA1C_1 { u8 pad0[0x30]; s32 unk30; };
void func_0022FA1C(s32 *a0) {
    S22FA1C_1 *v0 = (S22FA1C_1 *)func_0022F95C(*a0);
    func_002FD814(v0->unk30);
}

struct S22FA40_1 { u8 pad0[0x34]; s32 unk34; };
void func_0022FA40(s32 *a0) {
    S22FA40_1 *v0 = (S22FA40_1 *)func_0022F95C(*a0);
    func_002FD814(v0->unk34);
}

struct S22FD38 { u8 pad0[0x20]; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; };
s32 func_0022FD38(S22FD38 *a0, s32 a1, s32 a2) {
    func_0039BD78((s32)a0, (s32)&D_006C1384);
    a0->unk20 = (s32)&D_00650854;
    a0->unk24 = 1;
    a0->unk28 = a2;
    a0->unk2C = a1;
    a0->unk30 = 0;
    return (s32)a0;
}

struct S22FDA0 { u8 pad0[0x20]; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; };
s32 func_0022FDA0(S22FDA0 *a0, s32 a1, s32 a2, s32 a3) {
    func_0039BD78((s32)a0, (s32)&D_006C1384);
    a0->unk20 = (s32)&D_00650854;
    a0->unk24 = 2;
    a0->unk28 = a2;
    a0->unk2C = a1;
    a0->unk30 = a3;
    return (s32)a0;
}

s32 func_0022FE14(void) {
    s32 *v0 = (s32 *)func_0022FE68();
    return *v0;
}

s32 func_0022FE74(s32 a0) { return a0; }

struct S22FE7C_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_0022FE7C(s32 *a0) {
    S22FE7C_1 *v0 = (S22FE7C_1 *)func_0022FE74(*a0);
    return v0->unk24;
}

struct S22FE9C_1 { u8 pad0[0x28]; s32 unk28; };
s32 func_0022FE9C(s32 *a0) {
    S22FE9C_1 *v0 = (S22FE9C_1 *)func_0022FE74(*a0);
    return v0->unk28;
}

struct S22FEBC_1 { u8 pad0[0x2C]; s32 unk2C; };
s32 func_0022FEBC(s32 *a0) {
    S22FEBC_1 *v0 = (S22FEBC_1 *)func_0022FE74(*a0);
    return v0->unk2C;
}

struct S22FEDC_1 { u8 pad0[0x30]; s32 unk30; };
void func_0022FEDC(s32 *a0) {
    S22FEDC_1 *v0 = (S22FEDC_1 *)func_0022FE74(*a0);
    func_002FD814(v0->unk30);
}

struct S23FF2C { u8 pad0[0x224]; s32 unk224; u8 pad228[0x118]; s32 unk340; u8 pad344[0x10]; s8 unk354; s8 unk355; u8 pad356[0x2]; s32 unk358; s32 unk35C; s32 unk360; s32 unk364; s32 unk368; u8 pad36C[0x18]; s32 unk384; s32 unk388; s32 unk38C; s32 unk390; s32 unk394; s32 unk398; };
s32 func_0023FF2C(S23FF2C *a0) {
    func_003F54E4((s32)a0);
    a0->unk224 = (s32)&D_00651018;
    a0->unk340 = -1;
    func_004FF340(((s32)a0 + 880), (s32)&D_005D6954);
    a0->unk360 = 0;
    a0->unk364 = 0;
    a0->unk368 = 0;
    a0->unk35C = 0;
    a0->unk358 = 0;
    a0->unk354 = 0;
    a0->unk355 = 1;
    a0->unk384 = 2;
    a0->unk388 = -13;
    a0->unk390 = 0x8000;
    a0->unk38C = 0x8CCC;
    a0->unk394 = 0x10000;
    a0->unk398 = 0;
    return (s32)a0;
}

struct S240FD8 { u8 pad0[0x10]; s32 unk10; };
s32 func_00240FD8(S240FD8 *a0, s32 a1) {
    func_0003F7AC((s32)a0, a1, (s32)&D_006C145C);
    a0->unk10 = (s32)&D_00651128;
    return (s32)a0;
}

s32 func_00241014(void) {
    s32 *v0 = (s32 *)func_00241090();
    return *v0;
}

void func_00241034(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

s32 func_002493E8(void) { return (D_0063A41C->unk1BB4 != 0); }

void func_002494C8(void) { func_00255EDC(D_0063D3C8); }

void func_002494E8(void) {
    func_00249488();
    func_002494C8();
}

s32 func_0024950C(void) { return D_0063A41C->unk1BD4; }

void func_0024951C(s32 a0) { D_0063A41C->unk1BD4 = a0; }

s32 func_00251ADC(s32 a0) { return (a0 + 224); }

struct S251AE4 { u8 pad0[0xDC]; s32 unkDC; };
void func_00251AE4(S251AE4 *a0, s32 a1) {
    func_004FF340(((s32)a0 + 224), a1);
    s32 v0 = func_004FF384(a1);
    a0->unkDC = v0;
}

void func_00251B44(void) { }

struct S251B4C { s8 unk0; u8 pad1[0xDB]; s32 unkDC; };
void func_00251B4C(S251B4C *a0) {
    func_004FF18C(((s32)a0 + 224), 0, 0x3000);
    a0->unkDC = 0;
    a0->unk0 = 0;
}

s32 func_00251BA4(s32 a0) {
    s32 v0 = func_004B5EB4(a0, 17, 17);
    return (v0 != 0);
}

s32 func_00251BC8(void) { return 0; }

s32 func_00251BD0(s32 a0) {
    func_004B5DE0(a0, (a0 + 0x30F4));
    return 1;
}

struct S251BF0 { u8 pad0[0xD8]; s32 unkD8; u8 padDC[0x3004]; s32 unk30E0; s32 unk30E4; s32 unk30E8; u8 pad30EC[0x4]; s8 unk30F0; u8 pad30F1[0x3]; s32 unk30F4; s32 unk30F8; s32 unk30FC; s32 unk3100; s32 unk3104; s32 unk3108; s32 unk310C; s32 unk3110; s32 unk3114; s32 unk3118; s32 unk311C; s32 unk3120; s32 unk3124; s32 unk3128; s32 unk312C; s32 unk3130; s32 unk3134; s32 unk3138; s32 unk313C; s32 unk3140; s32 unk3144; s32 unk3148; s32 unk314C; s32 unk3150; s32 unk3154; s32 unk3158; };
s32 func_00251BF0(S251BF0 *a0) {
    func_004B5DA4((s32)a0);
    a0->unkD8 = (s32)&D_0065253C;
    a0->unk30E8 = 0;
    a0->unk30E4 = 0;
    a0->unk30E0 = 0;
    a0->unk30F0 = 1;
    func_00251E6C((s32)a0);
    a0->unk30F4 = 0x1000;
    a0->unk30F8 = 0x4000;
    a0->unk30FC = 0x8000;
    a0->unk3100 = 0x2000;
    a0->unk3104 = 0x10000;
    a0->unk3108 = 0x10000;
    a0->unk310C = 0x10000;
    a0->unk3110 = 0x10000;
    a0->unk3114 = 0x10000;
    a0->unk3118 = 0x10000;
    a0->unk311C = 0x10000;
    a0->unk3120 = 0x10000;
    a0->unk3124 = 32;
    a0->unk3128 = 128;
    a0->unk312C = 0x10000;
    a0->unk3130 = 0x10000;
    a0->unk3134 = 64;
    a0->unk3138 = 16;
    a0->unk313C = 64;
    a0->unk3140 = 0;
    a0->unk3144 = 16;
    a0->unk3148 = 0;
    a0->unk314C = 0;
    a0->unk3150 = 0;
    a0->unk3154 = 0;
    a0->unk3158 = 0;
    return (s32)a0;
}

struct S25203C { u8 pad0[0xB0]; s32 unkB0; u8 padB4[0x14]; s32 unkC8; s8 unkCC; };
s32 func_0025203C(S25203C *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_00252668((s32)a0, a1, a2, a3, a4);
    a0->unkB0 = (s32)&D_006525E4;
    a0->unkC8 = 0;
    a0->unkCC = 0;
    return (s32)a0;
}

void func_00252490(void) { }

void func_00252498(void) { }

struct S2524A0 { u8 pad0[0x634]; s32 unk634; u8 pad638[0x10C]; s8 unk744; };
s32 func_002524A0(S2524A0 *a0) {
    func_0025305C((s32)a0);
    a0->unk634 = (s32)&D_006526BC;
    func_002574FC(((s32)a0 + 1856));
    a0->unk744 = 0;
    return (s32)a0;
}

void func_00255338(void) { D_0063A41C->unk1BDC = 1; }

void func_002553AC(void) { }

void func_002553FC(void) { }

void func_0025543C(void) { }

s32 func_00255444(void) { return 1; }

void func_00268A48(void) {
    s32 v0 = func_003C8464((s32)&D_005D9020, (s32)&D_0060FCC8, (s32)&D_00616A20);
    D_0060FCB8 = v0;
    s32 v1 = func_003C8464((s32)&D_005D9030, (s32)&D_0060FCCC, (s32)&D_00616A1C);
    D_0060FCBC = v1;
    s32 v2 = func_003C8464((s32)&D_005D9040, (s32)&D_0060FCD0, (s32)&D_00616A1C);
    D_0060FCC0 = v2;
    s32 v3 = func_003C8464((s32)&D_005D9050, (s32)&D_0060FCD4, (s32)&D_00616A20);
    D_0060FCC4 = v3;
}

struct S274388 { u8 pad0[0x2]; s8 unk2; };
void func_00274388(S274388 *a0) { a0->unk2 = 1; }

void func_00274EF8(s32 a0) { func_002751C4((a0 + 64)); }

void func_00275874(void) { D_00610148 = 0.034906585f; }

s32 func_0027781C(s32 *a0) {
    s32 result = 0;
    func_002778C8(*a0);
    return result;
}

void func_002778F0(s32 a0, f32 f0, f32 f1, f32 f2) {
    func_00276F58(D_00636B24, a0, 0.0f, f0, f1, f2);
}

void func_00288BA4(void) {
    s32 v0 = func_003C8464((s32)&D_005DA510, (s32)&D_006111C0, (s32)&D_00616A20);
    D_006111B8 = v0;
    s32 v1 = func_003C8464((s32)&D_005DA520, (s32)&D_006111C4, (s32)&D_00616A20);
    D_006111BC = v1;
}

struct S296C28 { s32 unk0; s32 unk4; s8 unk8; u8 pad9[0x3]; s32 unkC; s8 unk10; u8 pad11[0x3]; s32 unk14; s32 unk18; };
s32 func_00296C28(S296C28 *a0, s32 a1, s32 a2) {
    a0->unk0 = a2;
    a0->unk4 = a1;
    a0->unk8 = 0;
    a0->unk10 = 0;
    a0->unkC = (s32)&D_006554E0;
    a0->unk14 = 0;
    a0->unk18 = 0;
    return (s32)a0;
}

void func_00298D14(void) {
    D_006115A4 = 32.0f;
    D_006C5D74 = (s32)&D_005DAE68;
}

struct S2999F4 { u8 pad0[0xC]; s32 unkC; u8 pad10[0x8]; s8 unk18; };
s32 func_002999F4(S2999F4 *a0) {
    func_00297C98((s32)a0);
    a0->unkC = (s32)&D_00656774;
    a0->unk18 = 0;
    return (s32)a0;
}

struct S299C5C { u8 pad0[0x18]; s8 unk18; };
void func_00299C5C(S299C5C *a0) { a0->unk18 = 0; }

struct S29D988 { u8 pad0[0xC]; s32 unkC; u8 pad10[0x8]; s8 unk18; };
s32 func_0029D988(S29D988 *a0) {
    func_00297C98((s32)a0);
    a0->unkC = (s32)&D_00656CE0;
    a0->unk18 = 0;
    return (s32)a0;
}

struct S29DBF0 { u8 pad0[0x18]; s8 unk18; };
void func_0029DBF0(S29DBF0 *a0) { a0->unk18 = 0; }

struct S2B7FEC { u8 pad0[0x18]; s8 unk18; };
void func_002B7FEC(S2B7FEC *a0) { a0->unk18 = 0; }

void func_002BED04(void) { D_00611C2C = 32.0f; }

s32 func_00509EB8(void) { return D_006908F4; }

void func_0050B228(void) { }

void func_0050BC70(void) { }

void func_0050C1BC(void) { }

void func_0050C2A4(s32 a0, f32 *a1, f32 *a2, f32 *a3, f32 f0) { *a1 = ((*a3 - *a2) * f0); }

s32 func_0050D7F4(void) { return 1; }

void func_0050D7FC(void) { }

void func_0050D804(void) { }

s32 func_0050D80C(void) { return 1; }

void func_0050D814(void) { }

struct S50D81C { u8 pad0[0x24]; s8 unk24; };
void func_0050D81C(S50D81C *a0) { a0->unk24 = (a0->unk24 | 1); }

struct S50D82C { u8 pad0[0x24]; s8 unk24; };
void func_0050D82C(S50D82C *a0) { a0->unk24 = (a0->unk24 & -2); }

struct S50D840 { u8 pad0[0x24]; s8 unk24; };
s32 func_0050D840(S50D840 *a0) { return (a0->unk24 & 1); }

s32 func_0050D84C(void) { return 0; }

void func_0050D854(void) { }

s32 func_0050D85C(void) { return 0; }

s32 func_0050D864(void) { return 0; }

s32 func_0050D86C(void) { return 0; }

s32 func_0050D874(void) { return 0; }

s32 func_0050D87C(void) { return 0; }

s32 func_0050D884(void) { return 0; }

void func_0050D88C(void) { }

s32 func_0050D8E0(void) { return 0; }

s32 func_0050D8E8(void) { return 0; }

s32 func_0050D8F0(void) { return 0; }

s32 func_00511BC8(void) { return D_006927BC; }

void func_00512CA0(void) { }

s32 func_00512CA8(void) { return 1; }

s32 func_00512CB0(void) { return 0; }

void func_0051343C(void) { }

void func_00513444(void) { }

s32 func_0051344C(void) { return 0; }

s32 func_00513454(void) { return 0; }

struct S51345C { u8 pad0[0x28]; u8 unk28; };
u8 func_0051345C(S51345C *a0) { return a0->unk28; }

s32 func_00513464(void) { return 0; }

s32 func_0051346C(void) { return 1; }

s32 func_00513474(void) { return 2; }

s32 func_0051347C(void) { return 3; }

s32 func_00513484(void) { return 4; }

s32 func_0051348C(void) { return 8; }

s32 func_00513494(void) { return 9; }

struct S51349C { u8 pad0[0x28]; u8 unk28; };
u8 func_0051349C(S51349C *a0) { return a0->unk28; }

s32 func_005134A4(void) { return 5; }

s32 func_005134AC(void) { return 6; }

s32 func_005134B4(void) { return 7; }

void func_005146C4(void) { }

void func_005146CC(void) { }

struct S514768 { u8 pad0[0x24]; s8 unk24; };
void func_00514768(S514768 *a0) { a0->unk24 = (a0->unk24 | 1); }

struct S514778 { u8 pad0[0x24]; s8 unk24; };
void func_00514778(S514778 *a0) { a0->unk24 = (a0->unk24 & -2); }

struct S51618C { u8 pad0[0x24]; s8 unk24; };
void func_0051618C(S51618C *a0) { a0->unk24 = (a0->unk24 | 1); }

struct S51619C { u8 pad0[0x24]; s8 unk24; };
void func_0051619C(S51619C *a0) { a0->unk24 = (a0->unk24 & -2); }

struct S516284 { u8 pad0[0x48]; s32 unk48; };
void func_00516284(S516284 *a0, s32 a1) { a0->unk48 = a1; }

struct S51628C { u8 pad0[0x76]; s8 unk76; };
s8 func_0051628C(S51628C *a0) { return a0->unk76; }

struct S516294 { u8 pad0[0x76]; s8 unk76; };
void func_00516294(S516294 *a0, s32 a1) { a0->unk76 = a1; }

s32 func_0051629C(void) { return 1; }

s32 func_005171F4(void) { return D_006936C8; }

s32 func_005172D0(void) { return -1; }

void func_005172D8(void) { }

void func_005172E0(void) { }

void func_005172E8(void) { }

f32 func_005172F0(void) { return 1.0f; }

s32 func_005172FC(void) { return 1; }

f32 func_00517304(void) { return 0.0f; }

struct S5173C0 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
s32 func_005173C0(S5173C0 *a0) {
    a0->unk0 = 0.0f;
    a0->unk4 = 1.0f;
    a0->unk8 = 10.0f;
    a0->unkC = 100.0f;
    return (s32)a0;
}

void func_005173F4(void) { }

void func_005173FC(void) { }

void func_0051754C(void) { }

void func_00517554(void) { }

void func_0051755C(void) { }

struct S517564 { u8 pad0[0x24]; s8 unk24; };
void func_00517564(S517564 *a0) { a0->unk24 = (a0->unk24 | 1); }

struct S517574 { u8 pad0[0x24]; s8 unk24; };
void func_00517574(S517574 *a0) { a0->unk24 = (a0->unk24 & -2); }

void func_00517588(void) { }

struct S517ADC { u8 pad0[0x24]; s8 unk24; };
void func_00517ADC(S517ADC *a0) { a0->unk24 = (a0->unk24 | 1); }

struct S517AEC { u8 pad0[0x24]; s8 unk24; };
void func_00517AEC(S517AEC *a0) { a0->unk24 = (a0->unk24 & -2); }

void func_00517F60(void) { }

void func_00517F9C(void) { }

void func_00517FA4(void) { }

s32 func_00517FAC(void) { return 1; }

s32 func_00517FB4(void) { return 0; }

void func_00517FBC(void) { }

void func_00517FC4(void) { }

void func_00517FCC(void) { }

void func_0051AC2C(void) { }

void func_0051BD48(s32 a0) { func_002FC104(a0); }

struct S51BD64 { u8 pad0[0x1F1]; s8 unk1F1; };
void func_0051BD64(S51BD64 *a0) { a0->unk1F1 = 1; }

void func_0051BD70(s32 a0) { func_002DE69C((a0 + 3616)); }

void func_0051BD8C(s32 a0) { func_002DE6BC((a0 + 3616)); }

void func_0051BDA8(s32 a0) { func_002DE6E0((a0 + 3616)); }

s32 func_0051BDC4(void) { return D_0069613C; }

s32 func_0051C190(void) { return 1; }

s32 func_0051E338(void) { return (s32)&D_00697DD8; }

s32 func_0051E344(void) { return (s32)&D_00697DE4; }

struct S51E648 { u8 pad0[0x50]; f32 unk50; };
void func_0051E648(S51E648 *a0, f32 f0) { a0->unk50 = f0; }

struct S51E6AC { u8 pad0[0x24]; s8 unk24; };
void func_0051E6AC(S51E6AC *a0) { a0->unk24 = (a0->unk24 | 1); }

struct S51E6BC { u8 pad0[0x24]; s8 unk24; };
void func_0051E6BC(S51E6BC *a0) { a0->unk24 = (a0->unk24 & -2); }

s32 func_005216F4(void) { return (s32)&D_005B5510; }

s32 func_00521778(void) { return (s32)&D_005B5810; }

s32 func_00521864(void) { return (s32)&D_005B59C8; }

s32 func_00521950(void) { return (s32)&D_005B5B20; }

s32 func_00521DB4(void) { return (s32)&D_005B5F78; }

s32 func_00521E94(void) { return (s32)&D_005B6008; }

s32 func_00521F80(void) { return (s32)&D_005B6120; }

s32 func_0052206C(void) { return (s32)&D_005B61E8; }

s32 func_0052233C(void) { return (s32)&D_005B6350; }

s32 func_00522CF8(void) { return (s32)&D_005B6638; }

s32 func_00522DE4(void) { return 8; }

void func_00522DEC(void) { }

void func_00522DF4(void) { }

s32 func_00522DFC(void) { return (s32)&D_005B6770; }

s32 func_00522F60(void) { return (s32)&D_005B6C70; }

s32 func_0052304C(void) { return (s32)&D_005B6D90; }

void func_00523144(void) { }

s32 func_0052314C(void) { return (s32)&D_005B6DA0; }

s32 func_00523250(void) { return (s32)&D_005B72A8; }

s32 func_00524AC8(void) { return (s32)&D_005B8188; }

s32 func_00525488(void) { return 8; }

s32 func_00525490(void) { return (s32)&D_005B8968; }

s32 func_0052557C(void) { return (s32)&D_005B8B98; }

s32 func_00525668(void) { return (s32)&D_005B8DF0; }

struct S52590C { s32 unk0; s16 unk4; s16 unk6; };
s32 func_0052590C(S52590C *a0) {
    a0->unk4 = 0;
    a0->unk6 = 0;
    a0->unk0 = 0;
    return (s32)a0;
}

s32 func_00525920(void) { return (s32)&D_005B8EF8; }

s32 func_00525AE0(void) { return (s32)&D_005B9210; }

s32 func_00525BCC(void) { return (s32)&D_005B9338; }

s32 func_00525CAC(void) { return (s32)&D_005B94D0; }

s32 func_00525D98(void) { return (s32)&D_005B9718; }

s32 func_00525E84(void) { return (s32)&D_005B97D8; }

s32 func_00525F08(void) { return (s32)&D_005B9900; }

s32 func_00525F8C(void) { return (s32)&D_005B9A18; }

s32 func_00526334(void) { return (s32)&D_005B9B88; }

s32 func_005266AC(void) { return (s32)&D_005B9F00; }

s32 func_005269BC(void) { return (s32)&D_005BA180; }

s32 func_00526C34(void) { return (s32)&D_005BA1B8; }

s32 func_00526CB8(void) { return (s32)&D_005BA480; }

s32 func_00526F94(void) { return (s32)&D_005BA800; }

s32 func_005270D4(void) { return (s32)&D_005BAB88; }

s32 func_00527A14(void) { return 0; }

void func_00527A1C(void) { }

s32 func_00527A9C(void) { return (s32)&D_005BB0E0; }

s32 func_00527D00(void) { return (s32)&D_005BB4A0; }

s32 func_00528128(void) { return (s32)&D_005BB7E0; }

s32 func_005284EC(void) { return (s32)&D_005BBA90; }

s32 func_005287AC(void) { return (s32)&D_005BBD98; }

s32 func_005288B0(void) { return (s32)&D_005BBEC0; }

s32 func_0052899C(void) { return (s32)&D_005BC230; }

s32 func_00528A88(void) { return (s32)&D_005BC4E8; }

s32 func_00528C68(void) { return (s32)&D_005BC680; }

s32 func_00528D48(void) { return (s32)&D_005BC990; }

s32 func_00528FDC(void) { return (s32)&D_005BCB88; }

s32 func_005290BC(void) { return (s32)&D_005BCD98; }

}
