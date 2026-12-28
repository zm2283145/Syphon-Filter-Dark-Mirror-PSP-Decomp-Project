#include "medius.h"

/* Responses from the server. Each handler calls the function that the game registered with its
   request and returns the size of the message. The names follow from the message class and number,
   which the PS2 game Syphon Filter: The Omega Strain registers in the same order. */

/* class 1, message 74 */
int MediusUniqueCallbackErrorMessageHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[0] != 0) {
        medius_callbacks[0](message, medius_user_data[0]);
    }
    return 0x104;
}

/* class 1, message 22 */
int MediusUniqueCallbackAccountLogoutResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[5] != 0) {
        medius_callbacks[5](message, medius_user_data[5]);
    }
    return 0x1C;
}

/* class 1, message 10 */
int MediusUniqueCallbackAccountRegistrationResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[6] != 0) {
        medius_callbacks[6](message, medius_user_data[6]);
    }
    return 0x20;
}

/* class 1, message 16 */
int MediusUniqueCallbackAccountUpdatePasswordResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[7] != 0) {
        medius_callbacks[7](message, medius_user_data[7]);
    }
    return 0x1C;
}

/* class 1, message 18 */
int MediusUniqueCallbackAccountUpdateStatsResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[8] != 0) {
        medius_callbacks[8](message, medius_user_data[8]);
    }
    return 0x1C;
}

/* class 1, message 26 */
int MediusUniqueCallbackAnonymousLoginResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[10] != 0) {
        medius_callbacks[10](message, medius_user_data[10]);
    }
    return 0xC4;
}

/* class 1, message 30 */
int MediusUniqueCallbackCreateGameResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[13] != 0) {
        medius_callbacks[13](message, medius_user_data[13]);
    }
    return 0x20;
}

/* class 1, message 34 */
int MediusUniqueCallbackCreateChannelResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[14] != 0) {
        medius_callbacks[14](message, medius_user_data[14]);
    }
    return 0x20;
}

/* class 1, message 36 */
int MediusUniqueCallbackJoinGameResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[15] != 0) {
        medius_callbacks[15](message, medius_user_data[15]);
    }
    return 0xBC;
}

/* class 1, message 38 */
int MediusUniqueCallbackJoinChannelResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[16] != 0) {
        medius_callbacks[16](message, medius_user_data[16]);
    }
    return 0xB8;
}

/* class 1, message 42 */
int MediusUniqueCallbackGameListResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[17] != 0) {
        medius_callbacks[17](message, medius_user_data[17]);
    }
    return 0x70;
}

/* class 1, message 44 */
int MediusUniqueCallbackChannelListResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[18] != 0) {
        medius_callbacks[18](message, medius_user_data[18]);
    }
    return 0x68;
}

/* class 1, message 46 */
int MediusUniqueCallbackLobbyWorldPlayerListResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[11] != 0) {
        medius_callbacks[11](message, medius_user_data[11]);
    }
    return 0x14C;
}

/* class 1, message 48 */
int MediusUniqueCallbackGameWorldPlayerListResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[12] != 0) {
        medius_callbacks[12](message, medius_user_data[12]);
    }
    return 0x148;
}

/* class 1, message 50 */
int MediusUniqueCallbackPlayerInfoResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[19] != 0) {
        medius_callbacks[19](message, medius_user_data[19]);
    }
    return 0x148;
}

/* class 4, message 54 */
int func_0046413C(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[20] != 0) {
        medius_callbacks[20](message, medius_user_data[20]);
    }
    return 0x1A0;
}

/* class 1, message 54 */
int MediusUniqueCallbackChannelInfoResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[21] != 0) {
        medius_callbacks[21](message, medius_user_data[21]);
    }
    return 0x64;
}

/* class 1, message 56 */
int MediusUniqueCallbackFindWorldByNameResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[22] != 0) {
        medius_callbacks[22](message, medius_user_data[22]);
    }
    return 0x90;
}

/* class 1, message 58 */
int MediusUniqueCallbackFindPlayerResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[23] != 0) {
        medius_callbacks[23](message, medius_user_data[23]);
    }
    return 0x70;
}

/* class 4, message 36 */
int func_00464234(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[24] != 0) {
        medius_callbacks[24](message, medius_user_data[24]);
    }
    return 0x6C;
}

/* class 4, message 23 */
int func_00464278(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[67] != 0) {
        medius_callbacks[67](message, medius_user_data[67]);
    }
    return 0x1B0;
}

/* class 1, message 62 */
int MediusUniqueCallbackGetBuddyListResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[25] != 0) {
        medius_callbacks[25](message, medius_user_data[25]);
    }
    return 0x48;
}

/* class 1, message 64 */
int MediusUniqueCallbackAddToBuddyListResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[26] != 0) {
        medius_callbacks[26](message, medius_user_data[26]);
    }
    return 0x1C;
}

/* class 1, message 66 */
int MediusUniqueCallbackRemoveFromBuddyListResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[27] != 0) {
        medius_callbacks[27](message, medius_user_data[27]);
    }
    return 0x1C;
}

/* class 1, message 68 */
int MediusUniqueCallbackAddToBuddyListConfirmationResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[29] != 0) {
        medius_callbacks[29](message, medius_user_data[29]);
    }
    return 0x40;
}

/* class 4, message 6 */
int MediusUniqueCallbackAddToBuddyListFwdConfirmationRequestHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[28] != 0) {
        medius_callbacks[28](message, medius_user_data[28]);
    }
    return 0x40;
}

/* class 1, message 193 */
int MediusUniqueCallbackGetIgnoreListResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[30] != 0) {
        medius_callbacks[30](message, medius_user_data[30]);
    }
    return 0x48;
}

/* class 1, message 195 */
int MediusUniqueCallbackAddToIgnoreListResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[31] != 0) {
        medius_callbacks[31](message, medius_user_data[31]);
    }
    return 0x1C;
}

/* class 1, message 197 */
int MediusUniqueCallbackRemoveFromIgnoreListResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[32] != 0) {
        medius_callbacks[32](message, medius_user_data[32]);
    }
    return 0x1C;
}

/* class 1, message 77 */
int MediusUniqueCallbackGetAnnouncementsResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[35] != 0) {
        medius_callbacks[35](message, medius_user_data[35]);
    }
    return 0x40C;
}

/* class 4, message 52 */
int func_004645A0(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[36] != 0) {
        medius_callbacks[36](message, medius_user_data[36]);
    }
    return 0x20;
}

/* class 1, message 81 */
int MediusUniqueCallbackClearGameListFilterResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[37] != 0) {
        medius_callbacks[37](message, medius_user_data[37]);
    }
    return 0x1C;
}

/* class 4, message 50 */
int func_00464620(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[38] != 0) {
        medius_callbacks[38](message, medius_user_data[38]);
    }
    return 0x34;
}

/* class 1, message 85 */
int MediusUniqueCallbackCreateClanResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[70] != 0) {
        medius_callbacks[70](message, medius_user_data[70]);
    }
    return 0x20;
}

/* class 1, message 87 */
int MediusUniqueCallbackDisbandClanResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[71] != 0) {
        medius_callbacks[71](message, medius_user_data[71]);
    }
    return 0x1C;
}

/* class 1, message 89 */
int MediusUniqueCallbackGetClanByIDResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[72] != 0) {
        medius_callbacks[72](message, medius_user_data[72]);
    }
    return 0x168;
}

/* class 1, message 91 */
int MediusUniqueCallbackGetClanByNameResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[73] != 0) {
        medius_callbacks[73](message, medius_user_data[73]);
    }
    return 0x148;
}

/* class 1, message 93 */
int MediusUniqueCallbackTransferClanLeadershipResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[74] != 0) {
        medius_callbacks[74](message, medius_user_data[74]);
    }
    return 0x1C;
}

/* class 1, message 95 */
int MediusUniqueCallbackAddPlayerToClanResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[75] != 0) {
        medius_callbacks[75](message, medius_user_data[75]);
    }
    return 0x1C;
}

/* class 1, message 97 */
int MediusUniqueCallbackRemovePlayerFromClanResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[76] != 0) {
        medius_callbacks[76](message, medius_user_data[76]);
    }
    return 0x1C;
}

/* class 1, message 99 */
int MediusUniqueCallbackInvitePlayerToClanResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[77] != 0) {
        medius_callbacks[77](message, medius_user_data[77]);
    }
    return 0x1C;
}

/* class 1, message 101 */
int MediusUniqueCallbackCheckMyClanInvitationsResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[78] != 0) {
        medius_callbacks[78](message, medius_user_data[78]);
    }
    return 0x118;
}

/* class 1, message 123 */
int MediusUniqueCallbackGetClanInvitationsSentResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[79] != 0) {
        medius_callbacks[79](message, medius_user_data[79]);
    }
    return 0x114;
}

/* class 1, message 103 */
int MediusUniqueCallbackRespondToClanInvitationResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[80] != 0) {
        medius_callbacks[80](message, medius_user_data[80]);
    }
    return 0x1C;
}

/* class 1, message 105 */
int MediusUniqueCallbackRevokeClanInvitationResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[81] != 0) {
        medius_callbacks[81](message, medius_user_data[81]);
    }
    return 0x1C;
}

/* class 1, message 107 */
int MediusUniqueCallbackRequestClanTeamChallengeResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[82] != 0) {
        medius_callbacks[82](message, medius_user_data[82]);
    }
    return 0x1C;
}

/* class 1, message 109 */
int MediusUniqueCallbackGetMyClanMessagesResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[83] != 0) {
        medius_callbacks[83](message, medius_user_data[83]);
    }
    return 0xEC;
}

/* class 1, message 111 */
int MediusUniqueCallbackSendClanMessageResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[84] != 0) {
        medius_callbacks[84](message, medius_user_data[84]);
    }
    return 0x1C;
}

/* class 1, message 113 */
int MediusUniqueCallbackModifyClanMessageResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[85] != 0) {
        medius_callbacks[85](message, medius_user_data[85]);
    }
    return 0x1C;
}

/* class 1, message 115 */
int MediusUniqueCallbackDeleteClanMessageResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[86] != 0) {
        medius_callbacks[86](message, medius_user_data[86]);
    }
    return 0x1C;
}

/* class 1, message 117 */
int MediusUniqueCallbackRespondToClanTeamChallengeResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[87] != 0) {
        medius_callbacks[87](message, medius_user_data[87]);
    }
    return 0x1C;
}

/* class 1, message 119 */
int MediusUniqueCallbackRevokeClanTeamChallengeResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[88] != 0) {
        medius_callbacks[88](message, medius_user_data[88]);
    }
    return 0x1C;
}

/* class 1, message 125 */
int MediusUniqueCallbackGetMyClansResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[92] != 0) {
        medius_callbacks[92](message, medius_user_data[92]);
    }
    return 0x170;
}

/* class 1, message 131 */
int MediusUniqueCallbackGetClanTeamChallengesResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[93] != 0) {
        medius_callbacks[93](message, medius_user_data[93]);
    }
    return 0x1C4;
}

/* class 1, message 129 */
int MediusUniqueCallbackConfirmClanTeamChallengeResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[89] != 0) {
        medius_callbacks[89](message, medius_user_data[89]);
    }
    return 0x1C;
}

/* class 1, message 127 */
int MediusUniqueCallbackGetAllClanMessagesResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[90] != 0) {
        medius_callbacks[90](message, medius_user_data[90]);
    }
    return 0xF0;
}

/* class 1, message 121 */
int MediusUniqueCallbackGetClanTeamChallengeHistoryResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[91] != 0) {
        medius_callbacks[91](message, medius_user_data[91]);
    }
    return 0x28;
}

/* class 1, message 133 */
int MediusUniqueCallbackUpdateClanStatsResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[94] != 0) {
        medius_callbacks[94](message, medius_user_data[94]);
    }
    return 0x1C;
}

/* class 1, message 28 */
int MediusUniqueCallbackGetMyIPResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[40] != 0) {
        medius_callbacks[40](message, medius_user_data[40]);
    }
    return 0x30;
}

/* class 1, message 135 */
int MediusUniqueCallbackVersionServerResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[39] != 0) {
        medius_callbacks[39](message, medius_user_data[39]);
    }
    return 0x4D;
}

/* class 1, message 137 */
int MediusUniqueCallbackGetWorldSecurityLevelResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[41] != 0) {
        medius_callbacks[41](message, medius_user_data[41]);
    }
    return 0x28;
}

/* class 1, message 139 */
int MediusUniqueCallbackBanPlayerResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[42] != 0) {
        medius_callbacks[42](message, medius_user_data[42]);
    }
    return 0x1C;
}

/* class 1, message 20 */
int MediusUniqueCallbackAccountDeleteResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[9] != 0) {
        medius_callbacks[9](message, medius_user_data[9]);
    }
    return 0x1C;
}

/* class 1, message 24 */
int MediusUniqueCallbackAccountGetIDResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[3] != 0) {
        medius_callbacks[3](message, medius_user_data[3]);
    }
    return 0x20;
}

/* class 1, message 141 */
int MediusUniqueCallbackGetLocationsResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[43] != 0) {
        medius_callbacks[43](message, medius_user_data[43]);
    }
    return 0x64;
}

/* class 1, message 143 */
int MediusUniqueCallbackPickLocationResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[44] != 0) {
        medius_callbacks[44](message, medius_user_data[44]);
    }
    return 0x1C;
}

/* class 1, message 145 */
int MediusUniqueCallbackGetClanMemberListResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[95] != 0) {
        medius_callbacks[95](message, medius_user_data[95]);
    }
    return 0x44;
}

/* class 1, message 205 */
int MediusUniqueCallbackLadderPositionFastResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[45] != 0) {
        medius_callbacks[45](message, medius_user_data[45]);
    }
    return 0x20;
}

/* class 4, message 38 */
int func_00464E90(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[69] != 0) {
        medius_callbacks[69](message, medius_user_data[69]);
    }
    return 0x2C;
}

/* class 1, message 153 */
int MediusUniqueCallbackTextFilterResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[46] != 0) {
        medius_callbacks[46](message, medius_user_data[46]);
    }
    return 0x5C;
}

/* class 1, message 154 */
int MediusUniqueCallbackReassignGameMediusWorldIDHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[47] != 0) {
        medius_callbacks[47](message, medius_user_data[47]);
    }
    return 0x8;
}

/* class 1, message 156 */
int MediusUniqueCallbackGetTotalGamesResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[48] != 0) {
        medius_callbacks[48](message, medius_user_data[48]);
    }
    return 0x20;
}

/* class 1, message 158 */
int MediusUniqueCallbackGetTotalChannelsResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[49] != 0) {
        medius_callbacks[49](message, medius_user_data[49]);
    }
    return 0x20;
}

/* class 1, message 160 */
int MediusUniqueCallbackGetLobbyPlayerNamesResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[50] != 0) {
        medius_callbacks[50](message, medius_user_data[50]);
    }
    return 0x44;
}

/* class 1, message 162 */
int MediusUniqueCallbackGetTotalUsersResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[51] != 0) {
        medius_callbacks[51](message, medius_user_data[51]);
    }
    return 0x24;
}

/* class 1, message 164 */
int MediusUniqueCallbackSetLocalizationParamsResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[52] != 0) {
        medius_callbacks[52](message, medius_user_data[52]);
    }
    return 0x1C;
}

/* class 1, message 199 */
int MediusUniqueCallbackSetMessageAsReadResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[53] != 0) {
        medius_callbacks[53](message, medius_user_data[53]);
    }
    return 0x1C;
}

/* class 1, message 211 */
int MediusUniqueCallbackClanLadderListResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[96] != 0) {
        medius_callbacks[96](message, medius_user_data[96]);
    }
    return 0x48;
}

/* class 1, message 213 */
int MediusUniqueCallbackClanLadderPositionResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[97] != 0) {
        medius_callbacks[97](message, medius_user_data[97]);
    }
    return 0x24;
}

/* class 1, message 215 */
int MediusUniqueCallbackGetBuddyList_ExtraInfoResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[56] != 0) {
        medius_callbacks[56](message, medius_user_data[56]);
    }
    return 0xD0;
}

/* class 1, message 217 */
int MediusUniqueCallbackGetTotalRankingsResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[57] != 0) {
        medius_callbacks[57](message, medius_user_data[57]);
    }
    return 0x20;
}

/* class 1, message 221 */
int MediusUniqueCallbackGetLobbyPlayerNames_ExtraInfoResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[58] != 0) {
        medius_callbacks[58](message, medius_user_data[58]);
    }
    return 0xD0;
}

/* class 1, message 219 */
int MediusUniqueCallbackGetClanMemberList_ExtraInfoResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[98] != 0) {
        medius_callbacks[98](message, medius_user_data[98]);
    }
    return 0x1DC;
}

/* class 4, message 56 */
int func_00465214(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[59] != 0) {
        medius_callbacks[59](message, medius_user_data[59]);
    }
    return 0x1A4;
}

/* class 1, message 237 */
int MediusUniqueCallbackChannelList_ExtraInfoResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[60] != 0) {
        medius_callbacks[60](message, medius_user_data[60]);
    }
    return 0x84;
}

/* class 1, message 240 */
int MediusUniqueCallbackLadderList_ExtraInfoResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[61] != 0) {
        medius_callbacks[61](message, medius_user_data[61]);
    }
    return 0x1D8;
}

/* class 1, message 207 */
int MediusUniqueCallbackUpdateLadderStatsResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[63] != 0) {
        medius_callbacks[63](message, medius_user_data[63]);
    }
    return 0x1C;
}

/* class 4, message 12 */
int MediusUniqueCallbackUpdateLadderStatsWideResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[63] != 0) {
        medius_callbacks[63](message, medius_user_data[63]);
    }
    return 0x1C;
}

/* class 4, message 14 */
int MediusUniqueCallbackGetLadderStatsWideResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[64] != 0) {
        medius_callbacks[64](message, medius_user_data[64]);
    }
    return 0x1B0;
}

/* class 1, message 242 */
int MediusUniqueCallbackLadderPosition_ExtraInfoResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[62] != 0) {
        medius_callbacks[62](message, medius_user_data[62]);
    }
    return 0x24;
}

/* class 1, message 166 */
int MediusUniqueCallbackFileCreateResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[99] != 0) {
        medius_callbacks[99](message, medius_user_data[99]);
    }
    return 0xC8;
}

/* class 1, message 171 */
int MediusUniqueCallbackFileCloseResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[101] != 0) {
        medius_callbacks[101](message, medius_user_data[101]);
    }
    return 0xC8;
}

/* class 1, message 173 */
int MediusUniqueCallbackFileDownloadResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[102] != 0) {
        medius_callbacks[102](message, medius_user_data[102]);
    }
    return 0x1FC;
}

/* class 1, message 175 */
int MediusUniqueCallbackFileDownloadStreamResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[103] != 0) {
        medius_callbacks[103](message, medius_user_data[103]);
    }
    return 0x1FC;
}

/* class 1, message 177 */
int MediusUniqueCallbackFileDeleteResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[104] != 0) {
        medius_callbacks[104](message, medius_user_data[104]);
    }
    return 0x1C;
}

/* class 1, message 179 */
int MediusUniqueCallbackFileListFilesResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[105] != 0) {
        medius_callbacks[105](message, medius_user_data[105]);
    }
    return 0xC8;
}

/* class 1, message 181 */
int MediusUniqueCallbackFileUpdateAttributesResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[106] != 0) {
        medius_callbacks[106](message, medius_user_data[106]);
    }
    return 0xC8;
}

/* class 1, message 183 */
int MediusUniqueCallbackFileGetAttributesResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[107] != 0) {
        medius_callbacks[107](message, medius_user_data[107]);
    }
    return 0x1DC;
}

/* class 1, message 185 */
int MediusUniqueCallbackFileUpdateMetaDataResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[108] != 0) {
        medius_callbacks[108](message, medius_user_data[108]);
    }
    return 0xC8;
}

/* class 1, message 187 */
int MediusUniqueCallbackFileGetMetaDataResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[109] != 0) {
        medius_callbacks[109](message, medius_user_data[109]);
    }
    return 0x200;
}

/* class 1, message 189 */
int MediusUniqueCallbackFileSearchByMetaDataResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[110] != 0) {
        medius_callbacks[110](message, medius_user_data[110]);
    }
    return 0x200;
}

/* class 1, message 191 */
int MediusUniqueCallbackFileCancelOperationResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[111] != 0) {
        medius_callbacks[111](message, medius_user_data[111]);
    }
    return 0x1C;
}

/* class 4, message 2 */
int MediusUtilGetServerVersionResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[112] != 0) {
        medius_callbacks[112](message, medius_user_data[112]);
    }
    return 0x18;
}

/* class 1, message 246 */
int MediusUtilAddLobbyWorldResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[113] != 0) {
        medius_callbacks[113](message, medius_user_data[113]);
    }
    return 0x20;
}

/* class 1, message 248 */
int MediusUtilAddGameWorldResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[114] != 0) {
        medius_callbacks[114](message, medius_user_data[114]);
    }
    return 0x20;
}

/* class 1, message 250 */
int MediusUtilUpdateLobbyWorldResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[115] != 0) {
        medius_callbacks[115](message, medius_user_data[115]);
    }
    return 0x1C;
}

/* class 1, message 252 */
int MediusUtilUpdateGameWorldResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[116] != 0) {
        medius_callbacks[116](message, medius_user_data[116]);
    }
    return 0x1C;
}

/* class 4, message 16 */
int MediusUtilEventMsgHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[117] != 0) {
        medius_callbacks[117](message, medius_user_data[117]);
    }
    return 0x10;
}

/* class 4, message 9 */
int MediusUniqueCallbackGetBuddyInvitationsResponseHandler(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[65] != 0) {
        medius_callbacks[65](message, medius_user_data[65]);
    }
    return 0x48;
}

/* class 4, message 27 */
int func_00466074(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[68] != 0) {
        medius_callbacks[68](message, medius_user_data[68]);
    }
    return 0x1C;
}

/* class 4, message 41 */
int func_004660B0(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[120] != 0) {
        medius_callbacks[120](message, medius_user_data[120]);
    }
    return 0x1C;
}

/* class 4, message 43 */
int func_004660EC(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[121] != 0) {
        medius_callbacks[121](message, medius_user_data[121]);
    }
    return 0x24;
}

/* class 4, message 46 */
int func_00466128(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[122] != 0) {
        medius_callbacks[122](message, medius_user_data[122]);
    }
    return 0x1C;
}

/* class 4, message 58 */
int func_00466164(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[123] != 0) {
        medius_callbacks[123](message, medius_user_data[123]);
    }
    return 0x1C;
}

/* class 4, message 60 */
int func_004661A0(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[124] != 0) {
        medius_callbacks[124](message, medius_user_data[124]);
    }
    return 0x1C;
}

/* class 4, message 73 */
int func_004661DC(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[119] != 0) {
        medius_callbacks[119](message, medius_user_data[119]);
    }
    return 0x20;
}

/* class 4, message 66 */
int func_004662F4(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[126] != 0) {
        medius_callbacks[126](message, medius_user_data[126]);
    }
    return 0x20;
}

/* class 4, message 67 */
int func_00466330(int unused0, int unused1, int unused2, void *message) {
    if (medius_callbacks[127] != 0) {
        medius_callbacks[127](message, medius_user_data[127]);
    }
    return 0x20;
}
