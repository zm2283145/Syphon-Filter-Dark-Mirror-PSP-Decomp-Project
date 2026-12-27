/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0002BDF8;
extern u8 D_0002C1C8;
extern u8 D_0002C500;
extern u8 D_0002C540;
extern u8 D_0002C578;
extern u8 D_0002C5E4;
extern u8 D_005AE9C0;
extern u8 D_005AE9D8;
extern u8 D_005AE9E4;
extern u8 D_005AE9F0;
extern u8 D_005AEA80;
extern u8 D_005AEA9C;
extern u8 D_005AEAB0;
extern s32 D_005FC3E0;
extern s32 D_005FC3E8;
extern s32 D_005FC3EC;
extern u8 D_00616A2C;
extern s32 D_00692C60;
extern s32 D_00692C68;
extern s32 D_00692C6C;
extern u8 D_00692C70;
extern s32 D_00692C74;
extern u8 D_00692C78;
extern s32 D_00692C7C;
extern s32 D_00692C80;
extern s32 D_00692C84;
extern s32 D_00692C88;
extern s32 D_00692C8C;
extern s32 D_00692C90;
extern u8 D_00692C94;
s32 func_0002BE2C(void);
s32 func_0002C1FC(void);
s32 func_0002C534(void);
s32 func_003A5FBC(s32, s32, s32);
s32 func_003C8204(s32, s32, s32, s32);
s32 func_003C86C4(s32, s32, s32, s32, s32);

void func_0002C640(void) {
    D_00692C60 = (s32)&D_005AEA80;
    s32 v0 = func_003C86C4((s32)&D_0002C540, (s32)&D_00616A2C, (s32)&D_005AEA9C, 1, (s32)&D_00692C94);
    D_005FC3E0 = v0;
    D_00692C88 = (s32)&D_005AEAB0;
    s32 v1 = func_003A5FBC((s32)&D_0002C578, (s32)&D_00692C70, (s32)&D_005AE9D8);
    D_005FC3E8 = v1;
    D_00692C74 = (s32)&D_005AE9D8;
    s32 v2 = func_003A5FBC((s32)&D_0002C5E4, (s32)&D_00692C78, (s32)&D_005AE9E4);
    D_005FC3EC = v2;
    D_00692C7C = (s32)&D_005AE9E4;
    s32 v3 = func_003C8204((s32)&D_005AE9C0, (s32)&D_0002BDF8, 1, 0);
    D_00692C6C = v3;
    s32 *v4 = (s32 *)func_0002BE2C();
    D_00692C68 = *v4;
    s32 v5 = func_003C8204((s32)&D_005AE9E4, (s32)&D_0002C1C8, 1, 0);
    D_00692C84 = v5;
    s32 *v6 = (s32 *)func_0002C1FC();
    D_00692C80 = *v6;
    s32 v7 = func_003C8204((s32)&D_005AE9F0, (s32)&D_0002C500, 0, 1);
    D_00692C90 = v7;
    s32 *v8 = (s32 *)func_0002C534();
    D_00692C8C = *v8;
}

}
