#include "linked_vram_alloc.h"
#include "linked_vram_aligned_alloc_and_free.h"

s32 NNSi_GfdAllocLnkVram(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead, u32 *outAddr,
                         u32 size) {
    return NNSi_GfdAllocLnkVramAligned(freeListHead, spareListHead, outAddr, size, 0);
}
