#include "code_020d17f0.h"
#include "code_020d1600.h"
#include "code_020d5bf4.h"
#include "code_020d6668.h"

s32 UpdateLinkShutDown(void) {
    if (gLinkState.mWork == 0) {
        return 1;
    }
    switch (gLinkState.mWork->mShutDownStep) {
        case 0:
            if (WhIsScanning() != 0) {
                WhEndScan();
                gLinkState.mWork->mShutDownStep = 1;
            } else if (WhIsBusy() == 0) {
                WhFinalize();
                gLinkState.mWork->mShutDownStep = 2;
            }
            break;
        case 1:
            if (WhIsBusy() == 0) {
                WhFinalize();
                gLinkState.mWork->mShutDownStep = 2;
            }
            break;
        case 2:
            if (WhIsIdle() != 0) {
                return 1;
            }
            if (WhIsError() != 0) {
                gLinkState.mWork->mShutDownStep = 1;
            }
            break;
    }
    return 0;
}

s32 EndLink(void) {
    struct ConnectionWork *work;

    work = gLinkState.mWork;
    if (work != 0 && work->mEndState == 0) {
        work->mEndState = 1;
        WhFinalize();
        return 1;
    }
    return 0;
}
