/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_001D8294;
extern u8 D_001D82D4;
extern u8 D_001D8340;
extern u8 D_001D83AC;
extern u8 D_001D841C;
extern u8 D_0024105C;
extern u8 D_005C9220;
extern u8 D_005C9238;
extern u8 D_005C9250;
extern u8 D_005C9260;
extern u8 D_005C92B0;
extern u8 D_005D69F0;
extern u8 D_005D6A08;
extern s32 D_00606B78;
extern s32 D_00606B7C;
extern s32 D_00606B80;
extern s32 D_00606B84;
extern s32 D_00696104;
extern s32 D_006A00F0;
extern s32 D_006A0210;
extern s32 D_006B4368;
extern u8 D_006B4374;
extern u8 D_006B4378;
extern s32 D_006B437C;
extern u8 D_006B4380;
extern u8 D_006B4384;
extern s32 D_006B4388;
extern s32 D_006B438C;
extern s32 D_006C145C;
extern s32 D_006C1460;
extern s32 D_006C1464;
s32 func_001D82C8(void);
s32 func_00241090(void);
s32 func_003A5FBC(s32, s32, s32);
s32 func_003C8204(s32, s32, s32, s32);

void func_001D849C(void) {
    D_00696104 = (s32)&D_005C92B0;
    s32 v0 = func_003A5FBC((s32)&D_001D82D4, (s32)&D_006B4374, (s32)&D_005C9220);
    D_00606B78 = v0;
    D_006A0210 = (s32)&D_005C9220;
    s32 v1 = func_003A5FBC((s32)&D_001D8340, (s32)&D_006B4378, (s32)&D_005C9238);
    D_00606B7C = v1;
    D_006B437C = (s32)&D_005C9238;
    s32 v2 = func_003A5FBC((s32)&D_001D83AC, (s32)&D_006B4380, (s32)&D_005C9250);
    D_00606B80 = v2;
    D_006B4368 = (s32)&D_005C9250;
    s32 v3 = func_003A5FBC((s32)&D_001D841C, (s32)&D_006B4384, (s32)&D_005C9260);
    D_00606B84 = v3;
    D_006A00F0 = (s32)&D_005C9260;
    s32 v4 = func_003C8204((s32)&D_005C9260, (s32)&D_001D8294, 1, 0);
    D_006B438C = v4;
    s32 *v5 = (s32 *)func_001D82C8();
    D_006B4388 = *v5;
}

void func_0024109C(void) {
    D_006C145C = (s32)&D_005D6A08;
    s32 v0 = func_003C8204((s32)&D_005D69F0, (s32)&D_0024105C, 0, 1);
    D_006C1464 = v0;
    s32 *v1 = (s32 *)func_00241090();
    D_006C1460 = *v1;
}

}
