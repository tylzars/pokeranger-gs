#include "ov004/code_0228e4c4.h"

void *_Z19func_ov004_022975e8ji(u32 size, s32 alignment);

u32 ConnectAllocExpHeapBlockWrapper(u32 unused, u32 size) {
    u32 allocatedBlock;
    u32 sizeThenAlignment = size;
    u32 allocFunctionAddress;
    allocatedBlock = (sizeThenAlignment) + (0u);
    sizeThenAlignment = 32u;
    allocFunctionAddress = (u32) &_Z19func_ov004_022975e8ji;
    allocatedBlock = (u32) _Z19func_ov004_022975e8ji(allocatedBlock, sizeThenAlignment);
    return allocatedBlock;
}
