#include "socket_memory_copy.h"
#include "cpu_byte_fill_copy.h"

s32 SOCLi_MemCpy(u8 *destination, s32 capacity, SOCLiCommandWrite *command) {
    s32 firstLength = command->mBuffer1Len;
    s32 secondLength = command->mBuffer2Len;
    if (firstLength > capacity) {
        firstLength = capacity;
        secondLength = 0;
    } else if (secondLength > capacity - firstLength) {
        secondLength = capacity - firstLength;
    }
    if (firstLength > 0) {
        MI_CpuCopy8(command->mBuffer1, destination, firstLength);
        command->mBuffer1 += firstLength;
        command->mBuffer1Len -= firstLength;
    }
    if (secondLength > 0) {
        MI_CpuCopy8(command->mBuffer2, destination + firstLength, secondLength);
        command->mBuffer2 += secondLength;
        command->mBuffer2Len -= secondLength;
    }
    return firstLength + secondLength;
}
