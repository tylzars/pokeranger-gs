#include "code_02069548.h"
#include "code_0206955c.h"

s32 NNSi_GfdAllocLnkVram(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead, u32 *outAddr,
                         u32 size) {
    return NNSi_GfdAllocLnkVramAligned(freeListHead, spareListHead, outAddr, size, 0);
}
