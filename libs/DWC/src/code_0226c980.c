#include "types.h"
#include "ov004/code_0226c000.h"
#include "code_0226c57c.h"
#include "code_0226c980.h"

s32 DWCi_AC_GetPhase(void) {
    ACHOLD *v1;

    v1 = gAutoConnectMemoryBlocks.mHold;
    return v1 ? v1->mPhase : 0;
}
