#include "medius.h"

/* Requests about clans. Each one ends its strings, stores the function that will get the response,
   and sends the message. */

/* class 1, message 84 */
int MediusCreateClan(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    request[0x4B] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[70] = callback;
    medius_user_data[70] = user;
    if (medius_send_message(1, 84, 0x4C, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 86 */
int MediusDisbandClan(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[71] = callback;
    medius_user_data[71] = user;
    if (medius_send_message(1, 86, 0x2C, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 96 */
int MediusRemovePlayerFromClan(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[76] = callback;
    medius_user_data[76] = user;
    if (medius_send_message(1, 96, 0x30, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 98 */
int MediusInvitePlayerToClan(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    request[0xF3] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[77] = callback;
    medius_user_data[77] = user;
    if (medius_send_message(1, 98, 0xF4, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 100 */
int MediusCheckMyClanInvitations(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[78] = callback;
    medius_user_data[78] = user;
    if (medius_send_message(1, 100, 0x30, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 102 */
int MediusRespondToClanInvitation(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    request[0xF7] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[80] = callback;
    medius_user_data[80] = user;
    if (medius_send_message(1, 102, 0xF8, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 108 */
int MediusGetMyClanMessages(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[83] = callback;
    medius_user_data[83] = user;
    if (medius_send_message(1, 108, 0x34, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 110 */
int MediusSendClanMessage(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    request[0xED] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[84] = callback;
    medius_user_data[84] = user;
    if (medius_send_message(1, 110, 0xEE, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 112 */
int MediusModifyClanMessage(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    request[0xF3] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[85] = callback;
    medius_user_data[85] = user;
    if (medius_send_message(1, 112, 0xF4, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 124 */
int MediusGetMyClans(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[92] = callback;
    medius_user_data[92] = user;
    if (medius_send_message(1, 124, 0x30, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 126 */
int MediusGetAllClanMessages(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[90] = callback;
    medius_user_data[90] = user;
    if (medius_send_message(1, 126, 0x30, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}
