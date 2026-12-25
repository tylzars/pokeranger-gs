#include "access_point_state.h"

u8 DWCi_ConvConnectAPType(u8 apType);
void *func_ov004_0226c8c8(u32 name);

void DWCi_AC_SetPhase(u8 phase) {
    ACHOLD *hold;
    ACWORK *work;

    hold = func_ov004_0226c8c8(AC_MEM_HOLD);
    work = func_ov004_0226c8c8(AC_MEM_WORK);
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
