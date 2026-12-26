#include "code_0229ff20.h"
#include "code_0229f328.h"
#include "code_0229f438.h"

struct HttpRequest *SOC_Shutdown(s32 a0, s32 a1) {
    return (struct HttpRequest *) SOCL_Shutdown(a0);
}

s32 SOC_Close(s32 a0) {
    return SOCL_Close((SOCLSocket *) a0);
}
