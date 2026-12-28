#include "rt.h"

typedef struct {
    void *udp;
    char unk4[0x198];
    u16 max_peers;
} RtP2p;

int rt_udp_get_local_address(void *udp, void *address, void *port);
int rt_udp_get_resolved_address(void *udp, void *address, void *port);

int rt_p2p_get_my_address(RtP2p *p2p, int resolved, void *address, void *port) {
    int error = RT_BAD_ARGUMENT;

    if (p2p == 0) {
        return error;
    }
    if (resolved == 0) {
        error = rt_udp_get_local_address(p2p->udp, address, port);
        if (error != RT_OK) {
            return error;
        }
    } else if (resolved == 1) {
        error = rt_udp_get_resolved_address(p2p->udp, address, port);
        if (error != RT_OK) {
            return error;
        }
    } else {
        return RT_BAD_ARGUMENT;
    }
    return RT_OK;
}

int rt_p2p_get_max_peers(RtP2p *p2p, int *out) {
    if (out == 0) {
        return RT_BAD_ARGUMENT;
    }
    *out = 0;
    if (p2p == 0) {
        return RT_BAD_ARGUMENT;
    }
    *out = p2p->max_peers;
    return RT_OK;
}
