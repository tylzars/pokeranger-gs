#include "code_020d166c.h"
#include "code_02085048.h"
#include "code_020d1600.h"

s32 TryStartChannelMeasure(void);
void ReceiveChildPortData(s32 a0, u8 *a1, s32 a2);
void WhClearBeaconSentCount(void);
s32 WhGetSysState(void);
void WhSetReceiveFunc(void (*a0)(s32 a0, u8 *a1, s32 a2), s32 a1);
void WhSetGgid(s32 a0);
s32 WhAllocWorkAndInitialize(void);

void LinkWmIndicationCallback(struct WirelessMessage *message) {
    if (message->mState == 0x10 && data_ov027_020eac94.mWork != 0) {
        data_ov027_020eac94.mWork->mUnk_d88 = 2;
    }
}

void InitLinkWireless(void) {
    data_ov027_020eac94.mWork->mUnk_d88 = 0;
    WhAllocWorkAndInitialize();
    WM_SetIndCallback(LinkWmIndicationCallback);
    WhSetGgid(data_ov027_020eac94.mWork->mGgid);
}

void SetLinkIncrementsTgid(s32 isTgidCounted) {
    data_ov027_020eac94.mWork->mIncrementsTgid = (u8) isTgidCounted;
}

void ResetLinkFlags(void) {
    data_ov027_020eac94.mWork->mUnk_d8c = 0;
    data_ov027_020eac94.mWork->mUnk_da1_0 = 0;
    data_ov027_020eac94.mWork->mUnk_da1_2 = 0;
    data_ov027_020eac94.mWork->mEndState = 0;
    data_ov027_020eac94.mWork->mEndRequested = 0;
    data_ov027_020eac94.mWork->mShutDownStep = 0;
    data_ov027_020eac94.mWork->mPortCallbackSet = 0;
}

s32 StartLinkConnection(s32 a0, s32 isTgidCounted, s32 entryFlag) {
    ResetLinkFlags();
    SetLinkIncrementsTgid(isTgidCounted);
    WhClearBeaconSentCount();
    if (data_ov027_020eac94.mWork->mPortCallbackSet == 0) {
        WhSetReceiveFunc(ReceiveChildPortData, 0xe);
        data_ov027_020eac94.mWork->mPortCallbackSet = 1;
    }
    data_ov027_020eac94.mWork->mEntryFlag = (u8) entryFlag;
    if (WhGetSysState() == 1 && TryStartChannelMeasure() != 0) {
        return 1;
    }
    return 0;
}
