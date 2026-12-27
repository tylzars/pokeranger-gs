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
    static u32 v1 = GetMaxU32() / 4 - 1;
    return v1;
}

inline u32 GetMaxDequeSize() {
    static u32 v1 = GetMaxU32() - 0x1ff;
    return v1;
}

inline s32 *NewDequeBlock() {
    s32 *v1 = (s32 *) operator new(0x400);
    if (!v1) {
        printf("Memory allocation failure");
        abort();
    }
    return v1;
}

inline u32 GetMaxBlockCountTwin() {
    static u32 v1 = GetMaxU32() / 4 - 1;
    return v1;
}

inline s32 **NewBlockArray(u32 count) {
    s32 **v1 = (s32 **) operator new(count << 2);
    if (!v1) {
        printf("Memory allocation failure");
        abort();
    }
    return v1;
}

#pragma explicit_zero_data reset
