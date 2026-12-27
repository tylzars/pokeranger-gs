#include "types.h"
#include "code_020846d0.h"
#include "code_020da510.h"
#include "code_020da500.h"
#include "ov027/code_020da180.h"
#include "ov027/code_020da458.h"
#include "ov027/code_020d8ad8.h"

extern u8 gLinkParentParameter[];
extern struct WirelessLink gWirelessLink;

u8 gLinkParentParameter[64] = {0, 0, 0,    0, 0, 0, 0, 0, 0x31, 1, 0x40, 0, 0, 0, 1, 0, 9, 0, 0, 0, 0, 0,
                               0, 0, 0xc8, 0, 0, 0, 0, 0, 0,    0, 0,    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                               0, 0, 0,    0, 0, 0, 0, 0, 0x40, 0, 0x40, 0, 0, 0, 0, 0, 0, 0, 0, 0};
// Nothing reads this.
u32 data_ov027_020eacc8[5];
struct WirelessLink gWirelessLink;

void EndWirelessLink(void) {
    WirelessLink *link;

    SetRequestedState(LINK_STATE_ENDED);
    switch (GetWirelessState()) {
        case LINK_STATE_INIT:
        case LINK_STATE_DISABLED:
            WM_Finish();
            SetWirelessFinished(TRUE);
            break;
        case LINK_STATE_CONNECT_STARTED:
            if (IsWirelessConnected() != FALSE) {
                return;
            }
            link = GetWirelessLink();
            RequestLinkReset();
            link->mResetRequested = TRUE;
            break;
    }
}

BOOL IsLinkEnded(void) {
    return GetWirelessLink()->mEnded;
}

ParentParameter *GetLinkParentParameter(void) {
    return (ParentParameter *) gLinkParentParameter;
}

struct WirelessLink *GetWirelessLink(void) {
    return &gWirelessLink;
}

u32 GetWirelessState(void) {
    return GetWirelessLink()->mState;
}

WirelessLink *SetWirelessState(s32 state) {
    WirelessLink *link;

    link = GetWirelessLink();
    link->mState = state;
    return link;
}

u8 DWCi_GetConnectionAID(void) {
    return GetWirelessLink()->mRequestedState;
}

WirelessLink *SetRequestedState(s32 state) {
    WirelessLink *link;

    link = GetWirelessLink();
    link->mRequestedState = state;
    return link;
}

s32 GetWirelessRole(void) {
    return GetWirelessLink()->mRole;
}

struct WirelessLink *SetWirelessRole(s32 role) {
    struct WirelessLink *link = GetWirelessLink();

    link->mRole = role;
    return link;
}

s32 GetDataPort(void) {
    return GetWirelessLink()->mPort;
}

ScanParam *GetScanParameter(void) {
    return GetWirelessLink()->mScanParam;
}

s32 GetSendBufferSize(void) {
    return GetWirelessLink()->mSendBufferSize;
}

s32 GetRecvBufferSize(void) {
    return GetWirelessLink()->mReceiveBufferSize;
}

s32 GetSendBuffer(void) {
    return GetWirelessLink()->mSendBuffer;
}

s32 GetRecvBuffer(void) {
    return GetWirelessLink()->mReceiveBuffer;
}

LinkBssDesc *GetBeaconBuffer(void) {
    return (GetWirelessLink()->mScanBuf);
}

struct WirelessLink *SetOwnAid(s32 aid) {
    struct WirelessLink *link = GetWirelessLink();

    link->mAid = aid;
    return link;
}

BOOL IsWirelessConnected(void) {
    return GetWirelessLink()->mConnected;
}

void SetWirelessConnected(BOOL isConnected) {
    GetWirelessLink()->mConnected = isConnected;
}

struct WirelessLink *SetWirelessWasDisconnected(BOOL wasDisconnected) {
    struct WirelessLink *link = GetWirelessLink();

    link->mWasDisconnected = wasDisconnected;
    return link;
}

void SetWirelessFinished(BOOL isFinished) {
    GetWirelessLink()->mEnded = isFinished;
}

u8 *GetRoleTableArea(void) {
    return GetWirelessLink()->mRoleWork;
}

struct LinkChildWork *GetParentTable(void) {
    return (struct LinkChildWork *) GetRoleTableArea();
}

struct LinkParentWork *GetChildTable(void) {
    return (struct LinkParentWork *) GetRoleTableArea();
}
