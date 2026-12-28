#ifndef COMMON_H
#define COMMON_H

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;

#ifdef __cplusplus
/* Four floats in one VFPU register, moved with lv.q and sv.q. SNC ignores the word int here. */
typedef int vec4 __attribute__((mode(V4SF)));
#endif

#define PAD(from, to) char pad##from[(to) - (from)]

#endif
