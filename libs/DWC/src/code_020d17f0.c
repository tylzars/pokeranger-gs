#include "code_020d17f0.h"
#include "code_020d1600.h"
#include "code_020d5bf4.h"
#include "code_020d6668.h"

s32 UpdateLinkShutDown(void) {
    if (gLinkState.mWork == 0) {
        return 1;
    }
    switch (gLinkState.mWork->mShutDownStep) {
        case LINK_SHUT_DOWN_STEP_CHECK:
            if (WhIsScanning() != 0) {
                WhEndScan();
                gLinkState.mWork->mShutDownStep = LINK_SHUT_DOWN_STEP_WAIT_BUSY;
            } else if (WhIsBusy() == 0) {
                WhFinalize();
                gLinkState.mWork->mShutDownStep = LINK_SHUT_DOWN_STEP_WAIT_IDLE;
            }
            break;
        case LINK_SHUT_DOWN_STEP_WAIT_BUSY:
            if (WhIsBusy() == 0) {
                WhFinalize();
                gLinkState.mWork->mShutDownStep = LINK_SHUT_DOWN_STEP_WAIT_IDLE;
            }
            break;
        case LINK_SHUT_DOWN_STEP_WAIT_IDLE:
            if (WhIsIdle() != 0) {
                return 1;
            }
            if (WhIsError() != 0) {
                gLinkState.mWork->mShutDownStep = LINK_SHUT_DOWN_STEP_WAIT_BUSY;
            }
            break;
    }
    return 0;
}

s32 EndLink(void) {
    struct ConnectionWork *work;

    work = gLinkState.mWork;
    if (work != 0 && work->mEndState == LINK_END_NONE) {
        work->mEndState = LINK_END_AND_RELEASE;
        WhFinalize();
        return 1;
    }
    return 0;
}
