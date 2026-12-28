#include "rt.h"

void *malloc(u32 size);
void free(void *block);
void *memset(void *p, int value, u32 size);

extern RtAllocate rt_allocate_hook;
extern RtFree rt_free_hook;

int rt_memory_allocate(void **out, u32 size) {
    void *block;

    if (rt_allocate_hook == 0) {
        block = malloc(size);
        *out = block;
        if (block == 0) {
            return RT_NO_MEMORY;
        }
    } else {
        block = rt_allocate_hook(size);
        *out = block;
        if (block == 0) {
            return RT_NO_MEMORY;
        }
    }
    return RT_OK;
}

int rt_memory_allocate_init_zero(void **out, u32 size) {
    int error = RT_NO_MEMORY;

    if (out == 0) {
        return error;
    }
    *out = 0;
    error = rt_memory_allocate(out, size);
    if (error != RT_OK) {
        return error;
    }
    if (*out == 0) {
        return RT_NO_MEMORY;
    }
    memset(*out, 0, size);
    return RT_OK;
}

int rt_memory_free(void **block) {
    if (*block != 0) {
        if (rt_free_hook == 0) {
            free(*block);
        } else {
            rt_free_hook(*block);
        }
        *block = 0;
    }
    return RT_OK;
}

int rt_memory_register_callbacks(RtAllocate allocate, RtFree release) {
    rt_allocate_hook = allocate;
    rt_free_hook = release;
    return RT_OK;
}
