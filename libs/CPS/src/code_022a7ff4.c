#include "code_022a7ff4.h"

s32 func_ov004_022a6c80(HttpsState *a0, u8 *a1);
s32 func_ov004_022a3a40(const u8 *a0, u32 a1, const u8 *a2, s32 a3, CPSSoc *a4);

void func_ov004_022a7ff4(CPSSoc *a0) {
    HttpsState *v1;
    u8 b4[0x1c];

    v1 = a0->mHttpsState;
    if (v1->mSetupState == 8) {
        b4[0] = 0x15;
        b4[1] = 3;
        b4[2] = 0;
        b4[3] = 0;
        b4[4] = 2;
        b4[5] = 1;
        b4[6] = 0;
        func_ov004_022a3a40(b4, func_ov004_022a6c80(v1, b4), 0, 0, a0);
    }
    v1->mSetupState = 0;
}
