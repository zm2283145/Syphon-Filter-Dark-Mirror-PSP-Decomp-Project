/* Starting and stopping the library. From the Logan's Shadow project. */
#include "scream.h"

extern "C" {

extern s32 D_00617CD0;                          /* priority of the tick thread */
extern u32 D_00618614;                          /* ticks for each LFO step */

s32 sceKernelSuspendDispatchThread(void);
s32 sceKernelResumeDispatchThread(s32 state);

void func_0043F4B8(s32 *state)
{
    *state = sceKernelSuspendDispatchThread();
}

void func_0043F4E0(s32 state)
{
    sceKernelResumeDispatchThread(state);
}

}
