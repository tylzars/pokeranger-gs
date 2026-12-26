#include "code_0229f1ec.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02076f40.h"
#include "code_0229f740.h"

CPSConfig SOCLiCPSConfig;

s32 RoundSendSizeToMss(s32 capacity) {
    CPSSoc *soc = OSi_ThreadInfo.mCurrentThread->mSpecific[0];
    u32 interruptState;
    s32 segmentPairSize;
    s32 v4;
    s32 remoteWindow;
    interruptState = OS_DisableInterrupts();
    if (soc != NULL) {
        if ((v4 = soc->mRemoteMss) != 0 && (remoteWindow = soc->mRemoteWin) != 0) {
            s32 myMss = SOCLiCPSConfig.mMyMss;
            if (v4 > remoteWindow) {
                v4 = remoteWindow;
            }
            if (v4 > myMss) {
                v4 = myMss;
            }
            segmentPairSize = v4 * 2;
        } else {
            segmentPairSize = SOCLiCPSConfig.mMyMss * 2;
        }
    } else {
        segmentPairSize = SOCLiCPSConfig.mMyMss * 2;
    }
    OS_RestoreInterrupts(interruptState);
    if (segmentPairSize > 0) {
        v4 = capacity / segmentPairSize;
        if (v4 > 0) {
            return segmentPairSize * v4;
        }
    }
    return capacity;
}
