#include "ov004/inet_heap.h"
#include "access_point_phase_get.h"

s32 DWCi_AC_GetPhase(void) {
    ACHOLD *hold;

    hold = gAutoConnectMemoryBlocks.mHold;
    return hold ? hold->mPhase : 0;
}
