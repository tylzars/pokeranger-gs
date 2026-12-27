#pragma once

#include "types.h"
#include "code_0208da10.h"
#include "code_02090620.h"

// the sizes and the allocations of the deque that the net scene keeps
#pragma explicit_zero_data on

inline u32 GetMaxU32() {
    return 0xffffffff;
}

inline u32 GetMaxBlockCount() {
    static u32 maxCount = GetMaxU32() / 4 - 1;
    return maxCount;
}

inline u32 GetMaxDequeSize() {
    static u32 maxSize = GetMaxU32() - 0x1ff;
    return maxSize;
}

inline s32 *NewDequeBlock() {
    s32 *block = (s32 *) operator new(0x400);
    if (!block) {
        printf("Memory allocation failure");
        abort();
    }
    return block;
}

inline u32 GetMaxBlockCountTwin() {
    static u32 maxCount = GetMaxU32() / 4 - 1;
    return maxCount;
}

inline s32 **NewBlockArray(u32 count) {
    s32 **blocks = (s32 **) operator new(count << 2);
    if (!blocks) {
        printf("Memory allocation failure");
        abort();
    }
    return blocks;
}

#pragma explicit_zero_data reset
