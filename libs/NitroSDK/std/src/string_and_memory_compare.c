#include "string_and_memory_compare.h"

s32 CompareStrings(const char *first, const char *second) {
    const char *firstCursor;
    const char *secondCursor;
    firstCursor = first;
    secondCursor = second;

    while (*firstCursor == *secondCursor && *firstCursor != 0) {
        firstCursor++;
        secondCursor++;
    }
    return *firstCursor - *secondCursor;
}

s32 CompareMemoryBytes(const void *first, const void *second, s32 size) {
    const u8 *firstBytes = first;
    const u8 *secondBytes = second;
    s32 i;
    s32 firstByte;
    s32 secondByte;

    if (size != 0) {
        for (i = 0; i < size; i++) {
            firstByte = firstBytes[i];
            secondByte = secondBytes[i];
            if (firstByte != secondByte) {
                return firstByte - secondByte;
            }
        }
    }
    return 0;
}
