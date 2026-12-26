#include "code_0229fdc4.h"
#include "code_0229e3a4.h"

s32 SOC_Recv(s32 a0, void *a1, s32 a2, s32 a3) {
    return SOCL_ReadFrom((SOCLSocket *) a0, a1, a2, 0, 0, a3);
}
