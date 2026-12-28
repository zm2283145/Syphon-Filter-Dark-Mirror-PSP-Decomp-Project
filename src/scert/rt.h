#ifndef RT_H
#define RT_H

/* SCE-RT networking libraries (DME and Medius client 2.11). Function names come from strings in
   this game and from the PS2 game Syphon Filter: The Omega Strain, which links version 1.50 of
   the same library. Field names and error names are ours. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

enum { RT_OK = 0, RT_BAD_ARGUMENT = 2, RT_NO_MEMORY = 100, RT_MUTEX_FAILED = 900, RT_MUTEX_NOT_OWNER = 901, RT_MUTEX_NOT_LOCKED = 902,
       RT_TIME_ALREADY_READY = 1600, RT_TIME_OVERFLOW = 1601 };

typedef struct { u32 secs, usecs; } RtTime;

typedef struct {
    u8 ready;
    int count;
    int owner; /* thread */
    int semaphore;
    int unk10;
} RtMutex;

typedef void *(*RtAllocate)(u32 size);
typedef void (*RtFree)(void *block);

int rt_memory_allocate(void **out, u32 size);
int rt_memory_allocate_init_zero(void **out, u32 size);
int rt_memory_free(void **block);

int rt_mutex_platform_create(RtMutex *mutex);
int rt_mutex_platform_destroy(RtMutex *mutex);
int rt_mutex_platform_lock(RtMutex *mutex);
int rt_mutex_platform_unlock(RtMutex *mutex);
int rt_mutex_platform_get_thread_id(int *out);

int rt_time_start(RtTime *out);
int rt_time_elapsed_msecs(RtTime *since, u32 *out);
int rt_time_initialize(void);
int rt_time_get_time_stamp(RtTime *out);
int rt_time_calc_diff(RtTime *from, RtTime *to, RtTime *out);
int rt_time_get_base_diff(RtTime *out);
int rt_time_elapsed_timestamp(RtTime *since, RtTime *out);
int rt_time_timestamp_to_msecs(RtTime *time, u32 *out);
int rt_time_timestamp_to_usecs(RtTime *time, u32 *out);

#endif
