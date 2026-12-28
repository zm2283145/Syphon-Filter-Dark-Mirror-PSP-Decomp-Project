#include "rt.h"

int sceKernelGetThreadId(void);
int sceKernelCreateSema(const char *name, u32 attributes, int count, int max, void *option);
int sceKernelDeleteSema(int semaphore);
int sceKernelWaitSema(int semaphore, int count, u32 *timeout);
int sceKernelSignalSema(int semaphore, int count);

/* A mutex that its owner can lock more than once. */
int rt_mutex_create(RtMutex *mutex) {
    int error = RT_BAD_ARGUMENT;

    int result;

    if (mutex != 0) {
        mutex->ready = 0;
        mutex->count = 0;
        mutex->owner = 0;
        result = rt_mutex_platform_create(mutex);
        if (result != RT_OK) {
            error = result;
        } else {
            mutex->ready = 1;
            error = RT_OK;
        }
    }
    return error;
}

int rt_mutex_destroy(RtMutex *mutex) {
    int error;

    if (mutex == 0) {
        return RT_BAD_ARGUMENT;
    }
    if (mutex->ready != 1) {
        return RT_BAD_ARGUMENT;
    }
    error = rt_mutex_platform_destroy(mutex);
    if (error != RT_OK) {
        return error;
    }
    mutex->ready = 0;
    return RT_OK;
}

int rt_mutex_lock(RtMutex *mutex, int *count) {
    int self;
    int error;

    if (mutex == 0) {
        return RT_BAD_ARGUMENT;
    }
    if (mutex->ready != 1) {
        return RT_BAD_ARGUMENT;
    }
    error = rt_mutex_platform_get_thread_id(&self);
    if (error != RT_OK) {
        return error;
    }
    if (mutex->count != 0 && self == mutex->owner) {
        mutex->count++;
    } else {
        error = rt_mutex_platform_lock(mutex);
        if (error != RT_OK) {
            return error;
        }
        error = rt_mutex_platform_get_thread_id(&mutex->owner);
        if (error != RT_OK) {
            return error;
        }
        mutex->count++;
    }
    if (count != 0) {
        *count = mutex->count;
    }
    return RT_OK;
}

int rt_mutex_unlock(RtMutex *mutex, int *count) {
    int self;
    int error;

    if (mutex == 0) {
        return RT_BAD_ARGUMENT;
    }
    if (mutex->ready != 1) {
        return RT_BAD_ARGUMENT;
    }
    error = rt_mutex_platform_get_thread_id(&self);
    if (error != RT_OK) {
        return error;
    }
    if (self != mutex->owner) {
        return RT_MUTEX_NOT_OWNER;
    }
    if (mutex->count == 0) {
        return RT_MUTEX_NOT_LOCKED;
    }
    mutex->count--;
    if (count != 0) {
        *count = mutex->count;
    }
    if (mutex->count == 0) {
        mutex->owner = 0;
        error = rt_mutex_platform_unlock(mutex);
        if (error != RT_OK) {
            return error;
        }
    }
    return RT_OK;
}

int rt_mutex_platform_create(RtMutex *mutex) {
    int semaphore;

    if (mutex == 0) {
        return RT_BAD_ARGUMENT;
    }
    mutex->unk10 = 0;
    semaphore = sceKernelCreateSema("rt_mutex_platform_create_sema", 0, 1, 1, 0);
    if (semaphore < 0) {
        return RT_MUTEX_FAILED;
    }
    mutex->semaphore = semaphore;
    return RT_OK;
}

int rt_mutex_platform_destroy(RtMutex *mutex) {
    if (mutex == 0) {
        return RT_BAD_ARGUMENT;
    }
    if (sceKernelDeleteSema(mutex->semaphore) != 0) {
        return RT_MUTEX_FAILED;
    }
    return RT_OK;
}

int rt_mutex_platform_lock(RtMutex *mutex) {
    if (mutex == 0) {
        return RT_BAD_ARGUMENT;
    }
    if (sceKernelWaitSema(mutex->semaphore, 1, 0) != 0) {
        return RT_MUTEX_FAILED;
    }
    return RT_OK;
}

int rt_mutex_platform_unlock(RtMutex *mutex) {
    if (mutex == 0) {
        return RT_BAD_ARGUMENT;
    }
    if (sceKernelSignalSema(mutex->semaphore, 1) != 0) {
        return RT_MUTEX_FAILED;
    }
    return RT_OK;
}

int rt_mutex_platform_get_thread_id(int *out) {
    if (out == 0) {
        return RT_BAD_ARGUMENT;
    }
    *out = sceKernelGetThreadId();
    return RT_OK;
}
