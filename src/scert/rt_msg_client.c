#include "rt.h"

typedef struct RtClient RtClient;

extern u32 rt_msg_client_count;
extern RtClient **rt_msg_clients;
extern void *rt_msg_scratch;
extern u32 rt_msg_scratch_size;

int rt_msg_client_is_valid_channel(int channel) {
    if (channel == 0) {
        return 0;
    }
    if (channel == -84) {
        return 0;
    }
    return channel != -108;
}

int rt_msg_client_is_valid_connection(RtClient *client);

int rt_msg_client_is_valid_connection_id(u32 id) {
    if (rt_msg_clients == 0) {
        return 0;
    }
    if (id >= rt_msg_client_count) {
        return 0;
    }
    return rt_msg_client_is_valid_connection(rt_msg_clients[id]);
}

int rt_msg_client_set_scratch_buf_min_size(u32 size) {
    int error;

    if (size == 0) {
        return RT_BAD_ARGUMENT;
    }
    if (rt_msg_scratch_size < size) {
        if (rt_msg_scratch != 0) {
            rt_memory_free(&rt_msg_scratch);
        }
        error = rt_memory_allocate_init_zero(&rt_msg_scratch, size);
        if (error != RT_OK) {
            return error;
        }
        rt_msg_scratch_size = size;
    }
    return RT_OK;
}
