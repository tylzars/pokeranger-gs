#include "types.h"
#include "code_0229f8c8.h"
#include "code_022a0034.h"

s32 CleanupSocketApi(void) {
    s32 v1;

    if (!SOCLiConfigPtr) {
        return 1;
    }
    if (SOCL_CalmDown() != 0) {
        return 0;
    }
    v1 = SOC_Cleanup();
    return v1 == 0 || v1 == -0x27;
}
