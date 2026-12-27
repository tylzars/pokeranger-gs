#include "types.h"
#include "ov004/code_0226c000.h"
#include "code_0226c57c.h"
#include "code_0226c980.h"

s32 DWCi_AC_GetPhase(void) {
    ACHOLD *hold;

    hold = gAutoConnectMemoryBlocks.mHold;
    return hold ? hold->mPhase : 0;
}
