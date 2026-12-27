#include "swi_runtime_support_3.h"
#include "debugger_semihosting_calls.h"

s32 SwiReadBytes(s32 fileHandle, u8 *buffer, u32 *countPtr) {
    u32 i;
    u32 n;
    s32 c;
    u32 d;

    n = *countPtr;
    for (i = 0; i < n; i++) {
        c = SwiReadByte();
        d = c & 0xff;
        buffer[i] = c;
        if (d == 13 || d == 10) {
            *countPtr = i + 1;
            break;
        }
    }
    return 0;
}
