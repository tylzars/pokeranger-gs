#include "code_020d17f0.h"
#include "code_020d1600.h"

void WhFinalize(void);
s32 WhIsBusy(void);
s32 WhIsIdle(void);
s32 WhIsScanning(void);
s32 WhIsError(void);
s32 WhEndScan(void);

s32 UpdateLinkShutDown(void) {
    if (data_ov027_020eac94.mWork == 0) {
        return 1;
    }
    switch (data_ov027_020eac94.mWork->mShutDownStep) {
        case 0:
            if (WhIsScanning() != 0) {
                WhEndScan();
                data_ov027_020eac94.mWork->mShutDownStep = 1;
            } else if (WhIsBusy() == 0) {
                WhFinalize();
                data_ov027_020eac94.mWork->mShutDownStep = 2;
            }
            break;
        case 1:
            if (WhIsBusy() == 0) {
                WhFinalize();
                data_ov027_020eac94.mWork->mShutDownStep = 2;
            }
            break;
        case 2:
            if (WhIsIdle() != 0) {
                return 1;
            }
            if (WhIsError() != 0) {
                data_ov027_020eac94.mWork->mShutDownStep = 1;
            }
            break;
    }
    return 0;
}

s32 EndLink(void) {
    struct ConnectionWork *v1;

    v1 = data_ov027_020eac94.mWork;
    if (v1 != 0 && v1->mEndState == 0) {
        v1->mEndState = 1;
        WhFinalize();
        return 1;
    }
    return 0;
}
