#include "access_point_state.h"
#include "code_0226ca7c.h"
#include "code_0226c57c.h"
#include "access_point_manager.h"

void DWCi_AC_SetPhase(u8 phase) {
    ACHOLD *hold;
    ACWORK *work;

    hold = DWCi_AC_GetMemPtr(AC_MEM_HOLD);
    work = DWCi_AC_GetMemPtr(AC_MEM_WORK);
    hold->mPhase = phase;
    if (phase < AC_PHASE_COMPLETE) {
        if (phase > hold->mEndSequence) {
            hold->mEndSequence = phase;
            if (phase > AC_PHASE_CONNECT_START) {
                hold->mEndType = DWCi_ConvConnectAPType(work->mConnectApType);
                hold->mEndState = work->mFindList[work->mConnectNo].mState;
            }
        }
    }
}
