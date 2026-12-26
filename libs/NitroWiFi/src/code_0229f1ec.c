#include "code_0229f1ec.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02076f40.h"
#include "code_0229f740.h"

CPSConfig SOCLiCPSConfig;

s32 func_ov004_0229f1ec(s32 a0) {
    CPSSoc *v1 = OSi_ThreadInfo.mCurrentThread->mSpecific[0];
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v2 = OS_DisableInterrupts();
    if (v1 != NULL) {
        if ((v4 = v1->mRemoteMss) != 0 && (v5 = v1->mRemoteWin) != 0) {
            s32 v6 = SOCLiCPSConfig.mMyMss;
            if (v4 > v5) {
                v4 = v5;
            }
            if (v4 > v6) {
                v4 = v6;
            }
            v3 = v4 * 2;
        } else {
            v3 = SOCLiCPSConfig.mMyMss * 2;
        }
    } else {
        v3 = SOCLiCPSConfig.mMyMss * 2;
    }
    OS_RestoreInterrupts(v2);
    if (v3 > 0) {
        v4 = a0 / v3;
        if (v4 > 0) {
            return v3 * v4;
        }
    }
    return a0;
}
