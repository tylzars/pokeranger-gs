#include "code_0229ff20.h"
#include "code_0229f328.h"
#include "code_0229f438.h"

struct HttpRequest *func_0229ff20(s32 a0, s32 a1) {
    return (struct HttpRequest *) SOCL_Shutdown(a0);
}

s32 func_0229ff2c(s32 a0) {
    return func_ov004_0229f438((SOCLSocket *) a0);
}
