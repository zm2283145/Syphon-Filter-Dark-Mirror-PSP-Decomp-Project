/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern f32 D_005FE32C;
extern u8 D_005FE358;
extern s32 D_00635C50;
extern u8 D_00697E00;
void func_0006BF4C(s32, s32, s32);
void func_0006C04C(s32, s32);
void func_0006C088(s32, s32);
void func_0006C0A0(s32, s32);
void func_0006C0EC(s32, s32);
void func_0006C118(s32, s32, s32, s32);
void func_0006C1A4(s32, s32, s32, s32, s32);
void func_0006C364(s32, s32, s32, s32);
void func_0006C428(s32, s32, s32, s32, s32, s32, s32, s32);
void func_0006C5A8(s32, s32);
void func_0006C680(s32, s32);
void func_0006C758(s32);
void func_0006C780(s32);
void func_0006C790(s32);
void func_0006C7DC(s32, s32, s32);
void func_0006C8D8(s32, s32);
void func_0006C914(s32, s32, s32);
void func_0006C994(s32, s32);
void func_0006CA28(s32, s32, s32);
void func_0006CAC8(s32, s32, s32);
void func_0006CBDC(s32, s32);
void func_0006CC94(s32);
void func_0006CCA4(s32);
void func_0006CCB4(s32, s32);
void func_0006CCF0(s32, s32);
void func_0006CD6C(s32, s32);
void func_0006CDE8(s32, s32);
void func_0006CE64(s32, s32);
void func_0006CEE0(s32, s32, s32);
void func_0006CF68(s32, s32, s32);
void func_0006CFF0(s32, s32, s32);
void func_0006D070(s32, s32);
void func_0006E430(s32, s32, s32, s32, s32, s32, s32, s32);
void func_00401DD8(s32, f32);
void func_004F195C(s32);

void func_0006B1C0(s32 a0) { func_0006C04C(D_00635C50, a0); }

void func_0006B1E4(s32 a0) { func_0006C088(D_00635C50, a0); }

void func_0006B208(s32 a0, s32 a1) { func_0006BF4C(D_00635C50, a0, a1); }

void func_0006B230(s32 a0) { func_0006C0A0(D_00635C50, a0); }

void func_0006B254(s32 a0) { func_0006C0EC(D_00635C50, a0); }

void func_0006B278(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_0006E430(D_00635C50, a0, a1, a2, a3, (a4 & 255), a5, a3);
}

void func_0006B2B4(s32 a0, s32 a1, s32 a2, s32 a3) { func_0006C1A4(D_00635C50, a0, a1, a2, a3); }

void func_0006B2E4(s32 a0, s32 a1, s32 a2) { func_0006C118(D_00635C50, a0, a1, a2); }

void func_0006B310(s32 a0, s32 a1, s32 a2) { func_0006C364(D_00635C50, a0, a1, a2); }

void func_0006B33C(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_0006C428(D_00635C50, a0, a1, a2, a3, (a4 & 255), a5, a3);
}

void func_0006B378(s32 a0) { func_0006C5A8(D_00635C50, a0); }

void func_0006B39C(s32 a0) { func_0006C680(D_00635C50, a0); }

void func_0006B3C0(void) { func_0006C758(D_00635C50); }

void func_0006B3E0(void) { func_0006C780(D_00635C50); }

void func_0006B400(void) { func_0006C790(D_00635C50); }

void func_0006B420(s32 a0) { func_0006C7DC(D_00635C50, a0, 0); }

void func_0006B448(s32 a0) { func_0006C7DC(D_00635C50, a0, 1); }

void func_0006B470(s32 a0) { func_0006C7DC(D_00635C50, a0, 2); }

void func_0006B498(s32 a0) { func_0006C7DC(D_00635C50, a0, 3); }

void func_0006B4C0(void) { func_0006C8D8(D_00635C50, 1); }

void func_0006B4E4(void) { func_0006C8D8(D_00635C50, 0); }

void func_0006B508(s32 a0) { func_0006C914(D_00635C50, a0, 1); }

void func_0006B530(s32 a0) { func_0006C914(D_00635C50, a0, 0); }

void func_0006B558(void) { func_0006C994(D_00635C50, 0); }

void func_0006B57C(void) { func_0006C994(D_00635C50, 1); }

void func_0006B5A0(s32 a0) { func_0006CA28(D_00635C50, 0, a0); }

void func_0006B5C8(s32 a0) { func_0006CA28(D_00635C50, 1, a0); }

void func_0006B5F0(s32 a0) { func_0006CAC8(D_00635C50, 0, a0); }

void func_0006B618(s32 a0) { func_0006CAC8(D_00635C50, 1, a0); }

void func_0006B640(s32 a0) { func_0006CAC8(D_00635C50, 2, a0); }

void func_0006B668(s32 a0) { func_0006D070(D_00635C50, a0); }

void func_0006B68C(void) { func_0006CBDC(D_00635C50, 0); }

void func_0006B6B0(void) { func_0006CBDC(D_00635C50, 5); }

void func_0006B6D4(void) { func_0006CBDC(D_00635C50, 6); }

void func_0006B6F8(void) { func_0006CBDC(D_00635C50, 3); }

void func_0006B71C(void) { func_0006CBDC(D_00635C50, 4); }

void func_0006B740(void) { func_0006CBDC(D_00635C50, 1); }

void func_0006B764(void) { func_0006CBDC(D_00635C50, 2); }

void func_0006B788(void) { func_0006CBDC(D_00635C50, 7); }

void func_0006B7AC(void) { func_0006CBDC(D_00635C50, 8); }

void func_0006B7D0(void) { func_0006CC94(D_00635C50); }

void func_0006B7F0(void) { func_0006CCA4(D_00635C50); }

void func_0006B810(void) { func_0006CCB4(D_00635C50, 0); }

void func_0006B834(void) { func_0006CCB4(D_00635C50, 1); }

void func_0006B858(s32 a0) { func_0006CCF0(D_00635C50, a0); }

void func_0006B87C(s32 a0) { func_0006CD6C(D_00635C50, a0); }

void func_0006B8A0(s32 a0) { func_0006CDE8(D_00635C50, a0); }

void func_0006B8C4(s32 a0) { func_0006CE64(D_00635C50, a0); }

void func_0006B8E8(s32 a0, s32 a1) { func_0006CEE0(D_00635C50, a0, a1); }

void func_0006B910(s32 a0, s32 a1) { func_0006CF68(D_00635C50, a0, a1); }

void func_0006B938(s32 a0, s32 a1) { func_0006CFF0(D_00635C50, a0, a1); }

struct S6DA7C { u8 pad0[0x33C]; s32 unk33C; };
s32 func_0006DA7C(S6DA7C *a0) { return a0->unk33C; }

void func_0006E7E4(void) {
    D_005FE32C = 32.0f;
    func_00401DD8((s32)&D_00697E00, 32.0f);
    func_004F195C((s32)&D_005FE358);
}

}
