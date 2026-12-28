/* How the game allocates. Every new and delete raises and lowers a counter around the call of the
   memory manager. The one unused stack word in each such function shows that an object does this.
   All names here are ours. The compiler needs the word alloc in the two names: see tools/cold.py. */
#ifndef MEMORY_H
#define MEMORY_H

#include "common.h"

extern "C" {
extern s32 D_00616530;
void *func_alloc_0039AF1C(void *, s32, const void *, s32);
void func_alloc_0039B100(void *, void *, const void *, s32);
}

struct MemoryGuard {
    MemoryGuard() { D_00616530++; }
    ~MemoryGuard() { D_00616530--; }
};

inline void *allocate(s32 size, const void *file, s32 line) {
    MemoryGuard guard;
    return func_alloc_0039AF1C(0, size, file, line);
}

inline void release(void *memory, const void *file, s32 line) {
    MemoryGuard guard;
    func_alloc_0039B100(0, memory, file, line);
}

/* delete of an object with a virtual destructor. Destroyed is the class that declares it. */
template <class Object> inline void destroy(Object *object, const void *file, s32 line) {
    typedef typename Object::Destroyed Table;
    MemoryGuard guard;
    static_cast<Table *>(object)->~Table();
    func_alloc_0039B100(0, object, file, line);
}

/* The same with a destructor that is not virtual. */
template <void (*destructor)(void *, s32)> inline void destroyWith(void *object, const void *file, s32 line) {
    MemoryGuard guard;
    destructor(object, 2);
    func_alloc_0039B100(0, object, file, line);
}

#endif
