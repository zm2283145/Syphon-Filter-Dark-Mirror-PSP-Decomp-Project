#include "rt.h"

/* Read and write numbers in a message, lowest byte first. */

int rt_msg_set_byte(u8 *p, u8 value) {
    if (p == 0) {
        return RT_BAD_ARGUMENT;
    }
    *p = value;
    return RT_OK;
}

int rt_msg_get_byte(u8 *p, u8 *out) {
    int error = RT_BAD_ARGUMENT;

    if (p == 0) {
        return error;
    }
    if (out == 0) {
        return error;
    }
    *out = *p;
    error = RT_OK;
    return error;
}

int rt_msg_set_2byte(u8 *p, u16 value) {
    if (p == 0) {
        return RT_BAD_ARGUMENT;
    }
    *p++ = value;
    *p = value >> 8;
    return RT_OK;
}

int rt_msg_get_2byte(u8 *p, u16 *out) {
    int error = RT_BAD_ARGUMENT;

    if (p == 0) {
        return error;
    }
    if (out == 0) {
        return error;
    }
    *out = *p++;
    *out |= *p << 8;
    error = RT_OK;
    return error;
}

int rt_msg_set_4byte(u8 *p, u32 value) {
    if (p == 0) {
        return RT_BAD_ARGUMENT;
    }
    *p++ = value;
    *p++ = value >> 8;
    *p++ = value >> 16;
    *p = value >> 24;
    return RT_OK;
}

int rt_msg_get_4byte(u8 *p, u32 *out) {
    int error = RT_BAD_ARGUMENT;

    if (p == 0) {
        return error;
    }
    if (out == 0) {
        return error;
    }
    *out = *p++;
    *out |= *p++ << 8;
    *out |= *p++ << 16;
    *out |= *p << 24;
    error = RT_OK;
    return error;
}
