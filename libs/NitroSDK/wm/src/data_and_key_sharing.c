#include "data_and_key_sharing.h"
#include "processor_copy_and_fill_loops.h"
#include "wireless_command_messaging.h"
#include "crc16_and_bit_count.h"
#include "wm_api.h"
#include "mi_memory.h"
#include "processor_interrupt_flags_and_halt.h"
#include "wireless_set_mp_data_request.h"

// Starts sharing dataLength bytes per station on port between the stations in aidBitmap, using dsInfo as the work area.
// The parent sends the first data sets itself; a child waits for them.
int WM_StartDataSharing(WMDataSharing *dsInfo, u16 port, u16 aidBitmap, u16 dataLength, BOOL doubleMode) {
    int i;
    u32 cnt;
    u8 *cur;
    u32 bm = 1;
    u32 aid;
    int k;
    int result = WMi_CheckStateEx(2, WIRELESS_UNIT_STATE_PARENT_WITH_MP, WIRELESS_UNIT_STATE_CHILD_WITH_MP);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    if (dsInfo == 0) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if (port >= 0x10) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if (aidBitmap == 0) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    aid = WM_GetAID();
    if (aid == 0) {
        bm = WM_GetConnectedAIDs();
    }
    MIi_CpuClearFast(0, dsInfo, 0x820);
    dsInfo->mWriteIndex = 0;
    dsInfo->mSendIndex = 0;
    dsInfo->mReadIndex = 0;
    dsInfo->mMemberDataSize = dataLength;
    dsInfo->mPort = port;
    dsInfo->mMemberMask = 0;
    dsInfo->mDoubleMode = doubleMode != 0 ? 1 : 0;
    {
        u16 memberMask = aidBitmap | (1 << aid);
        dsInfo->mMemberMask = memberMask;
        cnt = CountSetBits(memberMask);
    }
    dsInfo->mStationNumber = cnt;
    dsInfo->mDataSetLength = dataLength * cnt;
    if (dsInfo->mDataSetLength > WIRELESS_DATA_SHARING_MAX_SET_LENGTH) {
        dsInfo->mMemberMask = 0;
        return WIRELESS_RESULT_BAD_INPUT;
    }
    dsInfo->mDataSetLength = dsInfo->mDataSetLength + 4;
    dsInfo->mStatus = WIRELESS_DATA_SHARING_RUNNING;
    if (aid == 0) {
        aid = bm | 1;
        for (i = 0; i < 4; i++) {
            dsInfo->mDs[i].mAidBitmap = dsInfo->mMemberMask & aid;
        }
        WM_SetPortCallback(port, (WirelessMessageCallback) WmDataSharingReceiveCallback_Parent, dsInfo);
        cur = (u8 *) dsInfo;
        for (k = 0; k < (dsInfo->mDoubleMode == 1 ? 2 : 1); k++) {
            dsInfo->mWriteIndex = (dsInfo->mWriteIndex + 1) & WIRELESS_DATA_SHARING_RING_LAST_INDEX;
            result = WM_SetMPDataToPortEx((WirelessMessageCallback) WmDataSharingSetDataCallback, dsInfo, cur,
                                          dsInfo->mDataSetLength, dsInfo->mMemberMask & bm, dsInfo->mPort, 1);
            if (result == WIRELESS_RESULT_NO_REMOTE) {
                dsInfo->mSeqNum[k] = WIRELESS_SEQ_NO_NONE;
                dsInfo->mSendIndex = (dsInfo->mSendIndex + 1) & WIRELESS_DATA_SHARING_RING_LAST_INDEX;
            } else if (result != WIRELESS_RESULT_SUCCEEDED && result != WIRELESS_CALL_QUEUED) {
                dsInfo->mStatus = WIRELESS_DATA_SHARING_FAILED;
                return WIRELESS_RESULT_REFUSED;
            }
            cur += 0x200;
        }
    } else {
        dsInfo->mSendIndex = WIRELESS_DATA_SHARING_RING_LAST_INDEX;
        WM_SetPortCallback(port, (WirelessMessageCallback) WmDataSharingReceiveCallback_Child, dsInfo);
    }
    return WIRELESS_RESULT_SUCCEEDED;
}

// Ends data sharing and removes the port callback; returns 3 when dsInfo is not running data sharing.
int WM_EndDataSharing(WMDataSharing *dsInfo) {
    if (dsInfo == 0) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if (dsInfo->mMemberMask == 0) {
        return WIRELESS_RESULT_BAD_PHASE;
    }
    WM_SetPortCallback(dsInfo->mPort, 0, 0);
    dsInfo->mMemberMask = 0;
    dsInfo->mStatus = WIRELESS_DATA_SHARING_OFF;
    return WIRELESS_RESULT_SUCCEEDED;
}

// Takes the next complete data set of all stations into receiveData and sends sendData for the next round. Returns 0
// when a data set was delivered, 5 when there is none yet and 1 after a send failure.
int WM_StepDataSharing(WMDataSharing *dsInfo, void *sendData, void *receiveData) {
    u32 bm;
    u32 aid;
    u32 got;
    u32 idx;
    u32 late;
    u32 res;
    u32 off;
    int apiResult = WMi_CheckStateEx(2, WIRELESS_UNIT_STATE_PARENT_WITH_MP, WIRELESS_UNIT_STATE_CHILD_WITH_MP);
    if (apiResult != WIRELESS_RESULT_SUCCEEDED) {
        return apiResult;
    }
    if (dsInfo == 0) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if (sendData == 0) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if (receiveData == 0) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    aid = WM_GetAID();
    if (aid == 0) {
        bm = WM_GetConnectedAIDs();
    }
    if (dsInfo->mStatus == WIRELESS_DATA_SHARING_FAILED) {
        return WIRELESS_RESULT_REFUSED;
    }
    if (dsInfo->mStatus != WIRELESS_DATA_SHARING_RUNNING && dsInfo->mStatus != WIRELESS_DATA_SHARING_RESEND) {
        return WIRELESS_RESULT_BAD_PHASE;
    }
    res = 5;
    if (aid == 0) {
        got = 0;
        late = 0;
        if (dsInfo->mStatus == WIRELESS_DATA_SHARING_RESEND) {
            dsInfo->mStatus = WIRELESS_DATA_SHARING_RUNNING;
            idx = (dsInfo->mWriteIndex + 3) & WIRELESS_DATA_SHARING_RING_LAST_INDEX;
            apiResult = WM_SetMPDataToPortEx((WirelessMessageCallback) WmDataSharingSetDataCallback, dsInfo,
                                             (u8 *) dsInfo + (idx << 9), dsInfo->mDataSetLength,
                                             dsInfo->mMemberMask & bm, dsInfo->mPort, 1);
            if (apiResult == WIRELESS_RESULT_NO_REMOTE) {
                dsInfo->mSeqNum[idx] = WIRELESS_SEQ_NO_NONE;
                dsInfo->mSendIndex = (dsInfo->mSendIndex + 1) & WIRELESS_DATA_SHARING_RING_LAST_INDEX;
            } else if (apiResult != WIRELESS_RESULT_SUCCEEDED && apiResult != WIRELESS_CALL_QUEUED) {
                dsInfo->mStatus = WIRELESS_DATA_SHARING_FAILED;
                return WIRELESS_RESULT_REFUSED;
            }
        }
        if (dsInfo->mReadIndex != dsInfo->mSendIndex) {
            off = dsInfo->mReadIndex << 9;
            *(u16 *) ((u8 *) dsInfo + off) |= 1;
            MIi_CpuCopy16((u8 *) dsInfo + (dsInfo->mReadIndex << 9), receiveData, 0x200);
            got = 1;
            res = 0;
            dsInfo->mCurrentSeqNum = dsInfo->mSeqNum[dsInfo->mReadIndex];
            dsInfo->mReadIndex = (dsInfo->mReadIndex + 1) & WIRELESS_DATA_SHARING_RING_LAST_INDEX;
            if (dsInfo->mDoubleMode == 0 && bm != 0 && *(u16 *) ((u8 *) dsInfo + (dsInfo->mWriteIndex << 9)) == 1) {
                late = got;
            } else {
                late = 0;
            }
        }
        WmDataSharingSendDataSet(dsInfo, 0);
        if (got != 0) {
            WmDataSharingReceiveData(dsInfo, 0, sendData);
            if (dsInfo->mDoubleMode == 0) {
                WmDataSharingSendDataSet(dsInfo, late);
            }
        }
    } else {
        got = 0;
        if (dsInfo->mStatus == WIRELESS_DATA_SHARING_RESEND) {
            got = 1;
            dsInfo->mStatus = WIRELESS_DATA_SHARING_RUNNING;
        } else if (dsInfo->mReadIndex != dsInfo->mWriteIndex) {
            off = dsInfo->mReadIndex << 9;
            if ((*(u16 *) ((u8 *) dsInfo + off) & 1) == 0) {
                *(u16 *) ((u8 *) dsInfo + off) |= 1;
            } else {
                MIi_CpuCopy16((u8 *) dsInfo + off, receiveData, 0x200);
                dsInfo->mCurrentSeqNum = dsInfo->mSeqNum[dsInfo->mReadIndex];
                got = 1;
                res = 0;
                dsInfo->mReadIndex = (dsInfo->mReadIndex + 1) & WIRELESS_DATA_SHARING_RING_LAST_INDEX;
            }
        }
        if (got != 0) {
            u8 *sendSlot = (u8 *) dsInfo + (dsInfo->mSendIndex << 9);
            MIi_CpuCopy16(sendData, sendSlot + 0x20, dsInfo->mMemberDataSize);
            apiResult =
                WM_SetMPDataToPortEx((WirelessMessageCallback) WmDataSharingSetDataCallback, dsInfo, sendSlot + 0x20,
                                     dsInfo->mMemberDataSize, dsInfo->mMemberMask, dsInfo->mPort, 1);
            dsInfo->mSendIndex = (dsInfo->mSendIndex + 1) & WIRELESS_DATA_SHARING_RING_LAST_INDEX;
            if (apiResult != WIRELESS_CALL_QUEUED && apiResult != WIRELESS_RESULT_SUCCEEDED) {
                dsInfo->mStatus = WIRELESS_DATA_SHARING_FAILED;
                res = 1;
            }
        }
    }
    return res;
}

// Send result callback of the data sharing sends: records the sequence number on success and the retry or error state
// otherwise.
void WmDataSharingSetDataCallback(PortSendCallbackMessage *callback) {
    WMArm9Buf *work = GetSystemWork();
    WirelessMessageCallback cb = work->indCb[callback->mPort];
    WMDataSharing *share = work->indArg[callback->mPort];
    u16 aid;
    if (cb != (WirelessMessageCallback) WmDataSharingReceiveCallback_Parent &&
        cb != (WirelessMessageCallback) WmDataSharingReceiveCallback_Child) {
        return;
    }
    if (share == 0) {
        return;
    }
    if (share != (WMDataSharing *) callback->mArg) {
        return;
    }
    aid = WM_GetAID();
    if (callback->mResultCode == 0) {
        if (aid != 0) {
            return;
        }
        share->mSeqNum[share->mSendIndex] = callback->mSeqNo >> 1;
        share->mSendIndex = (share->mSendIndex + 1) & WIRELESS_DATA_SHARING_RING_LAST_INDEX;
        return;
    }
    if (callback->mResultCode == WIRELESS_RESULT_SEND_BACKLOG) {
        if (aid != 0) {
            share->mSendIndex = (share->mSendIndex + 3) & WIRELESS_DATA_SHARING_RING_LAST_INDEX;
        }
        share->mStatus = WIRELESS_DATA_SHARING_RESEND;
        return;
    }
    share->mStatus = WIRELESS_DATA_SHARING_FAILED;
}

// Port callback of a parent: sends the next data set when a link comes up (7), a child's data arrived (0x15) or a
// link is lost (9).
void WmDataSharingReceiveCallback_Parent(WMInd *indication) {
    WMDataSharing *buf = indication->mArg;
    u32 bit;
    u32 enabled;
    u16 j;
    u16 idx;
    u32 mask;
    if (buf == 0) {
        return;
    }
    if (indication->mResultCode == 0) {
        switch (indication->mState) {
            case WIRELESS_STATE_PORT_DATA_ARRIVED:
                WmDataSharingReceiveData(buf, indication->mAid, indication->mData);
                WmDataSharingSendDataSet(buf, 0);
                return;
            case WIRELESS_STATE_LINKED:
                WmDataSharingSendDataSet(buf, 0);
                return;
            case WIRELESS_STATE_UNLINKED:
            case WIRELESS_STATE_SELF_DISCONNECTED:
                bit = 1 << indication->mAid;
                enabled = OS_DisableInterrupts();
                idx = buf->mWriteIndex;
                mask = ~bit;
                buf->mDs[idx].mAidBitmap &= mask;
                if (buf->mDoubleMode == 1) {
                    j = (idx + 1) & WIRELESS_DATA_SHARING_RING_LAST_INDEX;
                    buf->mDs[j].mAidBitmap &= mask;
                }
                OS_RestoreInterrupts(enabled);
                WmDataSharingSendDataSet(buf, 0);
                if (buf->mDoubleMode == 1) {
                    WmDataSharingSendDataSet(buf, 0);
                }
                return;
            case WIRELESS_STATE_PORT_INIT:
                return;
            default:
                return;
        }
    } else {
        buf->mStatus = WIRELESS_DATA_SHARING_FAILED;
    }
}

// Port callback of a child: stores the data set the parent sent (0x15) as the next one to read.
void WmDataSharingReceiveCallback_Child(WMInd *indication) {
    WMDataSharing *buf = indication->mArg;
    u32 size;
    u16 bits;
    u16 *data;
    u16 aid;
    if (buf == 0) {
        return;
    }
    if (indication->mResultCode == 0) {
        switch (indication->mState) {
            case WIRELESS_STATE_PORT_DATA_ARRIVED:
                data = indication->mData;
                size = indication->mLength;
                bits = data[0];
                aid = WM_GetAID();
                if (size != buf->mDataSetLength) {
                    if (size > 0x200) {
                        size = 0x200;
                    }
                }
                if (size < 4) {
                    return;
                }
                if (!(bits & (1 << aid))) {
                    return;
                }
                MIi_CpuCopy16(data, &buf->mDs[buf->mWriteIndex], size);
                buf->mSeqNum[buf->mWriteIndex] = indication->mSeqNo >> 1;
                buf->mWriteIndex = (buf->mWriteIndex + 1) & WIRELESS_DATA_SHARING_RING_LAST_INDEX;
                return;
            case WIRELESS_STATE_LINKED:
            case WIRELESS_STATE_UNLINKED:
            case WIRELESS_STATE_PORT_INIT:
            case WIRELESS_STATE_SELF_DISCONNECTED:
                return;
            default:
                return;
        }
    } else {
        buf->mStatus = WIRELESS_DATA_SHARING_FAILED;
    }
}

// Stores the data of station aid (zero when data is NULL) in the current data set and marks the station as arrived.
void WmDataSharingReceiveData(WMDataSharing *dsInfo, u32 aid, const void *data) {
    u16 mask = 1 << aid;
    u32 cur;
    u8 *dest;
    u32 enabled;
    if (!(dsInfo->mMemberMask & mask)) {
        return;
    }
    cur = dsInfo->mWriteIndex;
    if (!(dsInfo->mDs[cur].mAidBitmap & mask)) {
        if (dsInfo->mDoubleMode != 1) {
            return;
        }
        cur = (cur + 1) & WIRELESS_DATA_SHARING_RING_LAST_INDEX;
        if (!(dsInfo->mDs[cur].mAidBitmap & mask)) {
            return;
        }
    }
    dest = WmGetSharedDataAddress(dsInfo, dsInfo->mMemberMask, dsInfo->mDs[cur].mData, aid);
    if (data != 0) {
        MIi_CpuCopy16(data, dest, dsInfo->mMemberDataSize);
    } else {
        MIi_CpuClear16(0, dest, dsInfo->mMemberDataSize);
    }
    enabled = OS_DisableInterrupts();
    dsInfo->mDs[cur].mAidBitmap &= ~mask;
    dsInfo->mDs[cur].mArrivedMembers |= mask;
    OS_RestoreInterrupts(enabled);
}

// When the current data set is complete, makes the next one current and sends the finished one to the other stations.
void WmDataSharingSendDataSet(WMDataSharing *dsInfo, int delayed) {
    u32 enabled = OS_DisableInterrupts();
    u32 next;
    u32 cur;
    u32 ready;
    u32 clr;
    int result;
    if (*(u16 *) ((u8 *) dsInfo + (dsInfo->mWriteIndex << 9)) == 0) {
        ready = WM_GetConnectedAIDs();
        cur = dsInfo->mWriteIndex;
        next = (cur + 1) & WIRELESS_DATA_SHARING_RING_LAST_INDEX;
        if (dsInfo->mDoubleMode == 1) {
            clr = (next + 1) & WIRELESS_DATA_SHARING_RING_LAST_INDEX;
        } else {
            clr = next;
        }
        MIi_CpuClear16(0, (u8 *) dsInfo + (clr << 9), 0x200);
        *(u16 *) ((u8 *) dsInfo + (clr * 0x200)) = dsInfo->mMemberMask & (ready | 1);
        dsInfo->mWriteIndex = next;
        *(u16 *) ((u8 *) dsInfo + (cur << 9)) = dsInfo->mMemberMask;
        if (delayed == 1) {
            *(u16 *) ((u8 *) dsInfo + (cur << 9)) &= ~1;
        }
        OS_RestoreInterrupts(enabled);
        result = WM_SetMPDataToPortEx((WirelessMessageCallback) WmDataSharingSetDataCallback, dsInfo,
                                      (u8 *) dsInfo + (cur * 0x200), dsInfo->mDataSetLength,
                                      dsInfo->mMemberMask & ready, dsInfo->mPort, 1);
        if (result == WIRELESS_RESULT_NO_REMOTE) {
            dsInfo->mSeqNum[cur] = WIRELESS_SEQ_NO_NONE;
            dsInfo->mSendIndex = (dsInfo->mSendIndex + 1) & WIRELESS_DATA_SHARING_RING_LAST_INDEX;
            return;
        }
        if (result != WIRELESS_RESULT_SUCCEEDED && result != WIRELESS_CALL_QUEUED) {
            dsInfo->mStatus = WIRELESS_DATA_SHARING_FAILED;
        }
    } else {
        OS_RestoreInterrupts(enabled);
    }
}

// Returns the data of station aid in receiveData, or NULL when the station has no data in it.
u8 *WM_GetSharedDataAddress(WMDataSharing *dsInfo, WMDataSet *receiveData, u32 aid) {
    u16 aidBitmap = receiveData->mAidBitmap;
    u16 arrived = receiveData->mArrivedMembers;
    u32 mask = 1 << aid;
    if (dsInfo == 0) {
        return 0;
    }
    if (receiveData == 0) {
        return 0;
    }
    if (!(aidBitmap & mask)) {
        return 0;
    }
    if (!(arrived & mask)) {
        return 0;
    }
    return WmGetSharedDataAddress(dsInfo, aidBitmap, receiveData->mData, aid);
}

// Returns the data of station aid in receiveBuf: the data of the stations in aidBitmap that come before it are skipped.
u8 *WmGetSharedDataAddress(WMDataSharing *dsInfo, u32 aidBitmap, u8 *receiveBuf, u32 aid) {
    u32 cnt = CountSetBits(aidBitmap & ((1 << aid) - 1));
    return receiveBuf + dsInfo->mMemberDataSize * cnt;
}

// Starts key sharing on port: data sharing of 2 bytes per station for all stations in double mode.
int WM_StartKeySharing(WMDataSharing *buf, u16 port) {
    return WM_StartDataSharing(buf, port, 0xffff, 2, 1);
}
