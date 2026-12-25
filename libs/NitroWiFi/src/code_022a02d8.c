#include "code_022a02d8.h"
#include "code_0229fcb8.h"

s32 func_ov004_022a0358(SOCLSocket *a0, struct Unkov004_0229a0acB *a1);

s32 func_022a02d8(s32 a0, struct Unkov004_0229a0acB *a1) {
    s32 v1;
    s32 v2;
    enum func_022a02d8_inline_enum v3;
    SOCLSocket *v4 = (SOCLSocket *) a0;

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
    return func_ov004_022a0358(v4, a1);
}
