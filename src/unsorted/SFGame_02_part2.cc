/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_001749EC;
extern u8 D_00175EE4;
extern u8 D_005C5E94;
extern u8 D_005C6168;
extern u8 D_005C6290;
extern u8 D_005C66C0;
extern u8 D_005D5044;
extern u8 D_005DAD6C;
extern f32 D_00605C24;
extern s32 D_00605C28;
extern f32 D_00605C4C;
extern s32 D_00605C50;
extern f32 D_00611544;
extern s32 D_00611548;
extern u8 D_0061154C;
extern u8 D_00616A18;
extern s32 D_00636B24;
extern s32 D_0063A41C;
extern s32 D_006A01EC;
extern s32 D_006A0204;
extern s32 D_006B0300;
extern s32 D_006B0304;
extern u8 D_006B03B8;
extern s32 D_006B0548;
extern u8 D_006B0568;
extern u8 D_006B0574;
extern u8 D_006B0604;
extern u8 D_006B438C;
extern u8 D_006C1380;
extern u8 D_006C1398;
extern u8 D_006C1464;
void func_00249488(void);
void func_002494C8(void);
void func_0024A4FC(s32);
void func_0024A558(s32, s32);
void func_0024AB70(s32);
void func_0024AD30(s32);
void func_00276E40(s32, s32, s32);
s32 func_003A5FBC(s32, s32, s32, f32);
s32 func_003C8464(s32, s32, s32, f32);

s32 func_0015DA5C(void) { return (s32)&D_006B03B8; }

void func_0016F440(void) { D_006B0548 = (s32)&D_005C5E94; }

void func_00174A60(void) {
    D_00605C24 = 32.0f;
    s32 v0 = func_003A5FBC((s32)&D_001749EC, (s32)&D_006B0568, (s32)&D_005C6168, 32.0f);
    D_00605C28 = v0;
    D_006B0300 = (s32)&D_005C6168;
}

void func_00175F88(void) {
    D_00605C4C = 32.0f;
    s32 v0 = func_003A5FBC((s32)&D_00175EE4, (s32)&D_006B0574, (s32)&D_005C6290, 32.0f);
    D_00605C50 = v0;
    D_006B0304 = (s32)&D_005C6290;
}

void func_00178DC4(void) { D_006A01EC = (s32)&D_005C66C0; }

s32 func_0018B7E4(void) { return (s32)&D_006B0604; }

s32 func_001D82C8(void) { return (s32)&D_006B438C; }

void func_00225378(void) { D_006A0204 = (s32)&D_005D5044; }

s32 func_0022F950(void) { return (s32)&D_006C1380; }

s32 func_0022FE68(void) { return (s32)&D_006C1398; }

s32 func_00241090(void) { return (s32)&D_006C1464; }

void func_0024952C(void) {
    func_0024A4FC(D_0063A41C);
    func_00249488();
    func_002494C8();
}

void func_0024955C(s32 a0) {
    func_0024A558(D_0063A41C, a0);
    func_00249488();
    func_002494C8();
}

void func_00251B84(void) { func_0024AB70(D_0063A41C); }

void func_00255194(void) { func_0024AD30(D_0063A41C); }

void func_002778C8(s32 a0) { func_00276E40(D_00636B24, a0, 1); }

void func_002973C0(void) {
    D_00611544 = 32.0f;
    s32 v0 = func_003C8464((s32)&D_005DAD6C, (s32)&D_0061154C, (s32)&D_00616A18, 32.0f);
    D_00611548 = v0;
}

}
