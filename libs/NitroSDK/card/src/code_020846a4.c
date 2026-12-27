#include "code_02084568.h"
#include "code_020846d0.h"
#include "types.h"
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

void WaitByLoop(u32 count);
u32 PM_ForceToPowerOff(void);

s32 WM_Init(void *wmSysBuf, u16 dmaNo) {
    s32 result;

    result = InitWirelessCore(wmSysBuf, dmaNo, 0xf00);
    if (result != 0) {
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
    u32 e;
    int j;
    int i;

    e = OS_DisableInterrupts();
    if (wmInitialized.init != 0) {
        OS_RestoreInterrupts(e);
        return 3;
    }
    if (wmSysBuf == 0) {
        OS_RestoreInterrupts(e);
        return 6;
    }
    if (dmaNo > 3) {
        OS_RestoreInterrupts(e);
        return 6;
    }
    if (((u32) wmSysBuf & 0x1f) != 0) {
        OS_RestoreInterrupts(e);
        return 6;
    }
    PXI_Init();
    if (PXI_IsCallbackReady(0xa, 1) == 0) {
        OS_RestoreInterrupts(e);
        return 4;
    }
    DC_InvalidateRange(wmSysBuf, size);
    MI_DmaFill32(dmaNo, wmSysBuf, 0, size);
    wmInitialized.work = wmSysBuf;
    wmSysBuf->mWM7 = (u32) wmSysBuf + 0x200;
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
        gWirelessRequestBuffers[j][0] = 0x8000;
        DC_StoreRange(gWirelessRequestBuffers[j], 2);
        OS_SendMessage(&bufMsgQ, gWirelessRequestBuffers[j], 1);
    }
    PXI_SetFifoRecvCallback(0xa, ReceiveWirelessFifo);
    wmInitialized.init = 1;
    OS_RestoreInterrupts(e);
    return 0;
}

s32 WM_Finish(void) {
    s32 savedInterrupts;
    s32 result;

    savedInterrupts = OS_DisableInterrupts();
    if (WMi_CheckInitialized() != 0) {
        OS_RestoreInterrupts(savedInterrupts);
        return 3;
    }
    result = WMi_CheckStateEx(1, 0);
    if (result != 0) {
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
    if (*msg & 0x8000) {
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
    int r;
    struct {
        u16 mUnk_00;
        u16 pad_02;
        u32 mUnk_04[1];
    } *msg = WmGetCommandBuffer4Arm7();
    if (msg == NULL) {
        return 8;
    }
    msg->mUnk_00 = id;
    va_start(ap, paramNum);
    for (i = 0; i < paramNum; i++) {
        msg->mUnk_04[i] = *(u32 *) ((ap += 4) - 4);
    }
    DC_StoreRange(msg, 0x100);
    r = PXI_SendWordByFifo(0xa, (u32) msg, 0);
    OS_SendMessage(&bufMsgQ, msg, 1);
    return r < 0 ? 8 : 2;
}

int WMi_SendCommandDirect(void *src, u32 len) {
    int r;
    void *msg = WmGetCommandBuffer4Arm7();
    if (msg == NULL) {
        return 8;
    }
    MI_CpuCopy8(src, msg, len);
    DC_StoreRange(msg, len);
    r = PXI_SendWordByFifo(0xa, (u32) msg, 0);
    OS_SendMessage(&bufMsgQ, msg, 1);
    return r < 0 ? 8 : 2;
}

WMArm9Buf *GetSystemWork(void) {
    return wmInitialized.work;
}

s32 WMi_CheckInitialized(void) {
    if (wmInitialized.init != 0) {
        return 0;
    }
    return 3;
}

// Returns 3 when the library is not set up or the state is 0 or 1, otherwise 0.
int WMi_CheckIdle(void) {
    int result = WMi_CheckInitialized();
    if (result != 0) {
        return result;
    }
    DC_InvalidateRange(wmInitialized.work->st, 2);
    if (wmInitialized.work->st->mState <= 1) {
        return 3;
    }
    return 0;
}

// Returns 0 when the wireless state equals one of the paramNum state numbers that follow, otherwise 3.
int WMi_CheckStateEx(int paramNum, ...) {
    int result = WMi_CheckInitialized();
    va_list args;
    u32 st;
    if (result != 0) {
        return result;
    }
    DC_InvalidateRange(wmInitialized.work->st, 2);
    st = wmInitialized.work->st->mState;
    va_start(args, paramNum);
    result = 3;
    if (paramNum == 0) {
        return 3;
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
    u32 l;
    WMArm9Buf *p = wmInitialized.work;
    u32 i;
    u32 j;
    u32 m;
    u16 k;
    u16 d;
    WMCallback e;
    u8 *g;
    u8 *f;
    u32 h;
    WMInd *n;

    if (error != 0) {
        return;
    }
    DC_InvalidateRange(p->mMessageArea, 0x100);
    if (p->mScanOnlyFlag == 0) {
        DC_InvalidateRange(p->st, 0x800);
    }
    if (message != p->mMessageArea) {
        DC_InvalidateRange(message, 0x100);
    }
    d = message->mCommand;
    if (d >= 0x2c) {
        if (d == 0x80) {
            if (message->mResultCode == 0x13) {
                OS_Terminate();
            }
            e = p->mIndicationCallback;
            if (e != 0) {
                e(message);
            }
        } else if (d == 0x82) {
            n = (WMInd *) message;
            if (p->indCb[message->mPort] != 0) {
                n->mArg = p->indArg[message->mPort];
                n->mConnectedBitmap = p->bitmap;
                DC_InvalidateRange(message->mRecvBuf, p->st->mMpRecvBufEntrySize);
                p->indCb[message->mPort](message);
            }
        } else if (d == 0x81) {
            n = (WMInd *) message;
            message->mCommand = 0xf;
            if (n->mArg != 0) {
                ((WirelessMessageCallback) n->mArg)(message);
            }
        }
    } else {
        if (d == 14) {
            if ((u16) (message->mState + 0xfff5) <= 1) {
                if (message->mResultCode == 0) {
                    DC_InvalidateRange(message->mRecvBuf, p->st->mMpRecvBufEntrySize);
                }
            }
        }
        d = message->mCommand;
        if (d == 2 && message->mResultCode == 0) {
            e = p->cbTable[d];
            WM_Finish();
            if (e == 0) {
                return;
            }
            e(message);
            return;
        }
        e = p->cbTable[d];
        if (e != 0) {
            e(message);
            if (wmInitialized.init == 0) {
                return;
            }
        }
        d = message->mCommand;
        if (d == 8 || d == 12) {
            if (d == 8) {
                g = message->mMacAddress;
                i = message->mReplyState;
                j = message->mLength;
                k = message->mAid;
                f = message->mPeerBytes;
                m = 0;
                h = message->mUnk_24_h[4];
                l = message->mUnk_24_h[5];
            } else if (d == 12) {
                i = message->mReplyState;
                m = message->mBusyRatio;
                k = message->mUnk_08_h[2];
                j = 0;
                f = 0;
                g = message->mUnk_10_b;
                h = message->mUnk_14_h[1];
                l = message->mUnk_14_h[2];
            }
            if (i == 7 || i == 9 || i == 0x1a) {
                if (i == 7) {
                    p->bitmap |= 1 << j;
                } else {
                    p->bitmap &= ~(1 << j);
                }
                p->mMyAid = m;
                MI_CpuFill8(&gWirelessPortEvent, 0, sizeof(gWirelessPortEvent));
                gWirelessPortEvent.id = 0x82;
                gWirelessPortEvent.mResultCode = 0;
                gWirelessPortEvent.mState = i;
                gWirelessPortEvent.mRecvBuf = 0;
                gWirelessPortEvent.mData = 0;
                gWirelessPortEvent.mLength = 0;
                gWirelessPortEvent.mAid = j;
                gWirelessPortEvent.mOwnIndex = m;
                gWirelessPortEvent.mConnectedBitmap = p->bitmap;
                gWirelessPortEvent.mSeqNo = 0xffff;
                gWirelessPortEvent.mUnk_3c = k;
                MI_CpuCopy8(g, gWirelessPortEvent.mac, 6);
                if (f != 0) {
                    MIi_CpuCopy16(f, gWirelessPortEvent.mSsid, 0x18);
                } else {
                    MIi_CpuClear16(0, gWirelessPortEvent.mSsid, 0x18);
                }
                gWirelessPortEvent.mMaxSendDataSize = m == 0 ? h : l;
                gWirelessPortEvent.mMaxRecvDataSize = m == 0 ? l : h;
                for (d = 0; d < 16; d++) {
                    gWirelessPortEvent.mPort = d;
                    if (p->indCb[d] != 0) {
                        gWirelessPortEvent.mArg = p->indArg[d];
                        p->indCb[d](&gWirelessPortEvent);
                    }
                }
            }
        }
    }
    DC_InvalidateRange(p->mMessageArea, 0x100);
    WmClearFifoRecvFlag();
    if (message == p->mMessageArea) {
        return;
    }
    message->mCommand |= 0x8000;
    DC_StoreRange(message, 0x100);
}

void WmClearFifoRecvFlag(void) {
    if ((SYSTEM_WORK_PTR->mWmCallbackControl & 1) != 0) {
        SYSTEM_WORK_PTR->mWmCallbackControl &= ~1;
    }
}

WMStatus *WMi_GetStatusAddress(void) {
    return WMi_CheckInitialized() != 0 ? 0 : wmInitialized.work->st;
}
