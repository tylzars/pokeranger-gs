#pragma once

#include "types.h"
#include "code_0208da10.h"
#include "code_02090620.h"

// the sizes and the allocations of the deque that the net scene keeps
#pragma explicit_zero_data on

inline u32 func_ov027_020e02bc_max() {
    return 0xffffffff;
}

inline u32 func_ov027_020e02bc_inline2() {
    static u32 v1 = func_ov027_020e02bc_max() / 4 - 1;
    return v1;
}

inline u32 func_ov027_020df994_inline() {
    static u32 v1 = func_ov027_020e02bc_max() - 0x1ff;
    return v1;
}

inline s32 *func_ov027_020df994_inline2() {
    s32 *v1 = (s32 *) operator new(0x400);
    if (!v1) {
        printf("Memory allocation failure");
        abort();
    }
    return v1;
}

inline u32 func_ov027_020e0fc8_inline() {
    static u32 v1 = func_ov027_020e02bc_max() / 4 - 1;
    return v1;
}

inline s32 **func_ov027_020e0fc8_inline2(u32 a1) {
    s32 **v1 = (s32 **) operator new(a1 << 2);
    if (!v1) {
        printf("Memory allocation failure");
        abort();
    }
    return v1;
}

#pragma explicit_zero_data reset
