#include "descriptor_send_to.h"
#include "socket_write.h"
#include "descriptor_create_bind_connect.h"

s32 SOC_SendTo(s32 sockObj, void *buffer, s32 length, s32 flags, void *sockTo) {
    SOCSockAddrIn *addr = sockTo;
    u16 remotePort;
    u32 remoteIp;
    if (addr != NULL) {
        remotePort = ((addr->mPort >> 8) & 0xff) | ((addr->mPort << 8) & 0xff00);
        remoteIp = ((addr->mAddr << 24) & 0xff000000) |
                   (((addr->mAddr << 8) & 0xff0000) | (((addr->mAddr >> 24) & 0xff) | ((addr->mAddr >> 8) & 0xff00)));
    } else {
        remotePort = 0;
        remoteIp = 0;
    }
    return SOCL_WriteTo(sockObj, buffer, length, remotePort, remoteIp, flags);
}
