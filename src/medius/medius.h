#ifndef MEDIUS_H
#define MEDIUS_H

/* Medius client library 2.11.0017, the lobby protocol of SCE-RT. */

typedef void (*MediusCallback)(void *message, void *user);

/* One slot per kind of request. The two tables are filled together. */
extern MediusCallback medius_callbacks[128];
extern void *medius_user_data[128];

extern int medius_state;
extern int medius_connection;

enum { MEDIUS_READY = 1 };
enum { MEDIUS_SEND_FAILED = -5, MEDIUS_NOT_INITIALIZED = -15, MEDIUS_NOT_CONNECTED = -16,
       MEDIUS_BAD_ARGUMENT = -21 };

/* Requests start with two strings: a message id of 21 bytes and a session key of 17. */
enum { MESSAGE_ID_END = 0x14, SESSION_KEY_END = 0x25 };

int medius_send_message(int message_class, int message, int size, void *data);

#endif
