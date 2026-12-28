#include "rt.h"

extern u8 rt_time_ready;
extern RtTime rt_time_base;

/* Time since the library started. */
int rt_time_get_msecs(u32 *out) {
    RtTime time;
    int error = RT_BAD_ARGUMENT;

    if (out == 0) {
        return error;
    }
    error = rt_time_get_base_diff(&time);
    if (error != RT_OK) {
        return error;
    }
    error = rt_time_timestamp_to_msecs(&time, out);
    return error;
}

int rt_time_elapsed_msecs(RtTime *since, u32 *out) {
    RtTime time;
    int error = RT_BAD_ARGUMENT;

    if (since == 0) {
        return error;
    }
    if (out == 0) {
        return error;
    }
    error = rt_time_elapsed_timestamp(since, &time);
    if (error != RT_OK) {
        return error;
    }
    error = rt_time_timestamp_to_msecs(&time, out);
    return error;
}

int rt_time_elapsed_usecs(RtTime *since, u32 *out) {
    RtTime time;
    int error = RT_BAD_ARGUMENT;

    if (since == 0) {
        return error;
    }
    if (out == 0) {
        return error;
    }
    error = rt_time_elapsed_timestamp(since, &time);
    if (error != RT_OK) {
        return error;
    }
    error = rt_time_timestamp_to_usecs(&time, out);
    return error;
}

int rt_time_timestamp_to_msecs(RtTime *time, u32 *out) {
    if (time == 0) {
        return RT_BAD_ARGUMENT;
    }
    if (out == 0) {
        return RT_BAD_ARGUMENT;
    }
    if (time->secs > 4294965) {
        return RT_TIME_OVERFLOW;
    }
    *out = time->secs * 1000 + time->usecs / 1000;
    return RT_OK;
}

int rt_time_timestamp_to_usecs(RtTime *time, u32 *out) {
    if (time == 0) {
        return RT_BAD_ARGUMENT;
    }
    if (out == 0) {
        return RT_BAD_ARGUMENT;
    }
    if (time->secs >= 4293) {
        return RT_TIME_OVERFLOW;
    }
    *out = time->secs * 1000000 + time->usecs;
    return RT_OK;
}

int rt_time_get_base_diff(RtTime *out) {
    int error = RT_BAD_ARGUMENT;

    if (out == 0) {
        return error;
    }
    if (!rt_time_ready) {
        error = rt_time_initialize();
        if (error != RT_OK) {
            return error;
        }
    }
    error = rt_time_elapsed_timestamp(&rt_time_base, out);
    return error;
}

int rt_time_elapsed_timestamp(RtTime *since, RtTime *out) {
    RtTime now;
    int error = RT_BAD_ARGUMENT;

    if (since == 0) {
        return error;
    }
    if (out == 0) {
        return error;
    }
    error = rt_time_get_time_stamp(&now);
    if (error != RT_OK) {
        return error;
    }
    error = rt_time_calc_diff(since, &now, out);
    return error;
}
