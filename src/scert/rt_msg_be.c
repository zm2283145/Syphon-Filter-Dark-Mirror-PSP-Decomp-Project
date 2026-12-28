#include "rt.h"

/* The same as rt_msg.c, highest byte first. */

int rt_msg_set_2byte_be(u8 *p, u16 value) {
    if (p == 0) {
        return RT_BAD_ARGUMENT;
    }
    *p++ = value >> 8;
    *p = value;
    return RT_OK;
}

int rt_msg_get_2byte_be(u8 *p, u16 *out) {
    int error = RT_BAD_ARGUMENT;

    if (p == 0) {
        return error;
    }
    if (out == 0) {
        return error;
    }
    *out = *p++ << 8;
    *out |= *p;
    error = RT_OK;
    return error;
}

int rt_msg_set_4byte_be(u8 *p, u32 value) {
    if (p == 0) {
        return RT_BAD_ARGUMENT;
    }
    *p++ = value >> 24;
    *p++ = value >> 16;
    *p++ = value >> 8;
    *p = value;
    return RT_OK;
}

int rt_msg_get_4byte_be(u8 *p, u32 *out) {
    int error = RT_BAD_ARGUMENT;

    if (p == 0) {
        return error;
    }
    if (out == 0) {
        return error;
    }
    *out = *p++ << 24;
    *out |= *p++ << 16;
    *out |= *p++ << 8;
    *out |= *p;
    error = RT_OK;
    return error;
}
