#include "code_0208bb18.h"

OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
OSIntrMode OS_DisableInterrupts(void);
void func_020793c0(void);
asm void MI_CpuFill8(void *dest, u8 data, u32 size);

void MBi_InitCache(void *a) {
    MI_CpuFill8(a, 0, 0x70);
}

// Stores one block (offset, size, buffer, state) in the first free entry.
void MBi_AttachCacheBuffer(MBiCacheList *table, u32 offset, u32 size, u8 *data, u32 value) {
    u32 savedInterrupts;
    MBiCacheInfo *range;
    savedInterrupts = OS_DisableInterrupts();
    range = table->mList;
    for (;;) {
        if (range >= table->mList + 4) {
            func_020793c0();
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
