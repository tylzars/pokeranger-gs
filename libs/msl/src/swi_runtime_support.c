#include "swi_runtime_support.h"

void SwiWriteByte(const void *bytePtr);

s32 SwiWriteBytes(s32 fileHandle, const u8 *buffer, const u32 *countPtr, u32 lastArg) {
    u32 index;
    u32 count;

    count = *countPtr;
    for (index = 0; index < count; index++) {
        SwiWriteByte(buffer + index);
    }
    return 0;
}
