#include "rt.h"

/* A window of numbered voice packets. */

typedef struct {
    u32 number;
    u32 size;
    u8 data[0x1F8];
} VoicePacket;

typedef struct {
    u32 first;
    u32 last;
    u32 count;
    VoicePacket packets[64];
} VoiceSequence;

VoiceSequence *CreateVSequence(void) {
    VoiceSequence *sequence = 0;
    u32 i;

    rt_memory_allocate_init_zero((void **)&sequence, sizeof(VoiceSequence));
    if (sequence) {
        sequence->first = 0;
        sequence->last = 0;
        sequence->count = 0;
        for (i = 0; i < 64; i++) {
            sequence->packets[i].number = 0;
            sequence->packets[i].size = 0;
        }
    }
    return sequence;
}
