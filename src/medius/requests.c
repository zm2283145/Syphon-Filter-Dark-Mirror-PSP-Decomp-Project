#include "medius.h"

/* Requests to the lobby server. Each one ends its strings, stores the function that will get the response,
   and sends the message. */

/* class 1, message 7 */
int MediusAccountLogin(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    request[0x45] = 0;
    request[0x65] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[4] = callback;
    medius_user_data[4] = user;
    if (medius_send_message(1, 7, 0x66, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 21 */
int MediusAccountLogout(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[5] = callback;
    medius_user_data[5] = user;
    if (medius_send_message(1, 21, 0x26, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 9 */
int MediusAccountRegistration(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    request[0x4B] = 0;
    request[0x6B] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[6] = callback;
    medius_user_data[6] = user;
    if (medius_send_message(1, 9, 0x6C, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 17 */
int MediusAccountUpdateStats(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[8] = callback;
    medius_user_data[8] = user;
    if (medius_send_message(1, 17, 0x126, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 4, message 47 */
int func_0045DD2C(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    request[0x77] = 0;
    request[0x97] = 0;
    request[0xB7] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[13] = callback;
    medius_user_data[13] = user;
    if (medius_send_message(4, 47, 0xE8, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 37 */
int MediusJoinChannel(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    request[0x4B] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[16] = callback;
    medius_user_data[16] = user;
    if (medius_send_message(1, 37, 0x4C, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 41 */
int MediusGetGames(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[17] = callback;
    medius_user_data[17] = user;
    if (medius_send_message(1, 41, 0x30, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 45 */
int MediusGetLobbyPlayers(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[11] = callback;
    medius_user_data[11] = user;
    if (medius_send_message(1, 45, 0x2C, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 49 */
int MediusGetPlayerInfo(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[19] = callback;
    medius_user_data[19] = user;
    if (medius_send_message(1, 49, 0x2C, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 4, message 53 */
int func_0045E088(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[20] = callback;
    medius_user_data[20] = user;
    if (medius_send_message(4, 53, 0x2C, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 65 */
int MediusRemoveFromBuddyList(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[27] = callback;
    medius_user_data[27] = user;
    if (medius_send_message(1, 65, 0x2C, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 4, message 5 (MediusUniqueCallbackAddToBuddyListConfirmationRequestHandler) */
int func_0045E1E0(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[29] = callback;
    medius_user_data[29] = user;
    if (medius_send_message(4, 5, 0x30, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 192 */
int MediusGetIgnoreList(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[30] = callback;
    medius_user_data[30] = user;
    if (medius_send_message(1, 192, 0x26, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 194 */
int MediusAddToIgnoreList(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[31] = callback;
    medius_user_data[31] = user;
    if (medius_send_message(1, 194, 0x2C, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 196 */
int MediusRemoveFromIgnoreList(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[32] = callback;
    medius_user_data[32] = user;
    if (medius_send_message(1, 196, 0x2C, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 4, message 51 */
int func_0045E658(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[36] = callback;
    medius_user_data[36] = user;
    if (medius_send_message(4, 51, 0x28, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 23 */
int MediusAccountGetID(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[3] = callback;
    medius_user_data[3] = user;
    if (medius_send_message(1, 23, 0x46, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 155 */
int MediusGetTotalGames(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[48] = callback;
    medius_user_data[48] = user;
    if (medius_send_message(1, 155, 0x2C, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 161 */
int MediusGetTotalUsers(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[51] = callback;
    medius_user_data[51] = user;
    if (medius_send_message(1, 161, 0x2C, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 163 */
int MediusSetLocalizationParams(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    request[SESSION_KEY_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[52] = callback;
    medius_user_data[52] = user;
    if (medius_send_message(1, 163, 0x30, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 214 */
int MediusGetBuddyList_ExtraInfo(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[56] = callback;
    medius_user_data[56] = user;
    if (medius_send_message(1, 214, 0x15, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 4, message 55 */
int func_0045EA80(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[59] = callback;
    medius_user_data[59] = user;
    if (medius_send_message(4, 55, 0x1A, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 4, message 31 */
int func_0045EAF4(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[60] = callback;
    medius_user_data[60] = user;
    if (medius_send_message(4, 31, 0x1A, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 4, message 11 (MediusUniqueCallbackUpdateLadderStatsWideRequestHandler) */
int func_0045EB68(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[63] = callback;
    medius_user_data[63] = user;
    if (medius_send_message(4, 11, 0x1AC, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 4, message 13 (MediusUniqueCallbackGetLadderStatsWideRequestHandler) */
int func_0045EBDC(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[64] = callback;
    medius_user_data[64] = user;
    if (medius_send_message(4, 13, 0x20, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 4, message 8 (MediusUniqueCallbackGetBuddyInvitationsRequestHandler) */
int func_0045EC50(char *request, MediusCallback callback, void *user) {
    request[MESSAGE_ID_END] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[65] = callback;
    medius_user_data[65] = user;
    if (medius_send_message(4, 8, 0x15, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 165 (MediusUniqueCallbackFileCreateRequestHandler) */
int func_00467514(char *request, MediusCallback callback, void *user) {
    request[0x1D4] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[99] = callback;
    medius_user_data[99] = user;
    if (medius_send_message(1, 165, 0x1D8, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 170 (MediusUniqueCallbackFileCloseRequestHandler) */
int func_00467618(char *request, MediusCallback callback, void *user) {
    request[0xC0] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[101] = callback;
    medius_user_data[101] = user;
    if (medius_send_message(1, 170, 0xC4, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 172 (MediusUniqueCallbackFileDownloadRequestHandler) */
int func_0046768C(char *request, MediusCallback callback, void *user) {
    request[0xC0] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[102] = callback;
    medius_user_data[102] = user;
    if (medius_send_message(1, 172, 0xC4, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}

/* class 1, message 176 (MediusUniqueCallbackFileDeleteRequestHandler) */
int func_00467700(char *request, MediusCallback callback, void *user) {
    request[0xC0] = 0;
    if (medius_state != MEDIUS_READY) {
        return MEDIUS_NOT_INITIALIZED;
    }
    if (medius_connection == 0) {
        return MEDIUS_NOT_CONNECTED;
    }
    medius_callbacks[104] = callback;
    medius_user_data[104] = user;
    if (medius_send_message(1, 176, 0xC4, request) != 0) {
        return MEDIUS_SEND_FAILED;
    }
    return 0;
}
