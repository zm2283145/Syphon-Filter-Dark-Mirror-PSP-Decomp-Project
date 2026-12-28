/* The voice allocator. From the Logan's Shadow project. */
#include "scream.h"

extern "C" {

typedef struct { s16 first; s16 last; } VoiceRange;

extern u32 D_006E046C[1];                          /* voices that are keyed on */
extern u32 D_006E11F0[1];                          /* voices to key on */
extern u32 D_006E11F4[1];                          /* voices to key off */
extern u32 D_006E11F8[1];                          /* voices to stop */

s32 sceKernelIsCpuIntrEnable(void);

s32 func_0044340C(s32 wait, s32 owner);

void func_00443548(void);

s32 func_00443988(s32 number)
{
    return D_006E0470[number].status;
}

void func_00443A78(u32 *voices, s32 tell)
{
    s32 i;
    s32 bit;

    func_0044340C(1, 0x7E);
    for (i = 0; i < MAX_VOICES; i++) {
        bit = 1 << i;
        if ((*voices & bit) && D_006E0470[i].status == VOICE_PLAYING) {
            D_006E11F4[0] |= bit;
            if (tell != 0 && D_006E0470[i].callback != NULL) {
                D_006E0470[i].callback(i, D_006E0470[i].owner, 3);
                D_006E0470[i].callback = NULL;
            }
            if (D_006E11F0[0] & bit)
                D_006E11F0[0] &= ~bit;
        }
    }
    func_00443548();
}

/* Silence the voices that were stopped. */
void func_00443B78(void)
{
    s32 i = 0;

    func_0044340C(1, 0x7E);
    D_006E046C[0] &= ~D_006E11F8[0];
    for (; D_006E11F8[0] != 0; i++) {
        if (D_006E11F8[0] & 1)
            func_004457CC(i);
        D_006E11F8[0] >>= 1;
    }
    func_00443548();
}

void func_00443E94(u32 *voices)
{
    s32 i;

    func_0044340C(1, 0x70);
    for (i = 0; i < MAX_VOICES; i++) {
        if (*voices & (1 << i))
            func_00445854(i);
    }
    func_00443548();
}

void func_00443F94(u32 *voices)
{
    s32 i;

    func_0044340C(1, 0x71);
    for (i = 0; i < MAX_VOICES; i++) {
        if (*voices & (1 << i))
            func_004458A0(i);
    }
    func_00443548();
}

void func_00444338(void)
{
    func_0044340C(1, 0x12345678);
    D_006E11F8[0] = 0xFFFF;
    func_00443548();
}

}
