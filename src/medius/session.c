#include "medius.h"

/* Session, policy and other messages that do more than pass a response on. */

extern char medius_session_key[17];

char *strncpy(char *to, const char *from, unsigned int size);
void func_0045D110(void *address);

extern int medius_news_flags;
extern int D_0061A480;
extern int medius_upload_size;
extern int medius_upload_data;

/* class 1, message 5 */
int MediusSessionEnd(char *request, MediusCallback callback, void *user) {
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    if (request == 0 || request[0x15] == 0) {
        return MEDIUS_BAD_ARGUMENT;
    }
    request[SESSION_KEY_END] = 0;
    request[MESSAGE_ID_END] = 0;
    medius_callbacks[2] = callback;
    medius_user_data[2] = user;
    if (medius_send_message(1, 5, 0x26, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 4 */
int MediusUniqueCallbackSessionBeginResponseHandler(int unused0, int unused1, int unused2, char *message) {
    if (*(int *)(message + 0x18) == 0) {
        strncpy(medius_session_key, message + 0x1C, 17);
    }
    if (medius_callbacks[1] != 0) {
        medius_callbacks[1](message, medius_user_data[1]);
    }
    return 0x30;
}

/* class 1, message 6 */
int MediusUniqueCallbackSessionEndResponseHandler(int unused0, int unused1, int unused2, char *message) {
    if (*(int *)(message + 0x18) == 0) {
        medius_session_key[0] = 0;
    }
    if (medius_callbacks[2] != 0) {
        medius_callbacks[2](message, medius_user_data[2]);
    }
    return 0x1C;
}

/* class 1, message 8 */
int MediusUniqueCallbackAccountLoginResponseHandler(int unused0, int unused1, int unused2, char *message) {
    if (*(int *)(message + 0x18) == 0) {
        func_0045D110(message + 0x44);
    }
    if (medius_callbacks[4] != 0) {
        medius_callbacks[4](message, medius_user_data[4]);
    }
    return 0xC4;
}

/* class 1, message 201 */
int MediusUniqueCallbackUniverseNewsHandler(int unused0, int unused1, int unused2, char *message) {
    if (message[0x11C] == 1) {
        medius_news_flags |= 2;
    }
    if (medius_callbacks[54] != 0) {
        medius_callbacks[54](message, medius_user_data[54]);
    }
    return 0x120;
}

/* class 4, message 25 */
int func_00466020(int unused0, int unused1, int unused2, char *message) {
    if (*(int *)(message + 0x18) == -950) {
        D_0061A480 = 0;
    }
    if (medius_callbacks[118] != 0) {
        medius_callbacks[118](message, medius_user_data[118]);
    }
    return 0x1C;
}

/* class 1, message 218 */
int MediusGetClanMemberList_ExtraInfo(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[98] = callback;
    medius_user_data[98] = user;
    if (*(unsigned int *)(request + 0x1C) >= 100) {
        *(int *)(request + 0x1C) = 0;
    }
    if (medius_send_message(1, 218, 0x24, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 167 */
int MediusFileUpload(char *request, MediusCallback callback, void *user) {
    request[0xC8] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[100] = callback;
    medius_user_data[100] = user;
    medius_upload_data = *(int *)(request + 0xAC);
    medius_upload_size = *(int *)(request + 0xB0);
    if (medius_send_message(1, 167, 0xCC, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}
