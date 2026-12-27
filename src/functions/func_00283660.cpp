#include "common.h"

/* Finds the slot whose record index equals `index`. A record is 0x19C bytes, and
   the table's second word is the address of record 0. Returns 23 if none matches. */
struct Unk0063566C {
    int unk_00;
    int records;
};

struct Unk00283660 {
    int unk_00;
    int *slots[24];
};

extern "C" {
extern Unk0063566C *D_0063566C;

int func_00283660(Unk00283660 *self, int index) {
    for (int i = 0; i < 24; i++) {
        if (self->slots[i] && (*self->slots[i] - D_0063566C->records) / 0x19C == index) {
            return i;
        }
    }
    return 23;
}
}
