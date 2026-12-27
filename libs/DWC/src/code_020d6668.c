#include "code_020d6668.h"
#include "code_020858dc.h"
#include "code_02087184.h"
#include "code_020d56fc.h"

void WhEndCallback(struct WirelessMessage *a0);
s32 WhEndChildMp(void);
s32 WhEndParentMp(void);
s32 WhStartShutDown(void);

void WhShutDownOrFail(void) {
    if (gWirelessHelperGlobals.mWork->mSysState == 2) {
        for (;;) {
        }
    }
    if (WhStartShutDown() != 0) {
        return;
    }
    WhSetSysState(0xa);
}

void WhFinalize(void) {
    if (gWirelessHelperGlobals.mWork->mSysState == 1) {
        return;
    }
    if (gWirelessHelperGlobals.mWork->mSysState != 6 && gWirelessHelperGlobals.mWork->mSysState != 5 &&
        gWirelessHelperGlobals.mWork->mSysState != 4) {
        WhSetSysState(3);
        WhShutDownOrFail();
        return;
    }
    WhSetSysState(3);
    switch (gWirelessHelperGlobals.mWork->mConnectMode) {
        case 3:
            break;
        case 2:
            break;
        case 1:
        case 5:
            if (WhEndChildMp() == 0) {
                WhShutDownOrFail();
            }
            break;
        case 0:
        case 4:
            if (WhEndParentMp() == 0) {
                WhShutDownOrFail();
            }
            break;
    }
}

s32 WhEnd(void) {
    WhSetSysState(3);
    if (WM_End(WhEndCallback) == 2) {
        return 1;
    }
    WhSetSysState(9);
    return 0;
}

s32 WhGetAid(void) {
    return gWirelessHelperGlobals.mWork->mAid;
}

s32 WhIsIdle(void) {
    return gWirelessHelperGlobals.mWork->mSysState == 1;
}

s32 WhIsBusy(void) {
    return gWirelessHelperGlobals.mWork->mSysState == 3;
}

s32 WhIsError(void) {
    return gWirelessHelperGlobals.mWork->mSysState == 9;
}

s32 WhIsScanning(void) {
    struct WirelessHelperWork *work;

    work = gWirelessHelperGlobals.mWork;
    if (work != 0) {
        return work->mSysState == 2;
    }
    return 0;
}

void WhSetGameInfo(void *userGameInfo, s32 userGameInfoSize, s32 ggid, s32 tgid) {
    if (gWirelessHelperGlobals.mWork->mSysState != 4) {
        return;
    }
    WM_SetGameInfo(0, userGameInfo, userGameInfoSize, ggid, tgid, 1);
}

void WhClearBeaconSentCount(void) {
    gWirelessHelperGlobals.mWork->mBeaconSentCount = 0;
}

s32 WhIsEntryClosed(void) {
    return gWirelessHelperGlobals.mWork->mIsEntryClosed;
}
