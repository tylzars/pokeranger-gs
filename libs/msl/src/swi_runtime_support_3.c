#include "swi_runtime_support_3.h"

u32 SwiReadByte(void);

s32 SwiReadBytes(s32 fileHandle, u8 *buffer, u32 *countPtr) {
    u32 i;
    u32 n;

    n = *countPtr;
    for (i = 0; i < n; i++) {
        buffer[i] = SwiReadByte();
        if (buffer[i] == 13 || buffer[i] == 10) {
            *countPtr = i + 1;
            break;
        }
    }
    return 0;
}
