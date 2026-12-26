#include "access_point_state.h"

u8 DWCi_ConvConnectAPType(u8 apType);
void *DWCi_AC_GetMemPtr(u32 name);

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
