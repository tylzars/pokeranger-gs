#include "socket_descriptor.h"
#include "nitro_wifi.h"

u32 SOC_GetHostID(void) {
    return SwapEndian32(SOCL_GetHostID());
}

void SOC_SetResolver(u32 *firstDns, u32 *secondDns) {
    u32 secondWord = *secondDns;
    u32 firstWord = *firstDns;

    SOCL_SetResolver(SwapEndian32(firstWord), SwapEndian32(secondWord));
}
