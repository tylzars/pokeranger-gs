#include "types.h"
#include "code_0229f8c8.h"
#include "code_0229ffdc.h"
#include "code_022a01a8.h"
#include "code_0226d7bc.h"

s32 CleanupSocketApi(void) {
    s32 result;

    if (!SOCLiConfigPtr) {
        return 1;
    }
    if (SOCL_CalmDown() != 0) {
        return 0;
    }
    result = SOC_Cleanup();
    return result == 0 || result == -0x27;
}
