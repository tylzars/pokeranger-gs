#include "descriptor_shutdown_and_close.h"
#include "socket_shutdown.h"
#include "socket_close.h"

s32 SOC_Shutdown(s32 descriptor, s32 unused) {
    return SOCL_Shutdown((SOCLSocket *) descriptor);
}

s32 SOC_Close(s32 descriptor) {
    return SOCL_Close((SOCLSocket *) descriptor);
}
