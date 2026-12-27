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
    WirelessLink *v2;

    SetRequestedState(0xc);
    switch (GetWirelessState()) {
        case 0:
        case 1:
            WM_Finish();
            SetWirelessFinished(1);
            break;
        case 9:
            if (IsWirelessConnected() != 0) {
                return;
            }
            v2 = GetWirelessLink();
            RequestLinkReset();
            v2->mResetRequested = 1;
            break;
    }
}

s32 IsLinkEnded(void) {
    return GetWirelessLink()->mEnded;
}

ParentParameter *GetLinkParentParameter(void) {
    return (ParentParameter *) gLinkParentParameter;
}

struct WirelessLink *GetWirelessLink(void) {
    return &gWirelessLink;
}

u32 GetWirelessState(void) {
    return *(u8 *) GetWirelessLink();
}

WirelessLink *SetWirelessState(s32 a0) {
    WirelessLink *v1;

    v1 = GetWirelessLink();
    v1->mState = a0;
    return v1;
}

u8 DWCi_GetConnectionAID(void) {
    return ((u8 *) GetWirelessLink())[1];
}

WirelessLink *SetRequestedState(s32 a0) {
    WirelessLink *v1;

    v1 = GetWirelessLink();
    v1->mRequestedState = a0;
    return v1;
}

s32 GetWirelessRole(void) {
    return GetWirelessLink()->mRole;
}

struct WirelessLink *SetWirelessRole(s32 a0) {
    struct WirelessLink *p = GetWirelessLink();

    p->mRole = a0;
    return p;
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

Unkov027_020da5a8 *GetBeaconBuffer(void) {
    return (GetWirelessLink()->mScanBuf);
}

struct WirelessLink *SetOwnAid(s32 a0) {
    struct WirelessLink *p = GetWirelessLink();

    p->mAid = a0;
    return p;
}

s32 IsWirelessConnected(void) {
    return GetWirelessLink()->mConnected;
}

void SetWirelessConnected(s32 a0) {
    GetWirelessLink()->mConnected = a0;
}

struct WirelessLink *SetWirelessWasDisconnected(s32 a0) {
    struct WirelessLink *p = GetWirelessLink();

    p->mWasDisconnected = a0;
    return p;
}

void SetWirelessFinished(s32 a0) {
    GetWirelessLink()->mEnded = a0;
}

s32 GetRoleTableArea(void) {
    return (s32) ((u8 *) GetWirelessLink() + 0x90);
}

struct LinkChildWork *GetParentTable(void) {
    return (struct LinkChildWork *) GetRoleTableArea();
}

struct Unkov027_020d8b60Z *GetChildTable(void) {
    return (struct Unkov027_020d8b60Z *) GetRoleTableArea();
}
