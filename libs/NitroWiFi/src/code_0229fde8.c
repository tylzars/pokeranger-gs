#include "code_0229fde8.h"

s32 func_ov004_0229e428(SOCLSocket *a0, void *a1, unsigned int a2, u16 *a3, u32 *a4, unsigned int a5);

s32 SOC_RecvFrom(s32 sockObj, void *buffer, s32 length, s32 flags, void *sockFrom) {
    SOCSockAddrIn *addr;
    u16 remotePort;
    u32 remoteIp;
    s32 result = func_ov004_0229e428((SOCLSocket *) sockObj, buffer, length, &remotePort, &remoteIp, flags);
    if (result >= 0 && sockFrom != NULL) {
        addr = sockFrom;
        addr->mPort = ((remotePort >> 8) & 0xff) | ((remotePort << 8) & 0xff00);
        addr->mAddr = ((remoteIp << 24) & 0xff000000) |
                      (((remoteIp << 8) & 0xff0000) | (((remoteIp >> 24) & 0xff) | ((remoteIp >> 8) & 0xff00)));
    }
    return result;
}
