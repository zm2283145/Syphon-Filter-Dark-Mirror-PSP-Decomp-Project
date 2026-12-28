/* The address lookup that starts a Medius connection. */

typedef struct { int words[12]; } ClientAddresses;

typedef struct {
    int unk0;
    int error;
    ClientAddresses addresses;
} ResolveResult;

/* Not the standard prototype, so the compiler calls it instead of copying in place. */
void memcpy(void *to, void *from, int size);

extern int mgcl_state;
extern ClientAddresses mgcl_addresses;

void MGCLSetProcessingState(int state) {
    mgcl_state = state;
}

void MGCLSetClientAddrList(ClientAddresses addresses) {
    memcpy(&mgcl_addresses, &addresses, sizeof(addresses));
}

void MGCLResolveAddrCallback(ResolveResult *result) {
    if (result->error != 0) {
        MGCLSetProcessingState(2);
        return;
    }
    if (result->unk0 == 0) {
        MGCLSetProcessingState(2);
        return;
    }
    MGCLSetClientAddrList(result->addresses);
    MGCLSetProcessingState(1);
}
