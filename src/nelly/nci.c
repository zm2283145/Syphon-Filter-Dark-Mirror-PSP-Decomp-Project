#include "nelly.h"

void *calloc(unsigned int count, unsigned int size);
void free(void *block);

int nciSetCallocFunction(NciCalloc fn) {
    if (nci_open_count) {
        return NCI_IN_USE;
    }
    if (!fn) {
        fn = calloc;
    }
    nci_calloc = fn;
    return 0;
}

int nciSetFreeFunction(NciFree fn) {
    if (nci_open_count) {
        return NCI_IN_USE;
    }
    if (!fn) {
        fn = free;
    }
    nci_free = fn;
    return 0;
}
