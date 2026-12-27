/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00222F4C;
extern u8 D_00223078;
extern u8 D_002231A4;
extern u8 D_005D4BFC;
extern u8 D_005D4C14;
extern u8 D_005D4C28;
extern f32 D_0060DD8C;
extern s32 D_0060DD90;
extern s32 D_0060DD94;
extern s32 D_0060DD98;
extern u8 D_006C1100;
extern s32 D_006C1104;
extern u8 D_006C1108;
extern s32 D_006C110C;
extern u8 D_006C1110;
extern s32 D_006C1114;
void func_003A5D38(s32);
s32 func_003A5FBC(s32, s32, s32);
void func_00401A64(s32, s32, s32);

struct S22275C { u8 pad0[0x8C0]; s8 unk8C0; };
void func_0022275C(S22275C *a0, s32 a1) { a0->unk8C0 = a1; }

struct S222E84 { u8 pad0[0x24]; s32 unk24; s32 unk28; };
void func_00222E84(S222E84 *a0) {
    func_003A5D38(a0->unk24);
    func_003A5D38(a0->unk28);
}

void func_002246B4(void) {
    D_0060DD8C = 32.0f;
    s32 v0 = func_003A5FBC((s32)&D_00222F4C, (s32)&D_006C1108, (s32)&D_005D4C14);
    D_0060DD90 = v0;
    D_006C110C = (s32)&D_005D4C14;
    s32 v1 = func_003A5FBC((s32)&D_00223078, (s32)&D_006C1110, (s32)&D_005D4C28);
    D_0060DD94 = v1;
    D_006C1114 = (s32)&D_005D4C28;
    s32 v2 = func_003A5FBC((s32)&D_002231A4, (s32)&D_006C1100, (s32)&D_005D4BFC);
    D_0060DD98 = v2;
    D_006C1104 = (s32)&D_005D4BFC;
}

struct S5494D4 { u8 pad0[0x7DD]; u8 unk7DD; };
u8 func_005494D4(S5494D4 *a0) { return a0->unk7DD; }

struct S5494DC { u8 pad0[0x8F0]; s32 unk8F0; };
s32 func_005494DC(S5494DC *a0) { return a0->unk8F0; }

struct S5494E4 { u8 pad0[0x8F4]; s32 unk8F4; };
s32 func_005494E4(S5494E4 *a0) { return a0->unk8F4; }

struct S5494EC { u8 pad0[0x8F8]; s32 unk8F8; };
s32 func_005494EC(S5494EC *a0) { return a0->unk8F8; }

struct S5494F4 { u8 pad0[0x8FC]; s32 unk8FC; };
s32 func_005494F4(S5494F4 *a0) { return a0->unk8FC; }

struct S5494FC { u8 pad0[0x900]; s32 unk900; };
s32 func_005494FC(S5494FC *a0) { return a0->unk900; }

struct S549504 { u8 pad0[0x904]; s32 unk904; };
s32 func_00549504(S549504 *a0) { return a0->unk904; }

struct S54950C { u8 pad0[0x908]; s32 unk908; };
s32 func_0054950C(S54950C *a0) { return a0->unk908; }

struct S549514 { u8 pad0[0x90C]; s32 unk90C; };
s32 func_00549514(S549514 *a0) { return a0->unk90C; }

struct S54951C { u8 pad0[0x8F0]; s32 unk8F0; };
void func_0054951C(S54951C *a0, s32 a1) { a0->unk8F0 = a1; }

struct S549524 { u8 pad0[0x8F4]; s32 unk8F4; };
void func_00549524(S549524 *a0, s32 a1) { a0->unk8F4 = a1; }

struct S54952C { u8 pad0[0x8F8]; s32 unk8F8; };
void func_0054952C(S54952C *a0, s32 a1) { a0->unk8F8 = a1; }

struct S549534 { u8 pad0[0x8FC]; s32 unk8FC; };
void func_00549534(S549534 *a0, s32 a1) { a0->unk8FC = a1; }

struct S54953C { u8 pad0[0x900]; s32 unk900; };
void func_0054953C(S54953C *a0, s32 a1) { a0->unk900 = a1; }

struct S549544 { u8 pad0[0x904]; s32 unk904; };
void func_00549544(S549544 *a0, s32 a1) { a0->unk904 = a1; }

struct S54954C { u8 pad0[0x908]; s32 unk908; };
void func_0054954C(S54954C *a0, s32 a1) { a0->unk908 = a1; }

struct S549554 { u8 pad0[0x90C]; s32 unk90C; };
void func_00549554(S549554 *a0, s32 a1) { a0->unk90C = a1; }

s32 func_0054955C(s32 a0) { return (a0 + 2320); }

void func_00549564(s32 a0, s32 a1) { func_00401A64((a0 + 2320), a1, 3); }

}
