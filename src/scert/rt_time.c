#include "rt.h"

extern u8 rt_time_ready;
extern RtTime rt_time_base;

void rt_time_platform_initialize(void);
int rt_time_platform_get_time_stamp(RtTime *out);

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

int rt_time_get_time_stamp(RtTime *out) {
    return rt_time_platform_get_time_stamp(out);
}

int rt_time_initialize(void) {
    int error = RT_TIME_ALREADY_READY;

    if (rt_time_ready == 1) {
        return error;
    }
    rt_time_platform_initialize();
    error = rt_time_get_time_stamp(&rt_time_base);
    if (error != RT_OK) {
        return error;
    }
    rt_time_ready = 1;
    return RT_OK;
}

/* A difference below zero gives zero. */
int rt_time_calc_diff(RtTime *from, RtTime *to, RtTime *out) {
    if (from == 0) {
        return RT_BAD_ARGUMENT;
    }
    if (to == 0) {
        return RT_BAD_ARGUMENT;
    }
    if (out == 0) {
        return RT_BAD_ARGUMENT;
    }
    if (from->secs == to->secs) {
        if (from->usecs > to->usecs) {
            out->secs = 0;
            out->usecs = 0;
            return RT_OK;
        }
        out->secs = 0;
        out->usecs = to->usecs - from->usecs;
    } else if (from->secs < to->secs) {
        if (to->usecs < from->usecs) {
            out->secs = to->secs - from->secs - 1;
            out->usecs = 1000000 - (from->usecs - to->usecs);
        } else {
            out->secs = to->secs - from->secs;
            out->usecs = to->usecs - from->usecs;
        }
    } else {
        out->secs = 0;
        out->usecs = 0;
        return RT_OK;
    }
    return RT_OK;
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
