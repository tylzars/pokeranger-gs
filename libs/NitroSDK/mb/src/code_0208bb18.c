#include "code_0208bb18.h"
#include "code_020792f0.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02079d64.h"

void MBi_InitCache(MBiCacheList *table) {
    MI_CpuFill8(table, 0, sizeof(*table));
}

// Stores one block (offset, size, buffer, state) in the first free entry.
void MBi_AttachCacheBuffer(MBiCacheList *table, u32 offset, u32 size, u8 *data, u32 value) {
    u32 savedInterrupts;
    MBiCacheInfo *range;
    savedInterrupts = OS_DisableInterrupts();
    range = table->mList;
    for (;;) {
        if (range >= table->mList + 4) {
            OS_Terminate();
        }
        if (range->mState == MULTIBOOT_CACHE_EMPTY) {
            range->mSrc = offset;
            range->mLen = size;
            range->mPtr = data;
            range->mState = value;
            break;
        }
        range++;
    }
    OS_RestoreInterrupts(savedInterrupts);
}
