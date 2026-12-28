#include "rt.h"

enum { NET_BAD_ARGUMENT = 23 };

typedef struct {
    char unk0[0x24];
    void (*destroy)(void *data);
    char unk28[0x10];
    void *data;
} Codec;

char *strcpy(char *to, const char *from);
extern const char net_build_time[];

int NetGetClientVersion(char *out) {
    if (out == 0) {
        return NET_BAD_ARGUMENT;
    }
    strcpy(out, net_build_time);
    return 0;
}

void DestroyCodec(Codec *codec) {
    if (codec != 0) {
        if (codec->destroy != 0) {
            codec->destroy(codec->data);
        }
        rt_memory_free((void **)&codec);
    }
}
