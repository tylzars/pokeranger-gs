#include "nitro_wifi.h"
#include "socket_descriptor.h"
#include "socket.h"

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
