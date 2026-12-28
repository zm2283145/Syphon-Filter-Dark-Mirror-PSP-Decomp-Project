#include "rt.h"

typedef struct {
    u32 write;
    u32 read;
    u32 size;
    u32 used;
    void *data;
    int unk14;
} RtCircBuf;

int rt_memory_allocate_init_zero(void **out, u32 size);

int rt_circ_buf_create(RtCircBuf *buf, u32 size, int unk) {
    if (buf == 0) {
        return RT_BAD_ARGUMENT;
    }
    if (size == 0) {
        return RT_BAD_ARGUMENT;
    }
    buf->write = 0;
    buf->read = 0;
    buf->size = 0;
    buf->used = 0;
    buf->data = 0;
    buf->unk14 = 0;
    if (rt_memory_allocate_init_zero(&buf->data, size) != RT_OK) {
        return RT_NO_MEMORY;
    }
    if (buf->data == 0) {
        return RT_NO_MEMORY;
    }
    buf->unk14 = unk;
    buf->size = size;
    buf->read = 0;
    buf->used = 0;
    buf->write = 0;
    return RT_OK;
}

int rt_circ_buf_destroy(RtCircBuf *buf) {
    if (buf == 0) {
        return RT_BAD_ARGUMENT;
    }
    if (buf->data != 0) {
        rt_memory_free(&buf->data);
    }
    buf->write = 0;
    buf->read = 0;
    buf->size = 0;
    buf->used = 0;
    return RT_OK;
}

int rt_circ_buf_clear(RtCircBuf *buf) {
    int error = RT_BAD_ARGUMENT;

    if (buf != 0) {
        buf->write = 0;
        buf->read = 0;
        buf->used = 0;
        error = RT_OK;
    }
    return error;
}

int rt_circ_buf_get_avail(RtCircBuf *buf, u32 *out) {
    int error = RT_BAD_ARGUMENT;

    if (buf == 0) {
        return error;
    }
    if (out == 0) {
        return error;
    }
    *out = buf->size - buf->used;
    return RT_OK;
}
