#include "code_02084924.h"
#include "code_02084568.h"
#include "code_020846d0.h"
#include "cache_flush_and_invalidate.h"
#include "code_020792f0.h"
#include "code_02079d64.h"
#include "mi_memory.h"

OSMessageQueue bufMsgQ;

BOOL OS_SendMessage(OSMessageQueue *queue, void *message, s32 flags);
int PXI_SendWordByFifo(int fifotag, u32 data, BOOL err);
asm void MI_CpuCopy8(const void *src, void *dest, u32 size);
void DC_StoreRange(const void *addr, u32 size);
void DC_InvalidateRange(void *addr, u32 size);
BOOL OS_JamMessage(OSMessageQueue *queue, void *message, s32 flags);
BOOL OS_ReceiveMessage(OSMessageQueue *queue, void **message, s32 flags);

// Stores callback as the handler of the command id.
void WMi_SetCallbackTable(u32 id, WMCallback callback) {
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

WMArm9Buf *func_02084ab0(void) {
    return wmInitialized.work;
}

void DC_InvalidateRange(void *addr, u32 size);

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
    if (wmInitialized.work->st->mUnk_000 <= 1) {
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
    st = wmInitialized.work->st->mUnk_000;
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

u8 data_020c8f70[0x44];
s32 func_020848b4(void);
void DC_StoreRange(const void *addr, u32 size);

void func_02084bb8(int a0, u32 a1, int a2) {
    WirelessMessage *v1 = (WirelessMessage *) a1;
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

    if (a2 != 0) {
        return;
    }
    DC_InvalidateRange(p->mUnk_010, 0x100);
    if (p->mUnk_016 == 0) {
        DC_InvalidateRange(p->st, 0x800);
    }
    if (v1 != p->mUnk_010) {
        DC_InvalidateRange(v1, 0x100);
    }
    d = v1->mCommand;
    if (d >= 0x2c) {
        if (d == 0x80) {
            if (v1->mResultCode == 0x13) {
                func_020793c0();
            }
            e = p->mUnk_0c8;
            if (e != 0) {
                e(v1);
            }
        } else if (d == 0x82) {
            n = (WMInd *) v1;
            if (p->indCb[v1->mPort] != 0) {
                n->mUnk_1c = p->indArg[v1->mPort];
                n->mUnk_22 = p->bitmap;
                DC_InvalidateRange(v1->mRecvBuf, p->st->mUnk_072);
                p->indCb[v1->mPort](v1);
            }
        } else if (d == 0x81) {
            n = (WMInd *) v1;
            v1->mCommand = 0xf;
            if (n->mUnk_1c != 0) {
                ((WMCallback) n->mUnk_1c)(v1);
            }
        }
    } else {
        if (d == 14) {
            if ((u16) (v1->mState + 0xfff5) <= 1) {
                if (v1->mResultCode == 0) {
                    DC_InvalidateRange(v1->mRecvBuf, p->st->mUnk_072);
                }
            }
        }
        d = v1->mCommand;
        if (d == 2 && v1->mResultCode == 0) {
            e = p->cbTable[d];
            func_020848b4();
            if (e == 0) {
                return;
            }
            e(v1);
            return;
        }
        e = p->cbTable[d];
        if (e != 0) {
            e(v1);
            if (wmInitialized.init == 0) {
                return;
            }
        }
        d = v1->mCommand;
        if (d == 8 || d == 12) {
            if (d == 8) {
                g = v1->mMacAddress;
                i = v1->mReplyState;
                j = v1->mLength;
                k = v1->mAid;
                f = v1->mPeerBytes;
                m = 0;
                h = v1->mUnk_24_h[4];
                l = v1->mUnk_24_h[5];
            } else if (d == 12) {
                i = v1->mReplyState;
                m = v1->mBusyRatio;
                k = v1->mUnk_08_h[2];
                j = 0;
                f = 0;
                g = v1->mUnk_10_b;
                h = v1->mUnk_14_h[1];
                l = v1->mUnk_14_h[2];
            }
            if (i == 7 || i == 9 || i == 0x1a) {
                if (i == 7) {
                    p->bitmap |= 1 << j;
                } else {
                    p->bitmap &= ~(1 << j);
                }
                p->mUnk_150 = m;
                MI_CpuFill8(data_020c8f70, 0, 0x44);
                (*(struct Unk02084bb8C *) &wmInitialized).mUnk_50 = 0x82;
                (*(struct Unk02084bb8C *) &wmInitialized).mUnk_52 = 0;
                (*(struct Unk02084bb8C *) &wmInitialized).mUnk_54 = i;
                (*(struct Unk02084bb8C *) &wmInitialized).mUnk_58 = 0;
                (*(struct Unk02084bb8C *) &wmInitialized).mUnk_5c = 0;
                (*(struct Unk02084bb8C *) &wmInitialized).mUnk_60 = 0;
                (*(struct Unk02084bb8C *) &wmInitialized).mUnk_62 = j;
                (*(struct Unk02084bb8C *) &wmInitialized).mUnk_70 = m;
                (*(struct Unk02084bb8C *) &wmInitialized).mUnk_72 = p->bitmap;
                (*(struct Unk02084bb8C *) &wmInitialized).mUnk_6a = 0xffff;
                (*(struct Unk02084bb8C *) &wmInitialized).mUnk_8c = k;
                MI_CpuCopy8(g, data_020c8f70 + 0x14, 6);
                if (f != 0) {
                    MIi_CpuCopy16(f, data_020c8f70 + 0x24, 0x18);
                } else {
                    MIi_CpuClear16(0, data_020c8f70 + 0x24, 0x18);
                }
                (*(struct Unk02084bb8C *) &wmInitialized).mUnk_90 = m == 0 ? h : l;
                (*(struct Unk02084bb8C *) &wmInitialized).mUnk_92 = m == 0 ? l : h;
                for (d = 0; d < 16; d++) {
                    (*(struct Unk02084bb8C *) &wmInitialized).mUnk_56 = d;
                    if (p->indCb[d] != 0) {
                        (*(struct Unk02084bb8C *) &wmInitialized).mUnk_6c = p->indArg[d];
                        p->indCb[d](data_020c8f70);
                    }
                }
            }
        }
    }
    DC_InvalidateRange(p->mUnk_010, 0x100);
    WmClearFifoRecvFlag();
    if (v1 == p->mUnk_010) {
        return;
    }
    v1->mCommand |= 0x8000;
    DC_StoreRange(v1, 0x100);
}

void WmClearFifoRecvFlag(void) {
    if ((SYSTEM_WORK_PTR->mWmCallbackControl & 1) != 0) {
        SYSTEM_WORK_PTR->mWmCallbackControl &= ~1;
    }
}
