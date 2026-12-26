#include "code_0226e9c8.h"
#include "code_022a0034.h"

s32 SOCL_CalmDown(void);

s32 ConnectTestRetry(void) {
    s32 v1;

    if (SOCL_CalmDown() != 0) {
        return 0xb;
    }
    v1 = SOC_Cleanup();
    return v1 == 0 || v1 == -0x27 ? 9 : 0xb;
}
