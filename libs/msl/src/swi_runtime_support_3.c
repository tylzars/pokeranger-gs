#include "swi_runtime_support_3.h"
#include "debugger_semihosting_calls.h"

s32 SwiReadBytes(s32 fileHandle, u8 *buffer, u32 *countPtr) {
    u32 i;
    u32 capacity;
    s32 character;
    u32 lowByte;

    capacity = *countPtr;
    for (i = 0; i < capacity; i++) {
        character = SwiReadByte();
        lowByte = character & 0xff;
        buffer[i] = character;
        if (lowByte == 13 || lowByte == 10) {
            *countPtr = i + 1;
            break;
        }
    }
    return 0;
}
