/* Group volumes, ducking and panning. From the Logan's Shadow project. */
#include "scream.h"

extern "C" {

#define GROUPS 15
#define MASTER_GROUP 16

extern SoundHandler *D_00617D50;                /* first active handler */
extern HandlerType *D_00617D58[MAX_TYPES];
extern s32 D_006180C0[32];                      /* group volumes, 0 to 0x400 */
extern s32 D_00618140[GROUPS];                  /* what the duckers leave of each group */
extern s16 D_006181C4;                          /* playback mode */
typedef struct { void (*unk0)(void); void (*volume_changed)(s32, s32); } Callbacks;
extern Callbacks *D_00618204;
typedef struct { s16 left; s16 right; } PanEntry;
extern Ducker D_006E1208[4];

void func_00444730(void)
{
    s32 i;

    for (i = 0; i < 4; i++)
        D_006E1208[i].source = -1;
    for (i = 0; i < GROUPS; i++)
        D_00618140[i] = 0x10000;
}

/* The volume of some groups changed: update everything that plays in them. */
void func_00444944(s32 groups)
{
    s32 i;
    SoundHandler *handler;

    func_0044340C(1, 0x8A);
    for (i = 0; i < MAX_VOICES; i++) {
        if ((D_006E0470[i].owner == NULL || !(D_006E0470[i].owner->flags & SOUND_PAUSED)) &&
            (D_006E0470[i].status == VOICE_PLAYING || D_006E0470[i].status == 4)) {
            if (groups & (1 << D_006E0470[i].group))
                func_00445950(i);
        }
    }
    for (handler = D_00617D50; handler != NULL; handler = handler->next) {
        if (groups & (1 << handler->group)) {
            if (D_00617D58[HANDLE_TYPE(handler->handle)] != NULL &&
                D_00617D58[HANDLE_TYPE(handler->handle)]->volume_changed != NULL)
                D_00617D58[HANDLE_TYPE(handler->handle)]->volume_changed(handler);
        }
    }
    func_00443548();
}

s32 func_0044485C(s32 group)
{
    return D_006180C0[group];
}

void func_00444874(s32 mode)
{
    D_006181C4 = mode;
}

#define ABS(x) ((x) < 0 ? -(x) : (x))

}
