#include "link.h"
#include "wm.h"
#include "wvr.h"
#include "dwc.h"
#include "data_transfer_and_relay.h"
#include "parent.h"
#include "channel.h"
#include "Commu/Wireless/WhFunctions.h"

void LinkWmIndicationCallback(struct WirelessMessage *message) {
    if (message->mState == WIRELESS_STATE_EVENT_FORWARD_FIRST && gLinkState.mWork != 0) {
        gLinkState.mWork->mIndicationStatus = 2;
    }
}

void InitLinkWireless(void) {
    gLinkState.mWork->mIndicationStatus = 0;
    WhAllocWorkAndInitialize();
    WM_SetIndCallback(LinkWmIndicationCallback);
    WhSetGgid(gLinkState.mWork->mGgid);
}

void SetLinkIncrementsTgid(s32 isTgidCounted) {
    gLinkState.mWork->mIncrementsTgid = (u8) isTgidCounted;
}

void ResetLinkFlags(void) {
    gLinkState.mWork->mUnusedD8c = 0;
    gLinkState.mWork->mIsLinkBroken = 0;
    gLinkState.mWork->mBreaksWhenAlone = 0;
    gLinkState.mWork->mEndState = LINK_END_NONE;
    gLinkState.mWork->mEndRequested = 0;
    gLinkState.mWork->mShutDownStep = LINK_SHUT_DOWN_STEP_CHECK;
    gLinkState.mWork->mPortCallbackSet = 0;
}

s32 StartLinkConnection(s32 allocate, s32 isTgidCounted, s32 entryFlag) {
    ResetLinkFlags();
    SetLinkIncrementsTgid(isTgidCounted);
    WhClearBeaconSentCount();
    if (gLinkState.mWork->mPortCallbackSet == 0) {
        WhSetReceiveFunc(ReceiveChildPortData, 0xe);
        gLinkState.mWork->mPortCallbackSet = 1;
    }
    gLinkState.mWork->mEntryFlag = (u8) entryFlag;
    if (WhGetSysState() == WH_SYSSTATE_IDLE && TryStartChannelMeasure() != 0) {
        return 1;
    }
    return 0;
}
