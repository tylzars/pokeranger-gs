#include "unk_plain_types.h"
#include "main/code_02048510.h"
#include "main/code_0204ac88.h"
#include "code_02079d64.h"
#include "main/code_02049388.h"
#include "code_02087184.h"
#include "main/code_02044308.h"
#include "main/code_0204a018.h"
#include "main/code_02049d54.h"
#include "wm_api.h"
#include "main/code_02067948.h"
#include "main/code_02049d20.h"
#include "main/code_02041f14.h"
#include "main/code_0204872c.h"
#include "code_02079c48.h"

const u8 gScanBssid[8] = {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0, 0};

u16 gTgid;
u16 gUnusedCommuHalfword;
s32 gSharingFailedFrames;
s32 gUnusedCommuWord;
u8 gUnusedCommuByte;
BOOL gIsReceived[20];
u8 gSendBuffers[2][0x1c0];
u8 gReceiveBuffers[2][0x3c0];

struct CaptureTouchData *GetCaptureTouchData(void) {
    return (struct CaptureTouchData *) gCaptureTouchData;
}

CCommuWireless::CCommuWireless() {}

CCommuWireless::~CCommuWireless() {}

void CCommuWireless::Reset() {
    s32 i __attribute__((aligned(4)));

    SetConnectState(COMMU_CONNECT_STATE_NONE);
    i = 0;
    mUnused0A = i;
    mConnectState = i;
    gCommuData.mSendPokemonGroupIndex = i;
    while (i < 0xe) {
        MI_CpuFill8(&gHostList[i], 0, sizeof(gHostList[i]));
        gHostUnseenFrames[i] = 0;
        i++;
    }
    MI_CpuFill8(gSendBuffers[0], 0, sizeof(gSendBuffers[0]));
    MI_CpuFill8(gSendBuffers[1], 0, sizeof(gSendBuffers[1]));
    MI_CpuFill8(gReceiveBuffers[0], 0, sizeof(gReceiveBuffers[0]));
    MI_CpuFill8(gReceiveBuffers[1], 0, sizeof(gReceiveBuffers[1]));
    SetSendBufferIndex(0);
    SetReceiveBufferIndex(0);
    i = 0;
    gUnusedCommuHalfword = i;
    gTgid = i;
    while (i < 4) {
        gIsReceived[i] = FALSE;
        i++;
    }
    gUnusedCommuWord = 0;
    gUnusedCommuByte = 0;
    gHostCount = 0;
    this->CCommuDataManager::Reset();
    WhSetConnectCallback(NULL);
    gIsAcceptingEntry = FALSE;
    WhSetErrorTwin(WIRELESS_RESULT_SUCCEEDED);
    gSharingFailedFrames = 0;
}

s32 CCommuWireless::GetAid() {
    return WhGetAidTwin() & 0xff;
}

void CCommuWireless::Update() {
    UpdateState();
    if (IsReady() == 0) {
        return;
    }
    gCommuData.mRunsActScripts = TRUE;
    UpdateConnection();
}

void CCommuWireless::UpdateConnection() {
    s32 state;

    state = mConnectState;
    switch (state) {
        case COMMU_CONNECT_STATE_NONE:
            break;
        case COMMU_CONNECT_STATE_ERROR:
            break;
        case 2:
            break;
        case 4:
            break;
        case 0xa:
            break;
        case COMMU_CONNECT_STATE_START_HOSTING:
            UpdateStartHosting();
            break;
        case COMMU_CONNECT_STATE_SCAN:
            UpdateScan();
            break;
        case COMMU_CONNECT_STATE_CONNECT:
            UpdateConnectToHost();
            break;
        case COMMU_CONNECT_STATE_HOSTING:
            UpdateHosting();
            break;
        case COMMU_CONNECT_STATE_JOINING:
            UpdateJoining();
            break;
        case 9:
            NopCommuWireless();
            break;
        case 0xb:
            if (NopCommuWirelessCheck() == 0) {
                return;
            }
            mStub.ReturnTrueCommuConnect();
            SetConnectState(0xa);
            break;
    }
}

void CCommuWireless::SetConnectState(s32 state) {
    if (mConnectState != state) {
        mConnectState = state;
    }
}

void CCommuWireless::UpdateStartHosting() {
    BOOL isReady;
    s32 step;
    s32 sysState;
    s32 channel;

    isReady = IsReady();
    if (isReady == FALSE) {
        return;
    }
    step = mStep;
    switch (step) {
        default:
            return;
        case 0:
            WhStartChannelSearch();
            mStep = 1;
            return;
        case 1:
            sysState = WhGetSysStateTwin();
            switch (sysState) {
                default:
                    return;
                case WH_SYSSTATE_ERROR:
                    SetConnectState(COMMU_CONNECT_STATE_ERROR);
                    break;
                case WH_SYSSTATE_MEASURECHANNEL:
                    channel = WhDecideChannelTwin();
                    if (channel == 0) {
                        SetConnectState(COMMU_CONNECT_STATE_ERROR);
                        break;
                    }
                    gTgid = WM_GetNextTgid();
                    WhSetConnectCallback(IsChildAccepted);
                    gIsAcceptingEntry = TRUE;
                    SetGameInfoName(GetOwnName());
                    gCommuData.mGameInfoName[0x1f] = channel;
                    gCommuData.mGameInfoQuestId = gCommuData.mQuestId;
                    WhSetUserGameInfoTwin(gCommuData.mGameInfoName, 0x24);
                    WhConnectAsParentTwin(WH_CONNECT_MODE_PARENT_DATASHARING, gTgid, channel);
                    SetConnectState(COMMU_CONNECT_STATE_HOSTING);
                    break;
            }
            break;
    }
}

void CCommuWireless::UpdateScan() {
    s32 step;
    s32 i;
    s32 unseenFrames;

    if (IsReady() == 0) {
        return;
    }
    step = mStep;
    switch (step) {
        case 0:
            WhStartScanForParent(UpdateHostList, gScanBssid, 0);
            mStep = 1;
            break;
        case 1:
            i = gHostCount - 1;
            if (i < 0) {
                return;
            }
            do {
                unseenFrames = gHostUnseenFrames[i] + 1;
                gHostUnseenFrames[i] = unseenFrames;
                if (unseenFrames >= 0xb4) {
                    RemoveHost(i);
                }
                i--;
            } while (i >= 0);
            break;
    }
}

void CCommuWireless::UpdateConnectToHost() {
    if (WhGetSysStateTwin() == WH_SYSSTATE_SCANNING) {
        WhRequestEndScan();
        return;
    }
    if (WhGetSysStateTwin() != WH_SYSSTATE_IDLE) {
        return;
    }
    if (!(WhConnectAsChild(WH_CONNECT_MODE_CHILD_DATASHARING, &gHostList[mHostIndex]) == FALSE)) {
        SetConnectState(COMMU_CONNECT_STATE_JOINING);
    } else {
        gCommuData.mExitKind = COMMU_EXIT_KIND_RETRY;
    }
}

void CCommuWireless::UpdateHosting() {
    UpdateGameInfo(1);
}

void UpdateJoining(void) {
    switch (WhGetSysStateTwin()) {
        case WH_SYSSTATE_CONNECT_FAIL:
        case WH_SYSSTATE_ERROR:
        case WH_SYSSTATE_FATAL:
            break;
        default:
            return;
    }
    switch (WhGetErrorTwin()) {
        case WIRELESS_RESULT_REFUSED:
        case WIRELESS_RESULT_NOT_LISTED:
        case WIRELESS_RESULT_LIST_FULL:
            gCommuData.mExitKind = COMMU_EXIT_KIND_RETRY;
            break;
    }
}

void CCommuWireless::UpdateGameInfo(s32 unused) {
    s32 isAccepting;
    s32 entryFlag;

    if (CountConnected() >= 4) {
        isAccepting = FALSE;
    } else {
        isAccepting = GetIsAcceptingEntry();
    }
    if (isAccepting != 0) {
        entryFlag = TRUE;
    } else {
        entryFlag = FALSE;
    }
    WM_SetGameInfo((WirelessMessageCallback) NopSetGameInfoCallback, gCommuData.mGameInfoName, 0x24, GetCommuGgid(),
                   gTgid, entryFlag & 0xff);
}

void CCommuWireless::StartHosting() {
    WhClearSettings();
    gCommuData.mExitKind = COMMU_EXIT_KIND_NONE;
    gCommuData.mIsDisconnected = FALSE;
    gSharingFailedFrames = 0;
    SetConnectState(COMMU_CONNECT_STATE_START_HOSTING);
    mStep = 0;
}

s32 CCommuWireless::ConnectToHost(s32 hostIndex) {
    WhClearSettings();
    gCommuData.mExitKind = COMMU_EXIT_KIND_NONE;
    gCommuData.mIsDisconnected = FALSE;
    mHostIndex = hostIndex;
    SetConnectState(COMMU_CONNECT_STATE_CONNECT);
    mStep = 0;
    return 1;
}

s32 CCommuWireless::ConnectToBssid(u8 *bssid) {
    s32 hostIndex;
    s32 i;

    WhClearSettings();
    gCommuData.mExitKind = COMMU_EXIT_KIND_NONE;
    gCommuData.mIsDisconnected = FALSE;
    gSharingFailedFrames = 0;
    for (hostIndex = 0; hostIndex < 0xe; hostIndex++) {
        for (i = 0; i < 6; i++) {
            if (gHostList[hostIndex].mBssid[i] != bssid[i]) {
                break;
            }
        }
        if (i >= 6) {
            break;
        }
    }
    if (hostIndex >= 0xe) {
        return 0;
    }
    mHostIndex = hostIndex;
    SetConnectState(COMMU_CONNECT_STATE_CONNECT);
    return 1;
}

void CCommuWireless::StartScan(s32 unused) {
    s32 i;
    WMBssDesc *host;

    i = 0;
    mStep = i;
    host = gHostList;
    gHostCount = i;
    do {
        MI_CpuFill8(host, 0, sizeof(*host));
        gHostUnseenFrames[i] = 0;
        i++;
        host++;
    } while (i < 0xe);
    SetConnectState(COMMU_CONNECT_STATE_SCAN);
}

void CCommuWireless::SetReceived(s32 aid, BOOL isReceived) {
    gIsReceived[aid] = isReceived;
}

s32 CCommuWireless::HasReceived(s32 aid) {
    return gIsReceived[aid];
}

struct CommuPacket *CCommuWireless::GetReceivedPacket(s32 aid) {
    return (struct CommuPacket *) (aid * 0x68 + (GetReceiveBufferIndex() * 0x3c0 + (s32) gReceiveBuffers));
}

struct CommuPacket *CCommuWireless::GetSendPacket() {
    return (struct CommuPacket *) (GetSendBufferIndex() * 0x1c0 + (s32) gSendBuffers);
}

struct CommuPacket *CCommuWireless::GetOtherSendPacket() {
    return (struct CommuPacket *) ((1 - GetSendBufferIndex()) * 0x1c0 + (s32) gSendBuffers);
}

void CCommuWireless::UpdateDataSharing() {
    u16 i;
    u16 j;
    u16 k;
    struct CommuPacket *shared;
    struct CommuPacket *dest;
    u64 lowBits __attribute__((aligned(4)));

    if (gCommuData.mUseWireless == FALSE) {
        SetReceived(0, TRUE);
        mIsSyncStalled = FALSE;
        return;
    }
    if (!IsReady()) {
        mIsSyncStalled = TRUE;
        return;
    }
    if (WhGetSysStateTwin() == WH_SYSSTATE_DATASHARING) {
        mIsReceiving = TRUE;
        if (WhUpdateDataSharing(gSendBuffers[1 - GetSendBufferIndex()])) {
            for (i = 0; i < 4; i++) {
                shared = WhGetSharedData(i);
                dest = &((struct CommuPacket *) gReceiveBuffers[1 - GetReceiveBufferIndex()])[i];
                if (i == GetAid()) {
                    if (shared) {
                        lowBits = shared->mPlayerStatus.mFlags & 0xffffffffffffULL;
                        dest->mPlayerStatus.mFlags =
                            (dest->mPlayerStatus.mFlags & 0xffff000000000000ULL) | (lowBits & 0xffffffffffffULL);
                        SetReceived(i, TRUE);
                    }
                } else if (shared) {
                    MIi_CpuCopyFast(shared, dest, sizeof(struct CommuPacket));
                    SetReceived(i, TRUE);
                } else {
                    dest->mField.mPlayerState.mState &= COMMU_PLAYER_IN_EVENT;
                    SetReceived(i, FALSE);
                }
            }
            mIsSyncStalled = FALSE;
            gSharingFailedFrames = 0;
        } else {
            for (j = 0; j < 4; j++) {
                SetReceived(j, FALSE);
            }
            mIsSyncStalled = TRUE;
            if (WhGetErrorTwin() == 5) {
                if (++gSharingFailedFrames > 240) {
                    Disconnect();
                    gCommuData.mIsDisconnected = TRUE;
                    gSharingFailedFrames = 0;
                }
            } else {
                Disconnect();
                gCommuData.mIsDisconnected = TRUE;
                gSharingFailedFrames = 0;
            }
        }
        mIsReceiving = FALSE;
    } else {
        gSharingFailedFrames = 0;
        for (k = 0; k < 4; k++) {
            SetReceived(k, FALSE);
        }
        mIsSyncStalled = FALSE;
    }
    gCommuData.mRunsActScripts = FALSE;
}

void NopCommuWireless(void) {}

s32 NopCommuWirelessCheck(void) {
    return 0;
}

s32 CCommuWireless::GetConnectedMask() {
    s32 mask;

    if (GetAid() == 0) {
        if (gCommuData.mUseWireless == FALSE || IsReady() == 0) {
            mask = 1;
        } else {
            mask = (WM_GetConnectedAIDs() & 0xff) | 1;
        }
    } else {
        mask = 1;
        if (gCommuData.mUseWireless != FALSE) {
            if (IsIdle() == 0) {
                mask = gCommuData.mHeaders[0].mConnectedMask;
            }
        }
    }
    return mask;
}

BOOL CCommuWireless::IsIdle() {
    BOOL isIdle;
    s32 linkState;

    isIdle = TRUE;
    linkState = gWirelessState;
    if (linkState != COMMU_LINK_STATE_NONE && linkState != COMMU_LINK_STATE_ENDED) {
        isIdle = FALSE;
    }
    return isIdle;
}

void CCommuWireless::UpdateState() {
    s32 linkState;
    s32 sysState;
    s32 endState;

    linkState = gWirelessState;
    switch (linkState) {
        default:
            break;
        case COMMU_LINK_STATE_NONE:
            break;
        case COMMU_LINK_STATE_READY:
            break;
        case COMMU_LINK_STATE_SETTING_LIFE_TIME:
            break;
        case COMMU_LINK_STATE_TERMINATING_WVR:
            break;
        case COMMU_LINK_STATE_ENDED:
            break;
        case COMMU_LINK_STATE_FAILED:
            break;
        case COMMU_LINK_STATE_WVR_STARTED:
            WhInitialize();
            gWirelessState = COMMU_LINK_STATE_INITIALIZING;
            break;
        case COMMU_LINK_STATE_INITIALIZING:
            sysState = WhGetSysStateTwin();
            switch (sysState) {
                case WH_SYSSTATE_ERROR:
                    break;
                default:
                    return;
                case WH_SYSSTATE_IDLE:
                    WhSetGgidTwin(GetCommuGgid());
                    if (WM_SetLifeTime((WirelessMessageCallback) SetLifeTimeCallback, 0xffff, 0x14, 5, 0x14) ==
                        WIRELESS_CALL_QUEUED) {
                        gWirelessState = COMMU_LINK_STATE_SETTING_LIFE_TIME;
                        return;
                    }
                    break;
            }
            gWirelessState = COMMU_LINK_STATE_FAILED;
            break;
        case COMMU_LINK_STATE_HOST_CLOSING:
            if (GetLinkLevel() != 0) {
                return;
            }
            gWirelessState = COMMU_LINK_STATE_CLOSING;
        case COMMU_LINK_STATE_CLOSING:
            if (WhGetSysStateTwin() != WH_SYSSTATE_IDLE) {
                return;
            }
            WhEndTwin();
            WhSetConnectCallback(NULL);
            gWirelessState = COMMU_LINK_STATE_ENDING;
            break;
        case COMMU_LINK_STATE_ENDING:
            endState = WhGetSysStateTwin();
            if (endState != WH_SYSSTATE_STOP) {
                if (endState == WH_SYSSTATE_ERROR) {
                    gWirelessState = COMMU_LINK_STATE_FAILED;
                }
                return;
            }
            WVR_TerminateAsync((s32(*)()) TerminateWvrCallbackTwin, 0);
            gWirelessState = COMMU_LINK_STATE_TERMINATING_WVR;
            break;
    }
}

s32 CCommuWireless::GetConnectStatus() {
    s32 state;

    state = mConnectState;
    switch (state) {
        case COMMU_CONNECT_STATE_NONE:
            return 0;
        case COMMU_CONNECT_STATE_START_HOSTING:
            return 3;
        case COMMU_CONNECT_STATE_SCAN:
            return 5;
        case COMMU_CONNECT_STATE_ERROR:
            return 0xb;
        case 2:
            return 3;
        case COMMU_CONNECT_STATE_HOSTING:
            return 4;
        case 4:
            return 6;
        case COMMU_CONNECT_STATE_JOINING:
            return 7;
        case 9:
            return 8;
        case 0xa:
            return 9;
        case 0xb:
            return 0xa;
    }
    return 0;
}

void CCommuWireless::Disconnect() {
    if (IsIdle() != 0) {
        return;
    }
    if (gCommuData.mUseWireless == FALSE) {
        return;
    }
    if (GetAid() == 0) {
        gWirelessState = COMMU_LINK_STATE_HOST_CLOSING;
        WhFinalizeTwin();
        return;
    }
    gWirelessState = COMMU_LINK_STATE_CLOSING;
    WhFinalizeTwin();
}

BOOL CCommuWireless::IsEnding() {
    s32 linkState;

    linkState = gWirelessState;
    switch (linkState) {
        case COMMU_LINK_STATE_HOST_CLOSING:
        case COMMU_LINK_STATE_CLOSING:
        case COMMU_LINK_STATE_ENDING:
        case COMMU_LINK_STATE_TERMINATING_WVR:
        case COMMU_LINK_STATE_FAILED:
            return TRUE;
    }
    return FALSE;
}

void NopSetGameInfoCallback(void) {}

void SetLifeTimeCallback(void) {
    gWirelessState = COMMU_LINK_STATE_READY;
}

void TerminateWvrCallbackTwin(void) {
    gWirelessState = COMMU_LINK_STATE_ENDED;
}

static inline BOOL HasGameInfo(const WMBssDesc *bssDesc) {
    return (bssDesc->mGameInfoLength >= 0x10 && bssDesc->mGameInfo.mMagicNumber == 1) ? 1 : 0;
}

static inline BOOL IsSameBssid(const u8 *bssidA, const u8 *bssidB) {
    return (bssidA[0] == bssidB[0] && bssidA[1] == bssidB[1] && bssidA[2] == bssidB[2] && bssidA[3] == bssidB[3] &&
            bssidA[4] == bssidB[4] && bssidA[5] == bssidB[5])
               ? 1
               : 0;
}

void UpdateHostList(WMBssDesc *bssDesc) {
    s32 i;

    if (!HasGameInfo(bssDesc)) {
        return;
    }
    if (bssDesc->mGameInfo.mAttribute & 2) {
        return;
    }
    if (bssDesc->mGameInfoLength == 0 || bssDesc->mGameInfo.mUserGameInfoLength != 0x24) {
        return;
    }
    for (i = 0; i < gHostCount; i++) {
        if (IsSameBssid(gHostList[i].mBssid, bssDesc->mBssid)) {
            gHostUnseenFrames[i] = 0;
            if (bssDesc->mGameInfo.mAttribute & 1) {
                return;
            }
            RemoveHost(i);
            return;
        }
    }
    if (gHostCount >= 0xe) {
        return;
    }
    if (!(bssDesc->mGameInfo.mAttribute & 1)) {
        return;
    }
    gHostList[gHostCount] = *bssDesc;
    gHostUnseenFrames[gHostCount] = 0;
    gHostCount++;
    NopFoundHost(bssDesc);
}

void RemoveHost(s32 index) {
    s32 i;

    if (index >= gHostCount) {
        return;
    }
    for (i = index; i < 0xd; i++) {
        gHostList[i] = gHostList[i + 1];
        gHostUnseenFrames[i] = gHostUnseenFrames[i + 1];
    }
    if (--gHostCount < 0) {
        gHostCount = 0;
    }
}

BOOL IsChildAccepted(struct WhStartParentMessage *message) {
    return GetIsAcceptingEntry() != 0;
}

s32 GetCommuGgid(void) {
    return 0x401191;
}

BOOL CCommuWireless::IsSyncStalled() {
    if (gCommuData.mUseWireless == FALSE) {
        return FALSE;
    }
    return IsIdle() != 0 ? 0 : mIsSyncStalled;
}
