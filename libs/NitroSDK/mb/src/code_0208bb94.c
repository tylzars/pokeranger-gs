#include "code_0208bb94.h"
#include "code_02079d64.h"
#include "processor_interrupt_flags_and_halt.h"

s32 MBi_ReadFromCache(MBiCacheList *table, s32 offset, void *destination, u32 byteCount) {
    s32 result;
    u32 savedInterrupts;
    MBiCacheInfo *range;
    s32 rangeOffset;

    result = 0;
    savedInterrupts = OS_DisableInterrupts();
    for (range = table->mList; range < table->mList + 4; range++) {
        if (range->mState >= 2) {
            rangeOffset = offset - range->mSrc;
            if (rangeOffset >= 0 && rangeOffset + byteCount <= range->mLen) {
                MI_CpuCopy8(range->mPtr + rangeOffset, destination, byteCount);
                result = 1;
                table->mLifetime = 0;
                break;
            }
        }
    }
    OS_RestoreInterrupts(savedInterrupts);
    return result;
}
