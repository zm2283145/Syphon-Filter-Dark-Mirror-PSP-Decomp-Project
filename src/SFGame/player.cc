/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00634D68;
extern s32 D_006B4338;
extern s32 D_006B4340;
extern s32 D_006B4348;
extern s32 D_006B4350;
extern s32 D_006B4358;
extern s32 D_006B4360;
s32 func_000132F8(s32);
s32 func_00013990(void);
s32 func_0002BE2C(void);
s32 func_00066B10(void);
s32 func_00066CBC(void);
s32 func_00071834(void);
s32 func_0007373C(void);
s32 func_0014E518(s32);
s32 func_00151C30(s32);
s32 func_0015DA5C(void);
void func_001D3194(s32, s32);
void func_001D3EB4(s32, s32, s32);
void func_001D3F58(s32);
void func_001D414C(s32, s32, s32);
void func_001D4320(s32, s32);
void func_001D44BC(s32, s32);
void func_001D44E8(s32, s32);
void func_001D4644(s32);
void func_001D4678(s32, s32);
void func_001D46B0(s32, s32);
void func_001D46E8(s32, s32);
void func_001D4758(s32, s32, s32);
s32 func_001D4A34(void);
s32 func_001D82C8(void);
void func_002817B0(s32);
void func_00281F20(s32);
s32 func_00295E7C(void);
s32 func_002FD80C(s32);
void func_002FD814(s32);
void func_003C8170(s32, s32);
void func_003C8194(s32, s32);
void func_003CAFA0(s32, s32, s32);
s32 func_00402FFC(s32);
s32 func_0040C8AC(void);
void func_0040CE48(s32);

s32 func_001D3464(s32 a0) { return a0; }

struct S1D3E98 { u8 pad0[0x870]; s32 unk870; };
void func_001D3E98(S1D3E98 *a0) { func_0040CE48(a0->unk870); }

struct S1D4304 { u8 pad0[0x7D4]; s32 unk7D4; };
void func_001D4304(S1D4304 *a0) { func_002817B0(a0->unk7D4); }

struct S1D45CC { u8 pad0[0x7D4]; s32 unk7D4; };
void func_001D45CC(S1D45CC *a0) { func_00281F20(a0->unk7D4); }

s32 func_001D48E8(void) {
    s32 *v0 = (s32 *)func_001D4A34();
    return *v0;
}

void func_001D4908(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

void func_001D4930(s32 a0) {
    s32 v0 = D_006B4338;
    s32 *v1 = (s32 *)func_0014E518(a0);
    func_003C8170(v0, *v1);
    s32 v2 = D_006B4338;
    s32 *v3 = (s32 *)func_00066B10();
    func_003C8194(v2, *v3);
    s32 v4 = D_006B4338;
    s32 *v5 = (s32 *)func_00066CBC();
    func_003C8194(v4, *v5);
    s32 v6 = D_006B4338;
    s32 *v7 = (s32 *)func_0040C8AC();
    func_003C8194(v6, *v7);
    s32 v8 = D_006B4338;
    s32 *v9 = (s32 *)func_0002BE2C();
    func_003C8194(v8, *v9);
    s32 v10 = D_006B4338;
    s32 *v11 = (s32 *)func_00295E7C();
    func_003C8194(v10, *v11);
    s32 v12 = D_006B4338;
    s32 *v13 = (s32 *)func_001D82C8();
    func_003C8194(v12, *v13);
    s32 v14 = D_006B4338;
    s32 *v15 = (s32 *)func_00013990();
    func_003C8194(v14, *v15);
    s32 v16 = D_006B4338;
    s32 *v17 = (s32 *)func_0015DA5C();
    func_003C8194(v16, *v17);
    s32 v18 = D_006B4338;
    s32 *v19 = (s32 *)func_0007373C();
    func_003C8194(v18, *v19);
    s32 v20 = D_006B4338;
    s32 *v21 = (s32 *)func_00071834();
    func_003C8194(v20, *v21);
}

s32 func_001D4A40(s32 a0) { return a0; }

struct S1D6094 { s32 unk0; s32 unk4; };
s32 func_001D6094(S1D6094 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_001D3194(v0, a0->unk4);
    return result;
}

void func_001D61B8(s32 *a0) {
    s32 v0 = func_001D4A40(*a0);
    s32 v1 = func_001D3464(v0);
    func_002FD814(v1);
}

struct S1D61E4 { s32 unk0; s32 unk4; };
s32 func_001D61E4(S1D61E4 *a0) {
    s32 result = 0;
    s32 v0 = func_001D4A40(a0->unk0);
    s32 v1 = func_00151C30(a0->unk4);
    func_001D3EB4(v0, v1, 0);
    return result;
}

struct S1D6238 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_001D6238(S1D6238 *a0) {
    s32 result = 0;
    s32 v0 = func_001D4A40(a0->unk0);
    s32 v1 = func_00151C30(a0->unk4);
    func_001D3EB4(v0, v1, ((a0->unk8 != 0) & 255));
    return result;
}

s32 func_001D629C(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_001D4A40(*a0);
    func_001D3F58(v0);
    return result;
}

struct S1D6444 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_001D6444(S1D6444 *a0) {
    s32 result = 0;
    s32 v0 = func_001D4A40(a0->unk0);
    s32 v1 = func_002FD80C(a0->unk4);
    func_001D414C(v0, v1, a0->unk8);
    return result;
}

struct S1D64E4 { s32 unk0; s32 unk4; };
s32 func_001D64E4(S1D64E4 *a0) {
    s32 result = 0;
    s32 v0 = func_001D4A40(a0->unk0);
    func_001D4320(v0, a0->unk4);
    return result;
}

struct S1D66CC { s32 unk0; s32 unk4; };
s32 func_001D66CC(S1D66CC *a0) {
    s32 result = 0;
    s32 v0 = func_001D4A40(a0->unk0);
    s32 v1 = func_002FD80C(a0->unk4);
    func_001D44E8(v0, v1);
    return result;
}

s32 func_001D671C(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_001D4A40(*a0);
    func_001D44E8(v0, 0);
    return result;
}

s32 func_001D6754(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_001D4A40(*a0);
    func_001D4644(v0);
    return result;
}

struct S1D6788 { s32 unk0; s32 unk4; };
s32 func_001D6788(S1D6788 *a0) {
    s32 result = 0;
    s32 v0 = func_001D4A40(a0->unk0);
    func_001D4678(v0, a0->unk4);
    return result;
}

struct S1D67CC { s32 unk0; s32 unk4; };
s32 func_001D67CC(S1D67CC *a0) {
    s32 result = 0;
    s32 v0 = func_001D4A40(a0->unk0);
    func_001D46B0(v0, a0->unk4);
    return result;
}

struct S1D6810 { s32 unk0; s32 unk4; };
s32 func_001D6810(S1D6810 *a0) {
    s32 result = 0;
    s32 v0 = func_001D4A40(a0->unk0);
    s32 v1 = func_00402FFC(a0->unk4);
    func_001D46E8(v0, v1);
    return result;
}

struct S1D6860 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_001D6860(S1D6860 *a0) {
    s32 result = 0;
    s32 v0 = func_001D4A40(a0->unk0);
    s32 v1 = func_000132F8(a0->unk4);
    func_001D4758(v0, v1, ((a0->unk8 != 0) & 255));
    return result;
}

struct S1D68C4 { s32 unk0; s32 unk4; };
s32 func_001D68C4(S1D68C4 *a0) {
    s32 result = 0;
    s32 v0 = func_001D4A40(a0->unk0);
    func_001D44BC(v0, ((a0->unk4 != 0) & 255));
    return result;
}

struct S53F7F4 { u8 pad0[0x7DD]; u8 unk7DD; };
u8 func_0053F7F4(S53F7F4 *a0) { return a0->unk7DD; }

s32 func_005401A0(void) { return D_006B4340; }

s32 func_00540338(void) { return D_006B4348; }

s32 func_005404BC(void) { return D_006B4350; }

s32 func_00540D14(void) { return D_006B4358; }

s32 func_00540F48(void) { return D_006B4360; }

}
