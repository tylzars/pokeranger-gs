#include "calm_down_and_resolve.h"
#include "descriptor_library_startup.h"
#include "descriptor_library_cleanup.h"
#include "socket_api_cleanup.h"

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
