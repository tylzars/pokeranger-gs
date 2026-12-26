#include "code_0229fdc4.h"
#include "code_0229e3a4.h"

s32 SOC_Recv(s32 sockObj, void *buffer, s32 length, s32 flags) {
    return SOCL_ReadFrom((SOCLSocket *) sockObj, buffer, length, 0, 0, flags);
}
