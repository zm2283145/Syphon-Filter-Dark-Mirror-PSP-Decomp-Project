/* The byte stream that messages are written to and read from.
   The names are descriptive; the original names are not known. */
#ifndef STREAM_H
#define STREAM_H

#include "common.h"

extern "C" char *D_006166C0; /* the current position */

inline void writeByte(s8 value) { *D_006166C0++ = value; }
inline void writeShort(s16 value) {
    writeByte(value & 0xFF);
    writeByte(value >> 8);
}
inline void writeLong(s32 value) {
    writeShort(value & 0xFFFF);
    writeShort(value >> 16);
}
inline void writeFloat(f32 value) { writeLong(*(s32 *)&value); }

inline s8 readByte() { return *D_006166C0++; }
inline s16 readShort() {
    s32 low = readByte() & 0xFF;
    return low + ((readByte() & 0xFF) << 8);
}
inline s32 readLong() {
    s32 low = readShort();
    s32 high = readShort();
    return (low & 0xFFFF) + ((high & 0xFFFF) << 16);
}
inline f32 readFloat() {
    s32 value = readLong();
    return *(f32 *)&value;
}

#endif
