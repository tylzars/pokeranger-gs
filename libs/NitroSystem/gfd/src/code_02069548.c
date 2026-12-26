#include "code_02069548.h"
#include "code_0206955c.h"

s32 NNSi_GfdAllocLnkVram(NNSiGfdLnkVramBlock **a0, NNSiGfdLnkVramBlock **a1, u32 *a2, u32 a3) {
    return NNSi_GfdAllocLnkVramAligned(a0, a1, a2, a3, 0);
}
