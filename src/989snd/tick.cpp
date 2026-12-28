/* The master tick and its lock. From the Logan's Shadow project. */
#include "scream.h"

extern "C" {

extern s32 D_00617D90;                          /* tick count */
extern u32 D_00618614;                        /* ticks for each LFO step */
extern u32 D_006E046C[1];                          /* voices that are keyed on */

s32 sceKernelIsCpuIntrEnable(void);

s32 func_00443288(void)
{
    return D_00617D90;
}

}
