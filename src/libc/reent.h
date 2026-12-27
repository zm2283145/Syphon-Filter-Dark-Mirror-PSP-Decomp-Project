#ifndef REENT_H
#define REENT_H

/* The C library's state. Only the member used so far is known. */
struct Reent {
    char pad_00[0x58];
    int seed;
};

extern struct Reent *D_00633C6C;

#endif
