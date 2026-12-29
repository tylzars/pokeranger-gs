#include "linked_vram.h"

s32 NNSi_GfdAllocLnkVram(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead, u32 *outAddr,
                         u32 size) {
    return NNSi_GfdAllocLnkVramAligned(freeListHead, spareListHead, outAddr, size, 0);
}
