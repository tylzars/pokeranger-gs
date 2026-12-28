#include "code_020846d0.h"
#include "code_020846d0.h"
#include "code_0207b834.h"
#include "code_0207b828.h"
#include "code_02077c2c.h"
#include "code_02077c6c.h"
#include "code_020793dc.h"
#include "processor_interrupt_flags_and_halt.h"
#include "cache_flush_and_invalidate.h"
#include "code_020792f0.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "code_02084f80.h"
#include "code_02085048.h"
#include "code_020865dc.h"

s32 WM_Init(void *wmSysBuf, u16 dmaNo) {
    s32 result;

    result = InitWirelessCore(wmSysBuf, dmaNo, 0xf00);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    wmInitialized.work->mScanOnlyFlag = 0;
    return result;
}

WMState wmInitialized;
OSMessageQueue bufMsgQ;
OSMessage gWirelessRequestSlots[10];
WMInd gWirelessPortEvent;
u16 gWirelessRequestBuffers[10][0x80] __attribute__((aligned(32)));

s32 InitWirelessCore(WMArm9Buf *wmSysBuf, u16 dmaNo, u32 size) {
    u32 enabled;
    int j;
    int i;

    enabled = OS_DisableInterrupts();
    if (wmInitialized.init != 0) {
        OS_RestoreInterrupts(enabled);
        return WIRELESS_RESULT_BAD_PHASE;
    }
    if (wmSysBuf == 0) {
        OS_RestoreInterrupts(enabled);
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if (dmaNo > 3) {
        OS_RestoreInterrupts(enabled);
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if (((u32) wmSysBuf & 0x1f) != 0) {
        OS_RestoreInterrupts(enabled);
        return WIRELESS_RESULT_BAD_INPUT;
    }
    PXI_Init();
    if (PXI_IsCallbackReady(0xa, 1) == 0) {
        OS_RestoreInterrupts(enabled);
        return WIRELESS_RESULT_SWITCHED_OFF;
    }
    DC_InvalidateRange(wmSysBuf, size);
    MI_DmaFill32(dmaNo, wmSysBuf, 0, size);
    wmInitialized.work = wmSysBuf;
    wmSysBuf->mWM7 = (u32) wmSysBuf + WIRELESS_ARM9_BUF_AREA_SIZE;
    wmInitialized.work->st = (WMStatus *) (wmInitialized.work->mWM7 + 0x300);
    wmInitialized.work->mRequestArea = (u8 *) wmInitialized.work->st + 0x800;
    wmInitialized.work->mMessageArea = (u8 *) wmInitialized.work->mRequestArea + 0x100;
    WmClearFifoRecvFlag();
    wmInitialized.work->mDmaNo = dmaNo;
    wmInitialized.work->bitmap = 0;
    wmInitialized.work->mMyAid = 0;
    for (i = 0; i < 16; i++) {
        wmInitialized.work->indCb[i] = 0;
        wmInitialized.work->indArg[i] = 0;
    }
    OS_InitMessageQueue(&bufMsgQ, gWirelessRequestSlots, 10);
    for (j = 0; j < 10; j++) {
        gWirelessRequestBuffers[j][0] = WIRELESS_FREE_FLAG;
        DC_StoreRange(gWirelessRequestBuffers[j], 2);
        OS_SendMessage(&bufMsgQ, gWirelessRequestBuffers[j], 1);
    }
    PXI_SetFifoRecvCallback(0xa, ReceiveWirelessFifo);
    wmInitialized.init = 1;
    OS_RestoreInterrupts(enabled);
    return WIRELESS_RESULT_SUCCEEDED;
}

s32 WM_Finish(void) {
    s32 savedInterrupts;
    s32 result;

    savedInterrupts = OS_DisableInterrupts();
    if (WMi_CheckInitialized() != WIRELESS_RESULT_SUCCEEDED) {
        OS_RestoreInterrupts(savedInterrupts);
        return WIRELESS_RESULT_BAD_PHASE;
    }
    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_DISABLED);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    WmClearFifoRecvFlag();
    PXI_SetFifoRecvCallback(0xa, 0);
    wmInitialized.work = 0;
    wmInitialized.init = 0;
    OS_RestoreInterrupts(savedInterrupts);
    return 0;
}

// Stores callback as the handler of the command id.
void WMi_SetCallbackTable(u32 id, WirelessMessageCallback callback) {
    wmInitialized.work->cbTable[id] = callback;
}

void *WmGetCommandBuffer4Arm7(void) {
    u16 *msg;
    if (!OS_ReceiveMessage(&bufMsgQ, (void **) &msg, 0)) {
        return NULL;
    }
    DC_InvalidateRange(msg, 2);
    if (*msg & WIRELESS_FREE_FLAG) {
        return msg;
    }
    OS_JamMessage(&bufMsgQ, msg, 1);
    return NULL;
}

// Sends command id with paramNum words to the other processor through a free message of the ring. Returns 8 when no
// message is free or the send fails, otherwise 2.
int WMi_SendCommand(u32 id, u16 paramNum, ...) {
    va_list ap;
    int i;
    int result;
    struct {
        u16 mCommandId;
        u16 pad_02;
        u32 mParams[1];
    } *msg = WmGetCommandBuffer4Arm7();
    if (msg == NULL) {
        return 8;
    }
    msg->mCommandId = id;
    va_start(ap, paramNum);
    for (i = 0; i < paramNum; i++) {
        msg->mParams[i] = *(u32 *) ((ap += 4) - 4);
    }
    DC_StoreRange(msg, 0x100);
    result = PXI_SendWordByFifo(0xa, (u32) msg, 0);
    OS_SendMessage(&bufMsgQ, msg, 1);
    return result < 0 ? 8 : 2;
}

int WMi_SendCommandDirect(void *src, u32 len) {
    int result;
    void *msg = WmGetCommandBuffer4Arm7();
    if (msg == NULL) {
        return 8;
    }
    MI_CpuCopy8(src, msg, len);
    DC_StoreRange(msg, len);
    result = PXI_SendWordByFifo(0xa, (u32) msg, 0);
    OS_SendMessage(&bufMsgQ, msg, 1);
    return result < 0 ? 8 : 2;
}

WMArm9Buf *GetSystemWork(void) {
    return wmInitialized.work;
}

s32 WMi_CheckInitialized(void) {
    if (wmInitialized.init != 0) {
        return 0;
    }
    return WIRELESS_RESULT_BAD_PHASE;
}

// Returns 3 when the library is not set up or the state is 0 or 1, otherwise 0.
int WMi_CheckIdle(void) {
    int result = WMi_CheckInitialized();
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    DC_InvalidateRange(wmInitialized.work->st, 2);
    if (wmInitialized.work->st->mState <= WIRELESS_UNIT_STATE_ENABLED) {
        return WIRELESS_RESULT_BAD_PHASE;
    }
    return 0;
}

// Returns 0 when the wireless state equals one of the paramNum state numbers that follow, otherwise 3.
int WMi_CheckStateEx(int paramNum, ...) {
    int result = WMi_CheckInitialized();
    va_list args;
    u32 st;
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    DC_InvalidateRange(wmInitialized.work->st, 2);
    st = wmInitialized.work->st->mState;
    va_start(args, paramNum);
    result = 3;
    if (paramNum == 0) {
        return WIRELESS_RESULT_BAD_PHASE;
    }
    do {
        if (*(u32 *) ((args += 4) - 4) == st) {
            result = 0;
        }
    } while (--paramNum != 0);
    return result;
}

void ReceiveWirelessFifo(int tag, u32 address, int error) {
    struct WirelessMessage *message = (struct WirelessMessage *) address;
    u32 childDataSize;
    WMArm9Buf *work = wmInitialized.work;
    u32 state;
    u32 aid;
    u32 ownAid;
    u16 k;
    u16 commandOrPort;
    WMCallback callback;
    u8 *peerMac;
    u8 *peerSsid;
    u32 parentDataSize;
    WMInd *indication;

    if (error != 0) {
        return;
    }
    DC_InvalidateRange(work->mMessageArea, 0x100);
    if (work->mScanOnlyFlag == 0) {
        DC_InvalidateRange(work->st, 0x800);
    }
    if (message != work->mMessageArea) {
        DC_InvalidateRange(message, 0x100);
    }
    commandOrPort = message->mCommand;
    if (commandOrPort >= 0x2c) {
        if (commandOrPort == WIRELESS_REQUEST_EVENT_REPORT) {
            if (message->mResultCode == WIRELESS_RESULT_STORAGE_ERROR) {
                OS_Terminate();
            }
            callback = work->mIndicationCallback;
            if (callback != 0) {
                callback(message);
            }
        } else if (commandOrPort == WIRELESS_REQUEST_PORT_DATA) {
            indication = (WMInd *) message;
            if (work->indCb[message->mPort] != 0) {
                indication->mArg = work->indArg[message->mPort];
                indication->mConnectedBitmap = work->bitmap;
                DC_InvalidateRange(message->mRecvBuf, work->st->mMpRecvBufEntrySize);
                work->indCb[message->mPort](message);
            }
        } else if (commandOrPort == WIRELESS_REQUEST_PORT_SENT) {
            indication = (WMInd *) message;
            message->mCommand = WIRELESS_REQUEST_QUEUE_EXCHANGE_DATA;
            if (indication->mArg != 0) {
                ((WirelessMessageCallback) indication->mArg)(message);
            }
        }
    } else {
        if (commandOrPort == WIRELESS_REQUEST_BEGIN_EXCHANGE) {
            if ((u16) (message->mState + 0xfff5) <= 1) {
                if (message->mResultCode == 0) {
                    DC_InvalidateRange(message->mRecvBuf, work->st->mMpRecvBufEntrySize);
                }
            }
        }
        commandOrPort = message->mCommand;
        if (commandOrPort == WIRELESS_REQUEST_CLOSE_STACK && message->mResultCode == 0) {
            callback = work->cbTable[commandOrPort];
            WM_Finish();
            if (callback == 0) {
                return;
            }
            callback(message);
            return;
        }
        callback = work->cbTable[commandOrPort];
        if (callback != 0) {
            callback(message);
            if (wmInitialized.init == 0) {
                return;
            }
        }
        commandOrPort = message->mCommand;
        if (commandOrPort == WIRELESS_REQUEST_OPEN_HOST || commandOrPort == WIRELESS_REQUEST_ENTER_HOST) {
            if (commandOrPort == WIRELESS_REQUEST_OPEN_HOST) {
                peerMac = message->mMacAddress;
                state = message->mReplyState;
                aid = message->mLength;
                k = message->mAid;
                peerSsid = message->mPeerBytes;
                ownAid = 0;
                parentDataSize = message->mSsidHalves[4];
                childDataSize = message->mSsidHalves[5];
            } else if (commandOrPort == WIRELESS_REQUEST_ENTER_HOST) {
                state = message->mReplyState;
                ownAid = message->mBusyRatio;
                k = message->mReplyHalves[2];
                aid = 0;
                peerSsid = 0;
                peerMac = message->mStartConnectMac;
                parentDataSize = message->mPeerHalves[1];
                childDataSize = message->mPeerHalves[2];
            }
            if (state == WIRELESS_STATE_LINKED || state == WIRELESS_STATE_UNLINKED ||
                state == WIRELESS_STATE_SELF_DISCONNECTED) {
                if (state == WIRELESS_STATE_LINKED) {
                    work->bitmap |= 1 << aid;
                } else {
                    work->bitmap &= ~(1 << aid);
                }
                work->mMyAid = ownAid;
                MI_CpuFill8(&gWirelessPortEvent, 0, sizeof(gWirelessPortEvent));
                gWirelessPortEvent.id = WIRELESS_REQUEST_PORT_DATA;
                gWirelessPortEvent.mResultCode = 0;
                gWirelessPortEvent.mState = state;
                gWirelessPortEvent.mRecvBuf = 0;
                gWirelessPortEvent.mData = 0;
                gWirelessPortEvent.mLength = 0;
                gWirelessPortEvent.mAid = aid;
                gWirelessPortEvent.mOwnIndex = ownAid;
                gWirelessPortEvent.mConnectedBitmap = work->bitmap;
                gWirelessPortEvent.mSeqNo = WIRELESS_SEQ_NO_NONE;
                gWirelessPortEvent.mUnk_3c = k;
                MI_CpuCopy8(peerMac, gWirelessPortEvent.mac, 6);
                if (peerSsid != 0) {
                    MIi_CpuCopy16(peerSsid, gWirelessPortEvent.mSsid, 0x18);
                } else {
                    MIi_CpuClear16(0, gWirelessPortEvent.mSsid, 0x18);
                }
                gWirelessPortEvent.mMaxSendDataSize = ownAid == 0 ? parentDataSize : childDataSize;
                gWirelessPortEvent.mMaxRecvDataSize = ownAid == 0 ? childDataSize : parentDataSize;
                for (commandOrPort = 0; commandOrPort < 16; commandOrPort++) {
                    gWirelessPortEvent.mPort = commandOrPort;
                    if (work->indCb[commandOrPort] != 0) {
                        gWirelessPortEvent.mArg = work->indArg[commandOrPort];
                        work->indCb[commandOrPort](&gWirelessPortEvent);
                    }
                }
            }
        }
    }
    DC_InvalidateRange(work->mMessageArea, 0x100);
    WmClearFifoRecvFlag();
    if (message == work->mMessageArea) {
        return;
    }
    message->mCommand |= WIRELESS_FREE_FLAG;
    DC_StoreRange(message, 0x100);
}

void WmClearFifoRecvFlag(void) {
    if ((SYSTEM_WORK_PTR->mWmCallbackControl & 1) != 0) {
        SYSTEM_WORK_PTR->mWmCallbackControl &= ~1;
    }
}

WMStatus *WMi_GetStatusAddress(void) {
    return WMi_CheckInitialized() != WIRELESS_RESULT_SUCCEEDED ? 0 : wmInitialized.work->st;
}
