#include "code_0226e9c8.h"
#include "code_022a0034.h"

s32 SOCL_CalmDown(void);

s32 ConnectTestRetry(void) {
    s32 result;

    if (SOCL_CalmDown() != 0) {
        return 0xb;
    }
    result = SOC_Cleanup();
    return result == 0 || result == -0x27 ? 9 : 0xb;
}
