#include "descriptor_receive_from.h"
#include "socket_receive_from.h"
#include "descriptor_create_bind_connect.h"

s32 SOC_RecvFrom(s32 sockObj, void *buffer, s32 length, s32 flags, void *sockFrom) {
    SOCSockAddrIn *addr;
    u16 remotePort;
    u32 remoteIp;
    s32 result = SOCL_ReadFrom((SOCLSocket *) sockObj, buffer, length, &remotePort, &remoteIp, flags);
    if (result >= 0 && sockFrom != NULL) {
        addr = sockFrom;
        addr->mPort = ((remotePort >> 8) & 0xff) | ((remotePort << 8) & 0xff00);
        addr->mAddr = ((remoteIp << 24) & 0xff000000) |
                      (((remoteIp << 8) & 0xff0000) | (((remoteIp >> 24) & 0xff) | ((remoteIp >> 8) & 0xff00)));
    }
    return result;
}
