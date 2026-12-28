#include "medius.h"

/* Messages that get no response. */

#define SEND(message_class, message, size)                                    \
    if (medius_state != MEDIUS_READY) {                                       \
        return MEDIUS_NOT_INITIALIZED;                                        \
    }                                                                         \
    if (medius_connection == 0) {                                             \
        return MEDIUS_NOT_CONNECTED;                                          \
    }                                                                         \
    if (medius_send_message(message_class, message, size, request) != 0) {    \
        return MEDIUS_SEND_FAILED;                                            \
    }                                                                         \
    return 0

int MediusDnasSignaturePost(char *request) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    SEND(4, 10, 0x50);
}

int func_0045E100(char *request) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    request[0x6F] = 0;
    SEND(4, 35, 0x70);
}

int MediusAddToBuddyListFwdConfirmationResponse(char *request) {
    request[MESSAGE_ID_END] = 0;
    request[0x2C] = 0;
    SEND(4, 7, 0x38);
}

int MediusSendPlayerReport(char *request) {
    request[0x10] = 0;
    SEND(1, 1, 0x118);
}

int func_0045E590(char *request) {
    request[0x47] = 0;
    SEND(4, 48, 0x180);
}

int MediusSendEndGameReport(char *request) {
    request[0x10] = 0;
    request[0x57] = 0;
    request[0x77] = 0;
    SEND(1, 2, 0x7C);
}
