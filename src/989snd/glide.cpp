/* Errors, plug-ins and glides of volume, pan and reverb. From the Logan's Shadow project. */
#include "scream.h"

extern "C" {

/* Functions that a game can add for its own sounds */
typedef struct Plugin {
    s32 id;                         /* 0x00 */
    s32 function_count;             /* 0x04 */
    struct Plugin *next;            /* 0x08 */
    s32 unk0C;                      /* 0x0C */
    s32 (*functions[1])(u32, char *, SoundHandler *, s32, s32);  /* 0x10 */
} Plugin;

extern Plugin *D_00618208;                      /* first plug-in */
extern s32 D_00617CD0;                          /* priority of the tick thread */
extern s16 D_00617D44;                          /* reverb depth, left */
extern s16 D_00617D46;                          /* reverb depth, right */

typedef struct {
    PAD(0x00, 0x18);
    s32 step;                       /* 0x18 */
    PAD(0x1C, 0x20);
    s32 target;                     /* 0x20 */
} ReverbGlide;
extern ReverbGlide D_006E1280[2];               /* left and right */

void func_004415A0(s32 left, s32 right);
void func_004409DC(u32 handle);

#define ABS(x) ((x) < 0 ? -(x) : (x))

Plugin *func_00446260(s32 id)
{
    Plugin *plugin;

    for (plugin = D_00618208; plugin != NULL; plugin = plugin->next) {
        if (plugin->id == id)
            break;
    }
    return plugin;
}

void func_004473B4(void)
{
    D_006E1280[0].step = 0;
    D_006E1280[1].step = 0;
}

/* One step of the reverb glides. */
void func_004473C8(void)
{
    s32 depth;

    if (D_006E1280[0].step != 0) {
        depth = D_00617D44 + D_006E1280[0].step;
        if ((D_006E1280[0].step > 0 && depth > D_006E1280[0].target) ||
            (D_006E1280[0].step < 0 && depth < D_006E1280[0].target))
            depth = D_006E1280[0].target;
        func_004415A0(depth, D_00617D46);
        if (depth == D_006E1280[0].target)
            D_006E1280[0].step = 0;
    }
    if (D_006E1280[1].step != 0) {
        depth = D_00617D46 + D_006E1280[1].step;
        if ((D_006E1280[1].step > 0 && depth > D_006E1280[1].target) ||
            (D_006E1280[1].step < 0 && depth < D_006E1280[1].target))
            depth = D_006E1280[1].target;
        func_004415A0(D_00617D44, depth);
        if (depth == D_006E1280[1].target)
            D_006E1280[1].step = 0;
    }
}

}
