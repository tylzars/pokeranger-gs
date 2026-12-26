#include "code_022a02d8.h"
#include "code_0229fcb8.h"
#include "code_022a0358.h"

s32 SetSocketSsl(s32 socketHandle, struct HttpsState *httpsState) {
    s32 v1;
    s32 v2;
    enum func_022a02d8_inline_enum v3;
    SOCLSocket *v4 = (SOCLSocket *) socketHandle;

    if (SOCL_SocketIsInvalid(v4) != 0) {
        return -0x1c;
    }
    v1 = v4->mFlagMode;
    v2 = 1;
    if (v1 != 0 && v1 != 4) {
        v2 = 0;
    }
    if (v2 == 0) {
        return -0x1c;
    }
    v3 = (enum func_022a02d8_inline_enum) 0;
    if (v4 && (v4->mStatusFlags & 1) != 0) {
        v3 = (enum func_022a02d8_inline_enum) 1;
    }
    if (v3 == 0) {
        return -0x27;
    }
    if ((v4->mStatusFlags & 2) != 0) {
        return -0x1c;
    }
    return ExecSetSocketSslCommand(v4, httpsState);
}
