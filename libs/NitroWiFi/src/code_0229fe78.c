#include "code_0229fe78.h"
#include "code_0229ec88.h"

s32 SOC_Send(s32 sockObj, void *buffer, s32 length, s32 flags) {
    return SOCL_WriteTo(sockObj, buffer, length, 0, 0, flags);
}
