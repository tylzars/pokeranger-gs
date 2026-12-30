#include "Utility/inet_heap.h"
#include "access_point.h"

s32 DWCi_AC_GetPhase(void) {
    ACHOLD *hold;

    hold = gAutoConnectMemoryBlocks.mHold;
    return hold ? hold->mPhase : 0;
}
