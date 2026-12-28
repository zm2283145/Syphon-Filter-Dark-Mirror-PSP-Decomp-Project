/* Small inline functions that the game's code implies: their bool results are
   masked with 0xff at the call. The names are descriptive, not original. */
#ifndef INLINE_H
#define INLINE_H

#include "common.h"

inline bool equal(s32 a, s32 b) { return a == b; }
inline bool notEqual(s32 a, s32 b) { return a != b; }
inline bool lessThan(s32 a, s32 b) { return a < b; }

extern "C" s32 D_00692110;

/* unk34 of a game object is compared with this global in many places. */
template <class Object> inline bool isCurrent(Object *object) {
    return object->unk34 == D_00692110;
}

#endif
