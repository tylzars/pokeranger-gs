#include "ov004/code_0228e4c4.h"
#include "ov004/code_0229759c.h"


u32 ConnectAllocExpHeapBlockWrapper(u32 unused, u32 size) {
    u32 allocatedBlock;
    u32 sizeThenAlignment = size;
    u32 allocFunctionAddress;
    allocatedBlock = (sizeThenAlignment) + (0u);
    sizeThenAlignment = 32u;
    allocFunctionAddress = (u32) &func_ov004_022975e8;
    allocatedBlock = (u32) func_ov004_022975e8(allocatedBlock, sizeThenAlignment);
    return allocatedBlock;
}
