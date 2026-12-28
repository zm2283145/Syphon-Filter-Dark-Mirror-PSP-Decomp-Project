#include "rt.h"

typedef struct RtListNode {
    u32 size;
    struct RtListNode *next;
} RtListNode;

RtListNode *rt_list_buf_get_next(RtListNode *node) {
    if (node == 0) {
        return 0;
    }
    return node->next;
}

u32 rt_list_buf_get_data_size(RtListNode *node) {
    if (node == 0) {
        return 0;
    }
    return node->size;
}
