#include "multiboot_parent_control.h"
#include "low_entropy_data_and_halt.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "indication_and_port_callbacks.h"
#include "wireless_end_parent_and_scan.h"
#include "wireless_scan_and_connect.h"
#include "wireless_start_mp_ex_request.h"
#include "wireless_set_mp_data_request.h"
#include "wireless_parameter_requests.h"
#include "mac_address_getter.h"
#include "cpu_byte_fill_copy.h"
#include "wireless_initialize_request.h"
#include "multiboot_parent_receive_callback.h"
#include "multiboot_game_info_beacons.h"
#include "arm_fifo_messaging.h"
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
    MBi_CheckWmErrcode(WIRELESS_REQUEST_EVENT_REPORT, WM_SetIndCallback(MBi_ParentCallback));
    MBi_CheckWmErrcode(WIRELESS_REQUEST_SET_TIMEOUT, WM_SetLifeTime(MBi_ParentCallback, mbi_life_table_no, mbi_life_cam,
                                                                    mbi_life_frame, mbi_life_mp));
}

void ReportMbEnded(void *eventArg) {
    void (*callback)(s32, void *);

    gWirelessWork->mMbIsStarted = 0;
    mbc->mIsMbInitialized = 0;
    callback = gWirelessWork->mCallback;
    if (callback == 0) {
        return;
    }
    callback(MULTIBOOT_EVENT_ENDED, eventArg);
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
        case WIRELESS_REQUEST_POWER_UP_STACK:
            if (message->mResultCode != 0) {
                gWirelessWork->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, message);
                return;
            }
            MBi_OnInitializeDone();
            return;
        case WIRELESS_REQUEST_SET_TIMEOUT:
            if (message->mResultCode != 0) {
                gWirelessWork->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, message);
                return;
            }
            MBi_CheckWmErrcode(WIRELESS_REQUEST_CONFIGURE_HOST,
                               WM_SetParentParameter(MBi_ParentCallback, &gWirelessWork->mParentParameter));
            return;
        case WIRELESS_REQUEST_CONFIGURE_HOST:
            gWirelessWork->mCallback(MULTIBOOT_EVENT_STARTED, message);
            MBi_CheckWmErrcode(WIRELESS_REQUEST_WATCH_BEACONS, WM_SetBeaconIndication(MBi_ParentCallback, 1));
            return;
        case WIRELESS_REQUEST_WATCH_BEACONS:
            if (gWirelessWork->mEndStarted == 0) {
                if (message->mResultCode != 0) {
                    gWirelessWork->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, message);
                    return;
                }
                MBi_CheckWmErrcode(WIRELESS_REQUEST_OPEN_HOST,
                                   WMi_StartParentEx(MBi_ParentCallback, mbi_power_save_mode));
                return;
            }
            if (message->mResultCode != 0) {
                gWirelessWork->mEndStarted = 0;
                gWirelessWork->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, message);
                return;
            }
            ReportMbEnded(message);
            return;
        case WIRELESS_REQUEST_OPEN_HOST:
            if (message->mResultCode != 0) {
                gWirelessWork->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, message);
                return;
            }
            replyState = message->mReplyHalves[0];
            switch (replyState) {
                case WIRELESS_STATE_SELF_DISCONNECTED:
                    break;
                case WIRELESS_STATE_SESSION_START:
                    gWirelessWork->mConnectedAids = 0;
                    gWirelessWork->mMPStarted = 0;
                    return;
                case WIRELESS_STATE_LINKED:
                    linkedWork = gWirelessWork;
                    if (linkedWork->mEndStarted == 1) {
                        return;
                    }
                    linkedWork->mConnectedAids = linkedWork->mConnectedAids | (1 << message->mLength);
                    gWirelessWork->mCallback(MULTIBOOT_EVENT_CHILD_CONNECTED, message);
                    if (gWirelessWork->mMPStarted == 0) {
                        commWork = mbc;
                        if (commWork->mStartMpBusy == 0) {
                            mpFreq = 1;
                            commWork->mStartMpBusy = mpFreq;
                            if (gWirelessWork->mContSend != 0) {
                                mpFreq = 0;
                            }
                            startMpWork = gWirelessWork;
                            MBi_CheckWmErrcode(WIRELESS_REQUEST_BEGIN_EXCHANGE,
                                               WM_StartMPEx(MBi_ParentCallback, startMpWork->mReceiveBuffer,
                                                            startMpWork->mReceiveBufferSize, startMpWork->mSendBuffer,
                                                            startMpWork->mSendBufferSize, mpFreq, 0, 0, 0, 1, 1));
                            return;
                        }
                    }
                    if (MBi_IsSendEnabled() == 0) {
                        return;
                    }
                    gWirelessWork->mCallback(MULTIBOOT_EVENT_SEND_READY, 0);
                    return;
                case WIRELESS_STATE_UNLINKED:
                    unlinkedWork = gWirelessWork;
                    unlinkedWork->mConnectedAids = unlinkedWork->mConnectedAids & ~(1 << message->mLength);
                    gWirelessWork->mCallback(MULTIBOOT_EVENT_CHILD_DISCONNECTED, message);
                    return;
                case WIRELESS_STATE_FORWARD_UNLESS_RESETTING:
                    forwardWork = gWirelessWork;
                    if (forwardWork->mEndStarted == 1) {
                        return;
                    }
                    forwardWork->mCallback(MULTIBOOT_EVENT_SEND_BEACON, message);
                    return;
                default:
                    gWirelessWork->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, message);
                    return;
            }
            break;
        case WIRELESS_REQUEST_BEGIN_EXCHANGE:
            mbc->mStartMpBusy = 0;
            state = message->mState;
            switch (state) {
                case WIRELESS_STATE_EXCHANGE_BEGUN:
                    gWirelessWork->mMPStarted = 1;
                    mpStartedWork = gWirelessWork;
                    if (mpStartedWork->mEndStarted != 0) {
                        return;
                    }
                    mpStartedWork->mCallback(MULTIBOOT_EVENT_SEND_READY, 0);
                    return;
                case WIRELESS_STATE_EXCHANGE_PASS_RECV_BUFFER:
                    gWirelessWork->mCallback(MULTIBOOT_EVENT_DATA_RECEIVED, message->mRecvBuf);
                    return;
                default:
                    gWirelessWork->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, message);
                    return;
            }
            break;
        case WIRELESS_REQUEST_QUEUE_EXCHANGE_DATA:
            parentWork = mbc;
            if (parentWork->mUseWvrFlag != 0) {
                activeCount = 0;
                for (childIndex = 0; childIndex < MULTIBOOT_MAX_CHILDREN; childIndex++) {
                    if (parentWork->mPCommState[childIndex] != MULTIBOOT_PARENT_NONE) {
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
                gWirelessWork->mCallback(MULTIBOOT_EVENT_DATA_SENT, message);
                queuedWork = gWirelessWork;
                if (queuedWork->mEndStarted != 0) {
                    return;
                }
                queuedWork->mCallback(MULTIBOOT_EVENT_SEND_READY, 0);
                return;
            }
            if (resultCode == WIRELESS_RESULT_SEND_BACKLOG) {
                gWirelessWork->mCallback(MULTIBOOT_EVENT_SEND_BACKLOG, message);
                return;
            }
            gWirelessWork->mCallback(MULTIBOOT_EVENT_SEND_FAILED, message);
            failedWork = gWirelessWork;
            if (failedWork->mEndStarted != 0) {
                return;
            }
            failedWork->mCallback(MULTIBOOT_EVENT_SEND_READY, 0);
            return;
        case WIRELESS_REQUEST_RESTART:
            if (mbc->mIsStartedEx == 0) {
                if (message->mResultCode != 0) {
                    (restartWork = gWirelessWork)->mEndStarted = 0;
                    gWirelessWork->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, message);
                    return;
                }
                (restartWork = gWirelessWork)->mConnectedAids = 0;
                gWirelessWork->mMPStarted = 0;
                MBi_CheckWmErrcode(WIRELESS_REQUEST_CLOSE_STACK, WM_End(MBi_ParentCallback));
                return;
            }
            WM_SetPortCallback(1, 0, 0);
            WM_SetIndCallback(0);
            if (message->mResultCode != 0) {
                gWirelessWork->mEndStarted = 0;
                gWirelessWork->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, message);
                return;
            }
            MBi_CheckWmErrcode(WIRELESS_REQUEST_WATCH_BEACONS, WM_SetBeaconIndication(MBi_ParentCallback, 0));
            return;
        case WIRELESS_REQUEST_CLOSE_STACK:
            if (message->mResultCode != 0) {
                gWirelessWork->mEndStarted = 0;
                gWirelessWork->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, message);
                return;
            }
            ReportMbEnded(message);
            return;
        case WIRELESS_REQUEST_LEAVE:
            if (message->mResultCode != 0) {
                return;
            }
            leaveWork = gWirelessWork;
            leaveWork->mConnectedAids = leaveWork->mConnectedAids & ~message->mReplyHalves[1];
            return;
        case WIRELESS_REQUEST_EVENT_REPORT:
            indication = message->mState - WIRELESS_STATE_EVENT_FORWARD_FIRST;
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
            gWirelessWork->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, message);
            return;
    }
}

void ProcessMultiBootChildPortMessage(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        return;
    }
    switch (message->mState) {
        case WIRELESS_STATE_LINKED:
        case WIRELESS_STATE_UNLINKED:
            break;
        case WIRELESS_STATE_PORT_DATA_ARRIVED:
            gWirelessWork->mCallback(MULTIBOOT_EVENT_CHILD_DATA_RECEIVED, message);
            break;
        case WIRELESS_STATE_PORT_INIT:
        case WIRELESS_STATE_SELF_DISCONNECTED:
            break;
    }
}

static inline BOOL IsSameMacAddress(u8 *macA, u8 *macB) {
    return macA[0] == macB[0] && macA[1] == macB[1] && macA[2] == macB[2] && macA[3] == macB[3] && macA[4] == macB[4] &&
           macA[5] == macB[5];
}

static inline int StartConnect(WirelessMessageCallback callback, WMBssDesc *pInfo, void *ssid) {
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
                work->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, result);
                return;
            }
            work->mCallback(MULTIBOOT_EVENT_STARTED, result);
            MBi_CheckWmErrcode(WIRELESS_REQUEST_SET_TIMEOUT, WM_SetLifeTime(MBi_ChildCallback, mbi_life_table_no,
                                                                            mbi_life_cam, mbi_life_frame, mbi_life_mp));
            return;
        case WIRELESS_REQUEST_SET_TIMEOUT:
            if (result->mResultCode != 0) {
                work->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, result);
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
            MBi_CheckWmErrcode(WIRELESS_REQUEST_BEGIN_SEARCH, WM_StartScan(MBi_ChildCallback, &gScanParams));
            return;
        case WIRELESS_REQUEST_BEGIN_SEARCH:
            if (result->mResultCode != 0) {
                work->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, result);
                return;
            }
            switch (result->mReplyState) {
                case WIRELESS_STATE_SEARCH_NO_ACTION:
                    return;
                case WIRELESS_STATE_HOST_SIGHTED:
                    entries = work->mScanEntries;
                    for (entryNo = 0; entryNo < work->mScanEntryCount; entryNo++) {
                        if (IsSameMacAddress(result->mMacAddress, entries[entryNo].mMessage.mMacAddress)) {
                            entries[entryNo].mMessage.mGameInfoLength = result->mGameInfoLength;
                            entries[entryNo].mMessage.mGameInfo = result->mGameInfo;
                            DC_InvalidateRange(&work->mScanEntries[entryNo].mBssDesc,
                                               sizeof(work->mScanEntries[entryNo].mBssDesc));
                            MI_DmaCopy16(gWirelessDmaNo, work->mScanBuffer, &work->mScanEntries[entryNo].mBssDesc,
                                         sizeof(work->mScanEntries[entryNo].mBssDesc));
                            work->mLastScanEntry = entryNo;
                            goto done;
                        }
                    }
                    if (entryNo < 16) {
                        work->mScanEntryCount = entryNo + 1;
                        MIi_CpuCopy16(result, &entries[entryNo].mMessage, 0xb8);
                        DC_InvalidateRange(&work->mScanEntries[entryNo].mBssDesc,
                                           sizeof(work->mScanEntries[entryNo].mBssDesc));
                        MI_DmaCopy16(gWirelessDmaNo, work->mScanBuffer, &work->mScanEntries[entryNo].mBssDesc,
                                     sizeof(work->mScanEntries[entryNo].mBssDesc));
                        work->mLastScanEntry = entryNo;
                    }
                done:
                    work->mCallback(MULTIBOOT_EVENT_HOST_FOUND, result);
                    if (work->mRepeatScan == 0) {
                        return;
                    }
                    if (work->mScanChannelFlag != 0) {
                        if (changeScanChannel(&gScanParams) == 0) {
                            MBi_CommEnd();
                        }
                    }
                    MBi_CheckWmErrcode(WIRELESS_REQUEST_BEGIN_SEARCH, WM_StartScan(MBi_ChildCallback, &gScanParams));
                    return;
                case WIRELESS_STATE_SEARCH_EMPTY:
                    work->mCallback(MULTIBOOT_EVENT_HOST_NOT_FOUND, result);
                    if (work->mRepeatScan == 0) {
                        return;
                    }
                    if (work->mScanChannelFlag != 0) {
                        if (changeScanChannel(&gScanParams) == 0) {
                            MBi_CommEnd();
                        }
                    }
                    MBi_CheckWmErrcode(WIRELESS_REQUEST_BEGIN_SEARCH, WM_StartScan(MBi_ChildCallback, &gScanParams));
                    return;
                default:
                    work->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, result);
                    return;
            }
        case WIRELESS_REQUEST_STOP_SEARCH:
            if (result->mResultCode != 0) {
                work->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, result);
                return;
            }
            MBi_CheckWmErrcode(WIRELESS_REQUEST_ENTER_HOST, StartConnect(MBi_ChildCallback, work->mPInfo, 0));
            return;
        case WIRELESS_REQUEST_ENTER_HOST:
            if (result->mResultCode != 0) {
                work->mScanEntryCount = 0;
                work->mCallback(MULTIBOOT_EVENT_CONNECT_FAILED, result);
                return;
            }
            switch (result->mReplyState) {
                case WIRELESS_STATE_CHILD_SESSION_START:
                    work->mConnectedAids = 0;
                    work->mMPStarted = 1;
                    return;
                case WIRELESS_STATE_LINKED:
                    work->mMyAid = result->mOwnAid;
                    work->mCallback(MULTIBOOT_EVENT_CONNECTED_TO_PARENT, result);
                    work->mConnectedAids = 1;
                    if (WM_SetPortCallback(1, ProcessMultiBootChildPortMessage, 0) != 0) {
                        return;
                    }
                    MBi_CheckWmErrcode(WIRELESS_REQUEST_BEGIN_EXCHANGE,
                                       WM_StartMPEx(MBi_ChildCallback, work->mReceiveBuffer, work->mReceiveBufferSize,
                                                    work->mSendBuffer, work->mSendBufferSize,
                                                    work->mContSend != 0 ? 0 : 1, 0, 0, 0, 1, 1));
                    return;
                case WIRELESS_STATE_UNLINKED:
                    work->mCallback(MULTIBOOT_EVENT_PARENT_DISCONNECTED, result);
                    work->mConnectedAids = 0;
                    work->mMPStarted = 0;
                    return;
                case WIRELESS_STATE_SELF_DISCONNECTED:
                    return;
                default:
                    work->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, result);
                    return;
            }
        case WIRELESS_REQUEST_BEGIN_EXCHANGE:
            switch (result->mState) {
                case WIRELESS_STATE_EXCHANGE_BEGUN:
                    work->mMPStarted = 1;
                    if (MBi_IsSendEnabled() == 0) {
                        return;
                    }
                    work->mCallback(MULTIBOOT_EVENT_SEND_READY, 0);
                    return;
                case WIRELESS_STATE_EXCHANGE_IGNORED_FIRST:
                    return;
                case WIRELESS_STATE_EXCHANGE_IGNORED_SECOND:
                    return;
                default:
                    work->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, result);
                    return;
            }
        case WIRELESS_REQUEST_QUEUE_EXCHANGE_DATA:
            work->mDataQueued = 0;
            if (result->mResultCode == 0) {
                work->mCallback(MULTIBOOT_EVENT_CHILD_DATA_SENT, result);
            } else if (result->mResultCode == WIRELESS_RESULT_NO_ANSWER) {
                work->mCallback(MULTIBOOT_EVENT_CHILD_SEND_UNANSWERED, result);
            } else {
                work->mCallback(MULTIBOOT_EVENT_CHILD_SEND_FAILED, result);
            }
            if (gWirelessWork->mEndStarted != 0) {
                return;
            }
            work->mCallback(MULTIBOOT_EVENT_SEND_READY, 0);
            return;
        case WIRELESS_REQUEST_RESTART:
            if (result->mResultCode != 0) {
                work->mEndStarted = 0;
                work->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, result);
                return;
            }
            work->mConnectedAids = 0;
            gWirelessWork->mMPStarted = 0;
            MBi_CheckWmErrcode(WIRELESS_REQUEST_CLOSE_STACK, WM_End(MBi_ChildCallback));
            return;
        case WIRELESS_REQUEST_CLOSE_STACK:
            if (result->mResultCode != 0) {
                work->mEndStarted = 0;
                work->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, result);
                return;
            }
            ReportMbEnded(result);
            return;
        case WIRELESS_REQUEST_BEGIN_KEY_SHARE:
            if (MBi_IsSendEnabled() == 0) {
                return;
            }
            work->mCallback(MULTIBOOT_EVENT_SEND_READY, 0);
            return;
        case WIRELESS_REQUEST_EVENT_REPORT:
            switch (result->mState) {
                case WIRELESS_STATE_EVENT_FATAL:
                    OS_Terminate();
                    break;
                case WIRELESS_STATE_EVENT_IGNORED:
                    break;
            }
            return;
        default:
            work->mCallback(MULTIBOOT_EVENT_REQUEST_FAILED, result);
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
    if (user->mNameLength < MULTIBOOT_USER_NAME_LENGTH) {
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
        } while (result == WIRELESS_RESULT_SWITCHED_OFF);
        if (result != WIRELESS_CALL_QUEUED) {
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
        mbc->mPCommState[i] = MULTIBOOT_PARENT_NONE;
        mbc->mChildEntryIndex[i] = -1;
    }
    mbc->mEntryCount = 0;
    MIi_CpuClear16(0, mbc->mFiles, sizeof(mbc->mFiles));
    MI_CpuFill8(mbc->mReq2child, 0, MULTIBOOT_MAX_CHILDREN * 2);
    gWirelessWork->mMode = MULTIBOOT_MODE_PARENT;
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
    MBi_CheckWmErrcode(WIRELESS_REQUEST_RESTART, result);
    if (result == WIRELESS_CALL_QUEUED) {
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
    mbc->mReq2child[slot] = MULTIBOOT_CHILD_REQUEST_NONE;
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
    mbc->mPCommState[slot] = MULTIBOOT_PARENT_NONE;
}

void MBi_SetMaxScanTime(s32 maxChannelTime) {
    gScanParams.mMaxChannelTime = maxChannelTime;
}

s32 MBi_SetMPData(WMCallback callback, void *data, u16 dataSize, u16 unusedValue, u16 childMask) {
    s32 result;

    result = WM_SetMPDataToPortEx(callback, 0, data, dataSize, childMask, 1, 3);
    MBi_CheckWmErrcode(WIRELESS_REQUEST_QUEUE_EXCHANGE_DATA, result);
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
        case MULTIBOOT_MODE_PARENT:
            result = MBi_SetMPData(work->mWirelessCallback, data, sizeHalfword, work->mContSend == 0 ? 1000 : 0,
                                   childMaskHalfword);
            if (result == WIRELESS_CALL_QUEUED) {
                gWirelessWork->mDataQueued = 1;
            }
            return result == WIRELESS_CALL_QUEUED ? 0 : result;
        case MULTIBOOT_MODE_CHILD:
            result = MBi_SetMPData(MBi_ChildCallback, data, sizeHalfword, 0, childMaskHalfword);
            if (result == WIRELESS_CALL_QUEUED) {
                gWirelessWork->mDataQueued = 1;
            }
            return result == WIRELESS_CALL_QUEUED ? 0 : result;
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

    if (resultCode == WIRELESS_CALL_QUEUED || resultCode == 0) {
        return;
    }
    report.mCommand = command;
    report.mResultCode = resultCode;
    gWirelessWork->mCallback(MULTIBOOT_EVENT_REQUEST_REFUSED, &report);
}
