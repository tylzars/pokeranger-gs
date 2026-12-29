#include "descriptor_send.h"
#include "socket_write.h"

s32 SOC_Send(s32 sockObj, void *buffer, s32 length, s32 flags) {
    return SOCL_WriteTo(sockObj, buffer, length, 0, 0, flags);
}
