#include "code_02089e44.h"
#include "code_020792f0.h"
#include "code_020793dc.h"
#include "code_02085048.h"
#include "code_02085aec.h"
#include "code_02085d68.h"
#include "code_02086158.h"
#include "code_02086264.h"
#include "code_02087184.h"
#include "code_020790cc.h"
#include "code_02079d64.h"
#include "code_02085854.h"
#include "code_020876a8.h"
#include "code_020897c0.h"
#include "code_0207b834.h"
#include "cache_flush_and_invalidate.h"
#include "mi_memory.h"
#include "multiboot_cache_and_task_info.h"
#include "processor_interrupt_flags_and_halt.h"

static u16 mbi_life_table_no = 0xffff;
static u16 mbi_life_cam = 40;
static u16 mbi_life_mp = 40;
static u16 mbi_life_frame = 5;
static s32 mbi_power_save_mode = 1;
MB_CommPWork *mbc;
static u16 gWirelessDmaNo;
static void *gWMSysBuf;
static struct MBiParam *gWirelessWork;
static ScanParam gScanParams __attribute__((aligned(32)));

s32 MBi_IsSendEnabled(void) {
    s32 result = FALSE;
    BOOL secondCheck = result;
    BOOL firstCheck = result;
    struct MBiParam *work = gWirelessWork;
    if (work->mMPStarted == 1 && work->mDataQueued == 0) {
        firstCheck = TRUE;
    }
    if (firstCheck && work->mEndStarted == 0) {
        secondCheck = TRUE;
    }
    if (secondCheck && work->mConnectedAids != 0) {
        result = TRUE;
    }
    return result;
}

void MBi_OnInitializeDone(void) {
    MBi_CheckWmErrcode(0x80, WM_SetIndCallback(MBi_ParentCallback));
    MBi_CheckWmErrcode(
        0x1d, WM_SetLifeTime(MBi_ParentCallback, mbi_life_table_no, mbi_life_cam, mbi_life_frame, mbi_life_mp));
}

void ReportMbEnded(void *eventArg) {
    void (*callback)(s32, void *);

    gWirelessWork->mMbIsStarted = 0;
    mbc->mIsMbInitialized = 0;
    callback = gWirelessWork->mCallback;
    if (callback == 0) {
        return;
    }
    callback(0x11, eventArg);
}

void MBi_ParentCallback(struct WirelessMessage *message) {
    s32 command;
    s32 replyState;
    struct MBiParam *linkedWork;
    struct MB_CommPWork *commWork;
    s32 mpFreq;
    struct MBiParam *startMpWork;
    struct MBiParam *unlinkedWork;
    struct MBiParam *forwardWork;
    s32 state;
    struct MBiParam *mpStartedWork;
    u32 childIndex;
    u32 activeCount;
    struct MB_CommPWork *parentWork;
    s32 resultCode;
    struct MBiParam *failedWork;
    struct MBiParam *queuedWork;
    struct MBiParam *restartWork;
    struct MBiParam *leaveWork;
    s32 indication;

    command = message->mCommand;
    switch (command) {
        case 0:
            if (message->mResultCode != 0) {
                gWirelessWork->mCallback(0x100, message);
                return;
            }
            MBi_OnInitializeDone();
            return;
        case 0x1d:
            if (message->mResultCode != 0) {
                gWirelessWork->mCallback(0x100, message);
                return;
            }
            MBi_CheckWmErrcode(7, WM_SetParentParameter(MBi_ParentCallback, &gWirelessWork->mParentParameter));
            return;
        case 7:
            gWirelessWork->mCallback(0x15, message);
            MBi_CheckWmErrcode(0x19, WM_SetBeaconIndication(MBi_ParentCallback, 1));
            return;
        case 0x19:
            if (gWirelessWork->mEndStarted == 0) {
                if (message->mResultCode != 0) {
                    gWirelessWork->mCallback(0x100, message);
                    return;
                }
                MBi_CheckWmErrcode(8, WMi_StartParentEx(MBi_ParentCallback, mbi_power_save_mode));
                return;
            }
            if (message->mResultCode != 0) {
                gWirelessWork->mEndStarted = 0;
                gWirelessWork->mCallback(0x100, message);
                return;
            }
            ReportMbEnded(message);
            return;
        case 8:
            if (message->mResultCode != 0) {
                gWirelessWork->mCallback(0x100, message);
                return;
            }
            replyState = message->mReplyHalves[0];
            switch (replyState) {
                case 0x1a:
                    break;
                case 0:
                    gWirelessWork->mConnectedAids = 0;
                    gWirelessWork->mMPStarted = 0;
                    return;
                case 7:
                    linkedWork = gWirelessWork;
                    if (linkedWork->mEndStarted == 1) {
                        return;
                    }
                    linkedWork->mConnectedAids = linkedWork->mConnectedAids | (1 << message->mLength);
                    gWirelessWork->mCallback(0, message);
                    if (gWirelessWork->mMPStarted == 0) {
                        commWork = mbc;
                        if (commWork->mStartMpBusy == 0) {
                            mpFreq = 1;
                            commWork->mStartMpBusy = mpFreq;
                            if (gWirelessWork->mContSend != 0) {
                                mpFreq = 0;
                            }
                            startMpWork = gWirelessWork;
                            MBi_CheckWmErrcode(0xe,
                                               WM_StartMPEx(MBi_ParentCallback, startMpWork->mReceiveBuffer,
                                                            startMpWork->mReceiveBufferSize, startMpWork->mSendBuffer,
                                                            startMpWork->mSendBufferSize, mpFreq, 0, 0, 0, 1, 1));
                            return;
                        }
                    }
                    if (MBi_IsSendEnabled() == 0) {
                        return;
                    }
                    gWirelessWork->mCallback(0x19, 0);
                    return;
                case 9:
                    unlinkedWork = gWirelessWork;
                    unlinkedWork->mConnectedAids = unlinkedWork->mConnectedAids & ~(1 << message->mLength);
                    gWirelessWork->mCallback(1, message);
                    return;
                case 2:
                    forwardWork = gWirelessWork;
                    if (forwardWork->mEndStarted == 1) {
                        return;
                    }
                    forwardWork->mCallback(0x1c, message);
                    return;
                default:
                    gWirelessWork->mCallback(0x100, message);
                    return;
            }
            break;
        case 0xe:
            mbc->mStartMpBusy = 0;
            state = message->mState;
            switch (state) {
                case 0xa:
                    gWirelessWork->mMPStarted = 1;
                    mpStartedWork = gWirelessWork;
                    if (mpStartedWork->mEndStarted != 0) {
                        return;
                    }
                    mpStartedWork->mCallback(0x19, 0);
                    return;
                case 0xb:
                    gWirelessWork->mCallback(3, message->mRecvBuf);
                    return;
                default:
                    gWirelessWork->mCallback(0x100, message);
                    return;
            }
            break;
        case 0xf:
            parentWork = mbc;
            if (parentWork->mUseWvrFlag != 0) {
                activeCount = 0;
                for (childIndex = 0; childIndex < MULTIBOOT_MAX_CHILDREN; childIndex++) {
                    if (parentWork->mPCommState[childIndex] != 0) {
                        activeCount++;
                        if (activeCount >= 2) {
                            break;
                        }
                    }
                }
                if (activeCount == 1) {
                    OS_SpinWait(0x32c8);
                }
            }
            gWirelessWork->mDataQueued = 0;
            resultCode = message->mResultCode;
            if (resultCode == 0) {
                gWirelessWork->mCallback(2, message);
                queuedWork = gWirelessWork;
                if (queuedWork->mEndStarted != 0) {
                    return;
                }
                queuedWork->mCallback(0x19, 0);
                return;
            }
            if (resultCode == 0xa) {
                gWirelessWork->mCallback(0x2a, message);
                return;
            }
            gWirelessWork->mCallback(0x13, message);
            failedWork = gWirelessWork;
            if (failedWork->mEndStarted != 0) {
                return;
            }
            failedWork->mCallback(0x19, 0);
            return;
        case 1:
            if (mbc->mIsStartedEx == 0) {
                if (message->mResultCode != 0) {
                    (restartWork = gWirelessWork)->mEndStarted = 0;
                    gWirelessWork->mCallback(0x100, message);
                    return;
                }
                (restartWork = gWirelessWork)->mConnectedAids = 0;
                gWirelessWork->mMPStarted = 0;
                MBi_CheckWmErrcode(2, WM_End(MBi_ParentCallback));
                return;
            }
            WM_SetPortCallback(1, 0, 0);
            WM_SetIndCallback(0);
            if (message->mResultCode != 0) {
                gWirelessWork->mEndStarted = 0;
                gWirelessWork->mCallback(0x100, message);
                return;
            }
            MBi_CheckWmErrcode(0x19, WM_SetBeaconIndication(MBi_ParentCallback, 0));
            return;
        case 2:
            if (message->mResultCode != 0) {
                gWirelessWork->mEndStarted = 0;
                gWirelessWork->mCallback(0x100, message);
                return;
            }
            ReportMbEnded(message);
            return;
        case 0xd:
            if (message->mResultCode != 0) {
                return;
            }
            leaveWork = gWirelessWork;
            leaveWork->mConnectedAids = leaveWork->mConnectedAids & ~message->mReplyHalves[1];
            return;
        case 0x80:
            indication = message->mState - 0x10;
            switch (indication) {
                case 0:
                    gWirelessWork->mCallback(0x1d, message);
                    return;
                case 1:
                    gWirelessWork->mCallback(0x1f, message);
                    return;
                case 2:
                    gWirelessWork->mCallback(0x20, message);
                    return;
                case 3:
                    gWirelessWork->mCallback(0x21, message);
                    return;
                case 6:
                    OS_Terminate();
                    return;
                case 4:
                case 5:
                case 7:
                default:
                    break;
            }
            break;
        default:
            gWirelessWork->mCallback(0x100, message);
            return;
    }
}

void ProcessMultiBootChildPortMessage(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        return;
    }
    switch (message->mState) {
        case 7:
        case 9:
            break;
        case 21:
            gWirelessWork->mCallback(9, message);
            break;
        case 25:
        case 26:
            break;
    }
}

static inline BOOL IsSameMacAddress(u8 *macA, u8 *macB) {
    return macA[0] == macB[0] && macA[1] == macB[1] && macA[2] == macB[2] && macA[3] == macB[3] && macA[4] == macB[4] &&
           macA[5] == macB[5];
}

static inline int StartConnect(WirelessMessageCallback callback, u16 *pInfo, void *ssid) {
    return WM_StartConnectEx(callback, pInfo, ssid, 1, 0);
}

void MBi_ChildCallback(struct WirelessMessage *result) {
    struct MBiParam *work;
    struct ScanEntry *entries;
    s32 entryNo;

    work = gWirelessWork;
    switch (result->mCommand) {
        case 0:
            if (result->mResultCode != 0) {
                work->mCallback(0x100, result);
                return;
            }
            work->mCallback(21, result);
            MBi_CheckWmErrcode(
                29, WM_SetLifeTime(MBi_ChildCallback, mbi_life_table_no, mbi_life_cam, mbi_life_frame, mbi_life_mp));
            return;
        case 29:
            if (result->mResultCode != 0) {
                work->mCallback(0x100, result);
                return;
            }
            gScanParams.mScanBuf = work->mScanBuffer;
            if (gScanParams.mChannel == 0) {
                gScanParams.mChannel = 1;
            }
            if (gScanParams.mMaxChannelTime == 0) {
                gScanParams.mMaxChannelTime = MULTIBOOT_SCAN_DEFAULT_MAX_CHANNEL_TIME;
            }
            gScanParams.mBssid[0] = 0xff;
            gScanParams.mBssid[1] = 0xff;
            gScanParams.mBssid[2] = 0xff;
            gScanParams.mBssid[3] = 0xff;
            gScanParams.mBssid[4] = 0xff;
            gScanParams.mBssid[5] = 0xff;
            work->mRepeatScan = 1;
            work->mScanChannelFlag = 1;
            MBi_CheckWmErrcode(10, WM_StartScan(MBi_ChildCallback, &gScanParams));
            return;
        case 10:
            if (result->mResultCode != 0) {
                work->mCallback(0x100, result);
                return;
            }
            switch (result->mReplyState) {
                case 3:
                    return;
                case 5:
                    entries = work->mScanEntries;
                    for (entryNo = 0; entryNo < work->mScanEntryCount; entryNo++) {
                        if (IsSameMacAddress(result->mMacAddress, entries[entryNo].mMessage.mMacAddress)) {
                            entries[entryNo].mMessage.mGameInfoLength = result->mGameInfoLength;
                            entries[entryNo].mMessage.mGameInfo = result->mGameInfo;
                            DC_InvalidateRange(&work->mScanEntries[entryNo], 0xc0);
                            MI_DmaCopy16(gWirelessDmaNo, work->mScanBuffer, &work->mScanEntries[entryNo], 0xc0);
                            work->mLastScanEntry = entryNo;
                            goto done;
                        }
                    }
                    if (entryNo < 16) {
                        work->mScanEntryCount = entryNo + 1;
                        MIi_CpuCopy16(result, &entries[entryNo].mMessage, 0xb8);
                        DC_InvalidateRange(&work->mScanEntries[entryNo], 0xc0);
                        MI_DmaCopy16(gWirelessDmaNo, work->mScanBuffer, &work->mScanEntries[entryNo], 0xc0);
                        work->mLastScanEntry = entryNo;
                    }
                done:
                    work->mCallback(4, result);
                    if (work->mRepeatScan == 0) {
                        return;
                    }
                    if (work->mScanChannelFlag != 0) {
                        if (changeScanChannel(&gScanParams) == 0) {
                            MBi_CommEnd();
                        }
                    }
                    MBi_CheckWmErrcode(10, WM_StartScan(MBi_ChildCallback, &gScanParams));
                    return;
                case 4:
                    work->mCallback(5, result);
                    if (work->mRepeatScan == 0) {
                        return;
                    }
                    if (work->mScanChannelFlag != 0) {
                        if (changeScanChannel(&gScanParams) == 0) {
                            MBi_CommEnd();
                        }
                    }
                    MBi_CheckWmErrcode(10, WM_StartScan(MBi_ChildCallback, &gScanParams));
                    return;
                default:
                    work->mCallback(0x100, result);
                    return;
            }
        case 11:
            if (result->mResultCode != 0) {
                work->mCallback(0x100, result);
                return;
            }
            MBi_CheckWmErrcode(12, StartConnect(MBi_ChildCallback, work->mPInfo, 0));
            return;
        case 12:
            if (result->mResultCode != 0) {
                work->mScanEntryCount = 0;
                work->mCallback(11, result);
                return;
            }
            switch (result->mReplyState) {
                case 6:
                    work->mConnectedAids = 0;
                    work->mMPStarted = 1;
                    return;
                case 7:
                    work->mMyAid = result->mOwnAid;
                    work->mCallback(6, result);
                    work->mConnectedAids = 1;
                    if (WM_SetPortCallback(1, (WMCallback) ProcessMultiBootChildPortMessage, 0) != 0) {
                        return;
                    }
                    MBi_CheckWmErrcode(14,
                                       WM_StartMPEx(MBi_ChildCallback, work->mReceiveBuffer, work->mReceiveBufferSize,
                                                    work->mSendBuffer, work->mSendBufferSize,
                                                    work->mContSend != 0 ? 0 : 1, 0, 0, 0, 1, 1));
                    return;
                case 9:
                    work->mCallback(10, result);
                    work->mConnectedAids = 0;
                    work->mMPStarted = 0;
                    return;
                case 26:
                    return;
                default:
                    work->mCallback(0x100, result);
                    return;
            }
        case 14:
            switch (result->mState) {
                case 10:
                    work->mMPStarted = 1;
                    if (MBi_IsSendEnabled() == 0) {
                        return;
                    }
                    work->mCallback(25, 0);
                    return;
                case 12:
                    return;
                case 13:
                    return;
                default:
                    work->mCallback(0x100, result);
                    return;
            }
        case 15:
            work->mDataQueued = 0;
            if (result->mResultCode == 0) {
                work->mCallback(8, result);
            } else if (result->mResultCode == 9) {
                work->mCallback(41, result);
            } else {
                work->mCallback(18, result);
            }
            if (gWirelessWork->mEndStarted != 0) {
                return;
            }
            work->mCallback(25, 0);
            return;
        case 1:
            if (result->mResultCode != 0) {
                work->mEndStarted = 0;
                work->mCallback(0x100, result);
                return;
            }
            work->mConnectedAids = 0;
            gWirelessWork->mMPStarted = 0;
            MBi_CheckWmErrcode(2, WM_End(MBi_ChildCallback));
            return;
        case 2:
            if (result->mResultCode != 0) {
                work->mEndStarted = 0;
                work->mCallback(0x100, result);
                return;
            }
            ReportMbEnded(result);
            return;
        case 21:
            if (MBi_IsSendEnabled() == 0) {
                return;
            }
            work->mCallback(25, 0);
            return;
        case 0x80:
            switch (result->mState) {
                case 22:
                    OS_Terminate();
                    break;
                case 23:
                    break;
            }
            return;
        default:
            work->mCallback(0x100, result);
            return;
    }
}

s32 MBi_GetBeaconPeriodDispersion(void) {
    u8 macAddress[6];
    u32 byteSum;
    s32 i;

    OS_GetMacAddress(macAddress);
    for (i = 0, byteSum = 0; i < 6; i++) {
        byteSum += macAddress[i];
    }
    byteSum = (byteSum + SYSTEM_WORK_PTR->mVblankCount) * 7;
    return byteSum % 0x14;
}

s32 MB_Init(u8 *buffer, MBUserInfo *user, s32 ggid, s32 tgid, s32 dmaNo) {
    static u16 *gameNameCursor = L"multiboot";
    struct MBiParam *wirelessWork;
    MB_CommPWork *parentWork;
    u32 savedInterrupts;
    s32 i;
    u16 letter;
    u16 *unameCursor;
    u16 *gnameCursor;
    s32 j;

    if (mbc != NULL && mbc->mIsMbInitialized != 0) {
        return 2;
    }
    wirelessWork = (struct MBiParam *) (((u32) buffer + 31) & ~31);
    parentWork = (MB_CommPWork *) (((u32) wirelessWork + sizeof(*wirelessWork) + 31) & ~31);
    if (tgid == 0x10000) {
        tgid = WM_GetNextTgid();
    }
    savedInterrupts = OS_DisableInterrupts();
    mbi_life_table_no = 0xffff;
    mbi_life_frame = 5;
    mbi_life_cam = 40;
    mbi_life_mp = 40;
    mbi_power_save_mode = 1;
    gWirelessDmaNo = dmaNo;
    gWirelessWork = wirelessWork;
    mbc = parentWork;
    MIi_CpuClear32(0, wirelessWork, sizeof(struct MBiParam));
    MIi_CpuClear16(0, parentWork, 0x1340);
    unameCursor = wirelessWork->mUname;
    for (i = 0; i < user->mNameLength; i++) {
        *unameCursor++ = user->mName[i];
    }
    gnameCursor = wirelessWork->mGameName;
    j = 0;
    do {
        letter = *gameNameCursor;
        if (!letter) {
            break;
        }
        gameNameCursor++;
        j++;
        *gnameCursor = letter;
        gnameCursor++;
    } while (j < 16);
    MI_CpuCopy8(user, &parentWork->mUser, sizeof(MBUserInfo));
    if (user->mNameLength < 10) {
        parentWork->mUser.mName[user->mNameLength] = 0;
    }
    wirelessWork->mSendDataSize = MULTIBOOT_PARENT_SEND_DATA_SIZE;
    wirelessWork->mReceiveDataSize = MULTIBOOT_PARENT_RECEIVE_DATA_SIZE;
    wirelessWork->mSendBufferSize = 0;
    wirelessWork->mReceiveBufferSize = 0;
    wirelessWork->mContSend = 1;
    wirelessWork->mReceiveBuffer = (s32) parentWork->mRecvBuffer;
    wirelessWork->mParentParameter.mEntryFlag = 0;
    wirelessWork->mParentParameter.mMultiBootFlag = 0;
    wirelessWork->mParentParameter.mCsFlag = 1;
    wirelessWork->mParentParameter.mKsFlag = 0;
    wirelessWork->mParentParameter.mGgid = ggid;
    wirelessWork->mParentParameter.mTgid = tgid;
    wirelessWork->mParentParameter.mBeaconPeriod = MBi_GetBeaconPeriodDispersion() + MULTIBOOT_BEACON_PERIOD_BASE;
    wirelessWork->mParentParameter.mMaxEntry = MULTIBOOT_MAX_CHILDREN;
    wirelessWork->mDataQueued = 0;
    wirelessWork->mMbIsStarted = 0;
    parentWork->mIsMbInitialized = 1;
    parentWork->mStartMpBusy = 0;
    OS_RestoreInterrupts(savedInterrupts);
    return 0;
}

u32 MBi_IsCommSizeValid(u32 sendDataSize, u32 receiveDataSize, u32 maxChildren) {
    s32 totalSize;
    if (sendDataSize > 0x1fe || sendDataSize < 0xe4) {
        return 0;
    }
    if (receiveDataSize > 0x10 || receiveDataSize < 8) {
        return 0;
    }
    totalSize = (sendDataSize + 0x26) * 4 + 0x14a + maxChildren * ((receiveDataSize + 0x20) * 4 + 0x70);
    if (totalSize < 0x15e0) {
        return 1;
    }
    return 0;
}

s32 MB_SetParentCommParam(s32 sendDataSize, s32 maxChildren) {
    s32 savedInterrupts;

    savedInterrupts = OS_DisableInterrupts();
    if (gWirelessWork->mMbIsStarted != 0) {
        OS_RestoreInterrupts(savedInterrupts);
        return 0;
    }
    if (MBi_IsCommSizeValid(sendDataSize, MULTIBOOT_PARENT_RECEIVE_DATA_SIZE, maxChildren) == 0) {
        OS_RestoreInterrupts(savedInterrupts);
        return 0;
    }
    gWirelessWork->mParentParameter.mMaxEntry = maxChildren;
    gWirelessWork->mSendDataSize = sendDataSize;
    gWirelessWork->mReceiveDataSize = MULTIBOOT_PARENT_RECEIVE_DATA_SIZE;
    OS_RestoreInterrupts(savedInterrupts);
    return 1;
}

s32 MBi_StartCommon(void) {
    s32 result;

    gWirelessWork->mMPStarted = 0;
    gWirelessWork->mConnectedAids = 0;
    gWirelessWork->mEndStarted = 0;
    gWirelessWork->mGameName[8] = 0;
    MBi_SetMaxScanTime(0xa);
    if (mbc->mIsStartedEx == 0) {
        do {
            result = WM_Initialize(gWMSysBuf, gWirelessWork->mWirelessCallback, gWirelessDmaNo);
        } while (result == 4);
        if (result != 2) {
            return 8;
        }
        WM_SetIndCallback(gWirelessWork->mWirelessCallback);
        gWirelessWork->mMbIsStarted = 1;
        return 0;
    }
    WM_SetIndCallback(gWirelessWork->mWirelessCallback);
    gWirelessWork->mMbIsStarted = 1;
    MBi_OnInitializeDone();
    return 0;
}

s32 MBi_StartParentCore(u16 channel) {
    OSIntrMode savedInterrupts;
    MB_CommPWork *parentWork;
    s32 result;
    MBParentStateCallback callback;
    s32 i;

    savedInterrupts = OS_DisableInterrupts();
    gWirelessWork->mParentParameter.mChannel = channel;
    parentWork = mbc;
    gWMSysBuf = (void *) (((u32) parentWork + sizeof(*parentWork) + 31) & ~31);
    callback = parentWork->mParentCallback;
    MIi_CpuClear16(0, parentWork->mChildUser, 0x69c0);
    MB_CommSetParentStateCallback(callback);
    mbc->mBlockSizeMax = gWirelessWork->mSendDataSize - 6;
    MBi_SetChildMPMaxSize(gWirelessWork->mReceiveDataSize);
    MBi_SetParentPieceBuffer(&mbc->mReqDataBuf);
    for (i = 0; i < MULTIBOOT_MAX_CHILDREN; i++) {
        mbc->mPCommState[i] = 0;
        mbc->mChildEntryIndex[i] = -1;
    }
    mbc->mEntryCount = 0;
    MIi_CpuClear16(0, mbc->mFiles, sizeof(mbc->mFiles));
    MI_CpuFill8(mbc->mReq2child, 0, MULTIBOOT_MAX_CHILDREN * 2);
    gWirelessWork->mMode = 1;
    gWirelessWork->mCallback = (void (*)(s32, void *)) MBi_CommParentCallback;
    gWirelessWork->mWirelessCallback = MBi_ParentCallback;
    gWirelessWork->mParentParameter.mParentMaxSize = gWirelessWork->mSendDataSize;
    gWirelessWork->mSendBufferSize = (gWirelessWork->mParentParameter.mParentMaxSize + 35) & ~31;
    gWirelessWork->mParentParameter.mChildMaxSize = gWirelessWork->mReceiveDataSize;
    gWirelessWork->mReceiveBufferSize =
        (((gWirelessWork->mParentParameter.mChildMaxSize + 14) * MULTIBOOT_MAX_CHILDREN + 41) & ~31) << 1;
    MB_InitSendGameInfoStatus();
    result = MBi_StartCommon();
    OS_RestoreInterrupts(savedInterrupts);
    mbc->mUseWvrFlag = PXI_IsCallbackReady(15, 1);
    return result;
}

s32 MB_StartParentFromIdle(u16 channel) {
    mbc->mIsStartedEx = 1;
    return MBi_StartParentCore(channel);
}

s32 MBi_CallReset(void) {
    s32 result;

    result = WM_Reset(gWirelessWork->mWirelessCallback);
    MBi_CheckWmErrcode(1, result);
    if (result == 2) {
        result = 0;
    }
    return result;
}

void MBi_OnReset(void) {
    MBi_CallReset();
}

s32 MBi_CommEnd(void) {
    s32 result;
    s32 savedInterrupts;
    struct MBiParam *work;

    result = 1;
    savedInterrupts = OS_DisableInterrupts();
    work = gWirelessWork;
    if (work->mMbIsStarted == 0) {
        ReportMbEnded(0);
    } else if (work->mEndStarted == 0) {
        work->mRepeatScan = 0;
        gWirelessWork->mEndStarted = TRUE;
        if (MBi_IsTaskAvailable() != 0) {
            MBi_EndTaskThread(MBi_OnReset);
            result = 0;
        } else {
            result = MBi_CallReset();
        }
    }
    OS_RestoreInterrupts(savedInterrupts);
    return result;
}

void MB_EndToIdle(void) {
    OSIntrMode savedInterrupts;

    savedInterrupts = OS_DisableInterrupts();
    if (mbc->mIsStartedEx == 0) {
        OS_Terminate();
    }
    MBi_CommEnd();
    OS_RestoreInterrupts(savedInterrupts);
}

// The work area as seen from one of its file entries.
static inline MB_CommPWork *GetEntryWork(u32 entryIndex) {
    return (MB_CommPWork *) ((u8 *) mbc + entryIndex * sizeof(struct RegisteredFile));
}

void MB_DisconnectChild(u32 childIndex) {
    u32 childBit;
    s32 entryIndex;
    s32 slot;

    WM_Disconnect(MBi_ParentCallback, childIndex);
    if (childIndex == 0) {
        return;
    }
    if (childIndex >= 16) {
        return;
    }
    slot = childIndex - 1;
    mbc->mChildversion[slot] = 0;
    MI_CpuFill8(&mbc->mChildggid[slot], 0, 4);
    MI_CpuFill8(&mbc->mChildUser[slot], 0, 22);
    MBi_ClearParentPieceBuffer(childIndex);
    mbc->mReq2child[slot] = 0;
    entryIndex = mbc->mChildEntryIndex[slot];
    if (entryIndex != -1) {
        GetEntryWork((u8) entryIndex)->mFiles[0].mGameinfoChildBmp &= ~(1 << childIndex);
        GetEntryWork((u8) entryIndex)->mFiles[0].mGameinfoChangedBmp |= 1 << childIndex;
        mbc->mChildEntryIndex[childIndex - 1] = -1;
        GetEntryWork((u8) entryIndex)->mFiles[0].mPollbmp &= ~(1 << childIndex);
    }
    childBit = 1 << childIndex;
    if (mbc->mChildEntryBmp & childBit) {
        mbc->mChildNum--;
        mbc->mChildEntryBmp &= ~childBit;
    }
    mbc->mPCommState[slot] = 0;
}

void MBi_SetMaxScanTime(s32 maxChannelTime) {
    gScanParams.mMaxChannelTime = maxChannelTime;
}

s32 MBi_SetMPData(WMCallback callback, void *data, u16 dataSize, u16 unusedValue, u16 childMask) {
    s32 result;

    result = WM_SetMPDataToPortEx(callback, 0, data, dataSize, childMask, 1, 3);
    MBi_CheckWmErrcode(0xf, result);
    return result;
}

int MBi_SendMP(void *data, u32 size, u32 childMask) {
    struct MBiParam *work;
    s32 result;
    u16 sizeHalfword = size;
    u16 childMaskHalfword = childMask;

    work = gWirelessWork;
    if (work->mMPStarted == 0 || work->mEndStarted == 1) {
        return 1;
    }
    switch (work->mMode) {
        case 1:
            result = MBi_SetMPData(work->mWirelessCallback, data, sizeHalfword, work->mContSend == 0 ? 1000 : 0,
                                   childMaskHalfword);
            if (result == 2) {
                gWirelessWork->mDataQueued = 1;
            }
            return result == 2 ? 0 : result;
        case 2:
            result = MBi_SetMPData((WMCallback) MBi_ChildCallback, data, sizeHalfword, 0, childMaskHalfword);
            if (result == 2) {
                gWirelessWork->mDataQueued = 1;
            }
            return result == 2 ? 0 : result;
    }
    return 1;
}

s32 MBi_GetGgid(void) {
    return gWirelessWork->mParentParameter.mGgid;
}

u16 MBi_GetTgid(void) {
    return gWirelessWork->mParentParameter.mTgid;
}

u8 MBi_GetAttribute(void) {
    struct MBiParam *work;
    s32 multiBootBit;
    s32 entryBit;
    s32 ksBit;
    s32 csBit;

    work = gWirelessWork;
    if (work->mParentParameter.mMultiBootFlag != 0) {
        multiBootBit = WIRELESS_ATTRIBUTE_MULTIBOOT;
    } else {
        multiBootBit = 0;
    }
    if (work->mParentParameter.mEntryFlag != 0) {
        entryBit = WIRELESS_ATTRIBUTE_ENTRY;
    } else {
        entryBit = 0;
    }
    if (work->mParentParameter.mKsFlag != 0) {
        ksBit = WIRELESS_ATTRIBUTE_KS_FLAG;
    } else {
        ksBit = 0;
    }
    if (work->mParentParameter.mCsFlag != 0) {
        csBit = WIRELESS_ATTRIBUTE_CS_FLAG;
    } else {
        csBit = 0;
    }
    return csBit | (ksBit | (entryBit | multiBootBit));
}

s32 MBi_IsStarted(void) {
    return gWirelessWork->mMbIsStarted == 1;
}

void MBi_CheckWmErrcode(s32 command, s32 resultCode) {
    struct MBiErrorReport report;

    if (resultCode == 2 || resultCode == 0) {
        return;
    }
    report.mCommand = command;
    report.mResultCode = resultCode;
    gWirelessWork->mCallback(0xff, &report);
}
