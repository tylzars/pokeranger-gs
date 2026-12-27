#include "code_0229ff20.h"
#include "code_0229f328.h"
#include "code_0229f438.h"

s32 SOC_Shutdown(s32 descriptor, s32 unused) {
    return SOCL_Shutdown((SOCLSocket *) descriptor);
}

s32 SOC_Close(s32 descriptor) {
    return SOCL_Close((SOCLSocket *) descriptor);
}
