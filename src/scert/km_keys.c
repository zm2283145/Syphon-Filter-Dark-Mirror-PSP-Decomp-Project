/* Key handling. */

typedef struct KeyNode {
    struct KeyNode *previous;
    struct KeyNode *next;
} KeyNode;

typedef struct {
    int unk0[2];
    KeyNode *first;
    KeyNode *last;
    int unk10;
    int client_id;
} KeyMaster;

KeyMaster *GetKeyMaster(int id);
void InitializePRNG(void);
int RSAGenerateKeyPair(void *key, int unk);
int KM_GetSymmetricKey(int master, int id, unsigned char *key);
void RSADecryptBlock(int a, int b, const unsigned char *in, unsigned char *out);

int IsNullRSAKey(const int *key) {
    unsigned int i;

    if (key != 0) {
        for (i = 0; i < 16; i++) {
            if (key[i] != 0) {
                return 0;
            }
        }
    }
    return 1;
}

int IsNullRCKey(const unsigned char *key) {
    unsigned int i;

    if (key != 0) {
        for (i = 0; i < 64; i++) {
            if (key[i] != 0) {
                return 0;
            }
        }
    }
    return 1;
}

void AppendKeyChain(KeyMaster *master, KeyNode *node) {
    if (master == 0) {
        return;
    }
    node->next = 0;
    if (master->first != 0) {
        KeyNode *last = master->last;

        node->previous = last;
        last->next = node;
    } else {
        master->first = node;
        node->previous = 0;
    }
    master->last = node;
}

int KM_GenerateRSAKeyPair(void *key, int unk) {
    InitializePRNG();
    return RSAGenerateKeyPair(key, unk);
}

void KM_SetLocalClientID(int id, int client_id) {
    KeyMaster *master = GetKeyMaster(id);

    if (master != 0) {
        master->client_id = client_id;
    }
}

/* Compare a 512-bit key with a stored one, highest byte first. */
int KM_CompareSymmetricKey(int master, int id, const unsigned char *key) {
    unsigned char stored[64];
    int i;

    if (IsNullRCKey(key)) {
        return -1;
    }
    if (KM_GetSymmetricKey(master, id, stored)) {
        return 1;
    }
    i = 63;
    do {
        if (key[i] > stored[i]) {
            return 1;
        }
        if (key[i] < stored[i]) {
            return -1;
        }
    } while (i-- > 0);
    return 0;
}

int RSADecrypt(int a, int b, const unsigned char *in, unsigned char *out, unsigned int size) {
    int done = 0;

    while (size >= 64) {
        RSADecryptBlock(a, b, in, out);
        size -= 64;
        done += 64;
        in += 64;
        out += 64;
    }
    return done;
}
