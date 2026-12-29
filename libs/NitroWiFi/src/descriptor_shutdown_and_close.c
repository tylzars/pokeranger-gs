#include "socket_descriptor.h"
#include "nitro_wifi_socket.h"

s32 SOC_Shutdown(s32 descriptor, s32 unused) {
    return SOCL_Shutdown((SOCLSocket *) descriptor);
}

s32 SOC_Close(s32 descriptor) {
    return SOCL_Close((SOCLSocket *) descriptor);
}
