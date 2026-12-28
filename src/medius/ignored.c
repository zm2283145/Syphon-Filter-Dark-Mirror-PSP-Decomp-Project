#include "medius.h"

/* Messages that this client only skips. Each handler returns the size of the message. */

/* class 4, message 10 */
int MediusUniqueCallbackDnasSignaturePostHandler(void) {
    return 0x50;
}

/* class 1, message 40 */
int MediusUniqueCallbackJoinChannelFwdResponseHandler(void) {
    return 0x3C;
}

/* class 4, message 35 */
int func_0046422C(void) {
    return 0x70;
}

/* class 4, message 22 */
int func_00464270(void) {
    return 0x1C0;
}

/* class 4, message 7 */
int MediusUniqueCallbackAddToBuddyListFwdConfirmationResponseHandler(void) {
    return 0x38;
}

/* class 1, message 73 */
int MediusUniqueCallbackUpdateUserStateHandler(void) {
    return 0x18;
}

/* class 1, message 79 */
int MediusUniqueCallbackSetGameListFilterResponseHandler(void) {
    return 0x1C;
}

/* class 1, message 83 */
int MediusUniqueCallbackGetGameListFilterResponseHandler(void) {
    return 0x2C;
}

/* class 1, message 168 */
int MediusUniqueCallbackFileUploadFromClientResponseHandler(void) {
    return 0x1FC;
}

/* class 1, message 202 */
int MediusUniqueCallbackUniverseStatusListHandler(void) {
    return 0x230;
}

/* class 4, message 4 */
int MediusUniqueCallbackUniverseStatusList_ExtraInfoHandler(void) {
    return 0x338;
}
