#include "code_020865dc.h"
#include "code_02079c48.h"
#include "code_020846d0.h"
#include "code_02085048.h"
#include "code_0208cacc.h"
#include "wm_api.h"
#include "mi_memory.h"
#include "processor_interrupt_flags_and_halt.h"

int WM_SetMPDataToPortEx(WirelessMessageCallback callback, void *arg, void *sendData, u16 size, u16 x, u16 port,
                         u16 prio);

// Starts sharing dataLength bytes per station on port between the stations in aidBitmap, using dsInfo as the work area.
// The parent sends the first data sets itself; a child waits for them.
int WM_StartDataSharing(WMDataSharing *dsInfo, u16 port, u16 aidBitmap, u16 dataLength, BOOL doubleMode) {
    int i;
    u32 cnt;
    u8 *cur;
    u32 bm = 1;
    u32 aid;
    int k;
    int r = WMi_CheckStateEx(2, 9, 10);
    if (r != 0) {
        return r;
    }
    if (dsInfo == 0) {
        return 6;
    }
    if (port >= 0x10) {
        return 6;
    }
    if (aidBitmap == 0) {
        return 6;
    }
    aid = WM_GetAID();
    if (aid == 0) {
        bm = WM_GetConnectedAIDs();
    }
    MIi_CpuClearFast(0, dsInfo, 0x820);
    dsInfo->mUnk_808 = 0;
    dsInfo->mUnk_80a = 0;
    dsInfo->mUnk_80c = 0;
    dsInfo->mUnk_810 = dataLength;
    dsInfo->mUnk_816 = port;
    dsInfo->mUnk_80e = 0;
    dsInfo->mUnk_818 = doubleMode != 0 ? 1 : 0;
    {
        u16 t = aidBitmap | (1 << aid);
        dsInfo->mUnk_80e = t;
        cnt = CountSetBits(t);
    }
    dsInfo->mUnk_812 = cnt;
    dsInfo->mUnk_814 = dataLength * cnt;
    if (dsInfo->mUnk_814 > 0x1fc) {
        dsInfo->mUnk_80e = 0;
        return 6;
    }
    dsInfo->mUnk_814 = dsInfo->mUnk_814 + 4;
    dsInfo->mUnk_81c = 1;
    if (aid == 0) {
        aid = bm | 1;
        for (i = 0; i < 4; i++) {
            dsInfo->mUnk_000[i].mUnk_00 = dsInfo->mUnk_80e & aid;
        }
        WM_SetPortCallback(port, (WirelessMessageCallback) WmDataSharingReceiveCallback_Parent, dsInfo);
        cur = (u8 *) dsInfo;
        for (k = 0; k < (dsInfo->mUnk_818 == 1 ? 2 : 1); k++) {
            dsInfo->mUnk_808 = (dsInfo->mUnk_808 + 1) & 3;
            r = WM_SetMPDataToPortEx((WirelessMessageCallback) WmDataSharingSetDataCallback, dsInfo, cur,
                                     dsInfo->mUnk_814, dsInfo->mUnk_80e & bm, dsInfo->mUnk_816, 1);
            if (r == 7) {
                dsInfo->mUnk_800[k] = 0xffff;
                dsInfo->mUnk_80a = (dsInfo->mUnk_80a + 1) & 3;
            } else if (r != 0 && r != 2) {
                dsInfo->mUnk_81c = 5;
                return 1;
            }
            cur += 0x200;
        }
    } else {
        dsInfo->mUnk_80a = 3;
        WM_SetPortCallback(port, (WirelessMessageCallback) WmDataSharingReceiveCallback_Child, dsInfo);
    }
    return 0;
}

int WM_SetPortCallback(u32 port, WirelessMessageCallback callback, void *arg);

// Ends data sharing and removes the port callback; returns 3 when dsInfo is not running data sharing.
int WM_EndDataSharing(WMDataSharing *dsInfo) {
    if (dsInfo == 0) {
        return 6;
    }
    if (dsInfo->mUnk_80e == 0) {
        return 3;
    }
    WM_SetPortCallback(dsInfo->mUnk_816, 0, 0);
    dsInfo->mUnk_80e = 0;
    dsInfo->mUnk_81c = 0;
    return 0;
}

void WmDataSharingSendDataSet(WMDataSharing *dsInfo, int delayed);
int WM_SetMPDataToPortEx(WirelessMessageCallback callback, void *arg, void *sendData, u16 size, u16 x, u16 port,
                         u16 prio);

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
    int r = WMi_CheckStateEx(2, 9, 10);
    if (r != 0) {
        return r;
    }
    if (dsInfo == 0) {
        return 6;
    }
    if (sendData == 0) {
        return 6;
    }
    if (receiveData == 0) {
        return 6;
    }
    aid = WM_GetAID();
    if (aid == 0) {
        bm = WM_GetConnectedAIDs();
    }
    if (dsInfo->mUnk_81c == 5) {
        return 1;
    }
    if (dsInfo->mUnk_81c != 1 && dsInfo->mUnk_81c != 4) {
        return 3;
    }
    res = 5;
    if (aid == 0) {
        got = 0;
        late = 0;
        if (dsInfo->mUnk_81c == 4) {
            dsInfo->mUnk_81c = 1;
            idx = (dsInfo->mUnk_808 + 3) & 3;
            r = WM_SetMPDataToPortEx((WirelessMessageCallback) WmDataSharingSetDataCallback, dsInfo,
                                     (u8 *) dsInfo + (idx << 9), dsInfo->mUnk_814, dsInfo->mUnk_80e & bm,
                                     dsInfo->mUnk_816, 1);
            if (r == 7) {
                dsInfo->mUnk_800[idx] = 0xffff;
                dsInfo->mUnk_80a = (dsInfo->mUnk_80a + 1) & 3;
            } else if (r != 0 && r != 2) {
                dsInfo->mUnk_81c = 5;
                return 1;
            }
        }
        if (dsInfo->mUnk_80c != dsInfo->mUnk_80a) {
            off = dsInfo->mUnk_80c << 9;
            *(u16 *) ((u8 *) dsInfo + off) |= 1;
            MIi_CpuCopy16((u8 *) dsInfo + (dsInfo->mUnk_80c << 9), receiveData, 0x200);
            got = 1;
            res = 0;
            dsInfo->mUnk_81a = dsInfo->mUnk_800[dsInfo->mUnk_80c];
            dsInfo->mUnk_80c = (dsInfo->mUnk_80c + 1) & 3;
            if (dsInfo->mUnk_818 == 0 && bm != 0 && *(u16 *) ((u8 *) dsInfo + (dsInfo->mUnk_808 << 9)) == 1) {
                late = got;
            } else {
                late = 0;
            }
        }
        WmDataSharingSendDataSet(dsInfo, 0);
        if (got != 0) {
            WmDataSharingReceiveData(dsInfo, 0, sendData);
            if (dsInfo->mUnk_818 == 0) {
                WmDataSharingSendDataSet(dsInfo, late);
            }
        }
    } else {
        got = 0;
        if (dsInfo->mUnk_81c == 4) {
            got = 1;
            dsInfo->mUnk_81c = 1;
        } else if (dsInfo->mUnk_80c != dsInfo->mUnk_808) {
            off = dsInfo->mUnk_80c << 9;
            if ((*(u16 *) ((u8 *) dsInfo + off) & 1) == 0) {
                *(u16 *) ((u8 *) dsInfo + off) |= 1;
            } else {
                MIi_CpuCopy16((u8 *) dsInfo + off, receiveData, 0x200);
                dsInfo->mUnk_81a = dsInfo->mUnk_800[dsInfo->mUnk_80c];
                got = 1;
                res = 0;
                dsInfo->mUnk_80c = (dsInfo->mUnk_80c + 1) & 3;
            }
        }
        if (got != 0) {
            u8 *p = (u8 *) dsInfo + (dsInfo->mUnk_80a << 9);
            MIi_CpuCopy16(sendData, p + 0x20, dsInfo->mUnk_810);
            r = WM_SetMPDataToPortEx((WirelessMessageCallback) WmDataSharingSetDataCallback, dsInfo, p + 0x20,
                                     dsInfo->mUnk_810, dsInfo->mUnk_80e, dsInfo->mUnk_816, 1);
            dsInfo->mUnk_80a = (dsInfo->mUnk_80a + 1) & 3;
            if (r != 2 && r != 0) {
                dsInfo->mUnk_81c = 5;
                res = 1;
            }
        }
    }
    return res;
}

void WmDataSharingReceiveCallback_Parent(WMInd *m);
void WmDataSharingReceiveCallback_Child(WMInd *m);
u16 WM_GetAID(void);
WMArm9Buf *GetSystemWork(void);

// Send result callback of the data sharing sends: records the sequence number on success and the retry or error state
// otherwise.
void WmDataSharingSetDataCallback(Unk02086bc0 *callback) {
    WMArm9Buf *work = GetSystemWork();
    WirelessMessageCallback cb = work->indCb[callback->mUnk_0a];
    WMDataSharing *share = work->indArg[callback->mUnk_0a];
    u16 aid;
    if (cb != (WirelessMessageCallback) WmDataSharingReceiveCallback_Parent &&
        cb != (WirelessMessageCallback) WmDataSharingReceiveCallback_Child) {
        return;
    }
    if (share == 0) {
        return;
    }
    if (share != callback->mUnk_20) {
        return;
    }
    aid = WM_GetAID();
    if (callback->mUnk_02 == 0) {
        if (aid != 0) {
            return;
        }
        share->mUnk_800[share->mUnk_80a] = callback->mUnk_1a >> 1;
        share->mUnk_80a = (share->mUnk_80a + 1) & 3;
        return;
    }
    if (callback->mUnk_02 == 10) {
        if (aid != 0) {
            share->mUnk_80a = (share->mUnk_80a + 3) & 3;
        }
        share->mUnk_81c = 4;
        return;
    }
    share->mUnk_81c = 5;
}

OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
asm void MIi_CpuCopy16(const void *src, void *dest, u32 size);
OSIntrMode OS_DisableInterrupts(void);
asm void MIi_CpuClear16(u16 data, void *dest, u32 size);
u8 *WmGetSharedDataAddress(WMDataSharing *dsInfo, u32 aidBitmap, u8 *receiveBuf, u32 aid);
u16 WM_GetAID(void);
void WmDataSharingSendDataSet(WMDataSharing *dsInfo, int delayed);

// Port callback of a parent: sends the next data set when a link comes up (7), a child's data arrived (0x15) or a
// link is lost (9).
void WmDataSharingReceiveCallback_Parent(WMInd *m) {
    WMDataSharing *buf = m->mUnk_1c;
    u32 bit;
    u32 e;
    u16 j;
    u16 idx;
    u32 mask;
    if (buf == 0) {
        return;
    }
    if (m->mUnk_02 == 0) {
        switch (m->mUnk_04) {
            case 0x15:
                WmDataSharingReceiveData(buf, m->mUnk_12, m->mUnk_0c);
                WmDataSharingSendDataSet(buf, 0);
                return;
            case 7:
                WmDataSharingSendDataSet(buf, 0);
                return;
            case 9:
            case 0x1a:
                bit = 1 << m->mUnk_12;
                e = OS_DisableInterrupts();
                idx = buf->mUnk_808;
                mask = ~bit;
                buf->mUnk_000[idx].mUnk_00 &= mask;
                if (buf->mUnk_818 == 1) {
                    j = (idx + 1) & 3;
                    buf->mUnk_000[j].mUnk_00 &= mask;
                }
                OS_RestoreInterrupts(e);
                WmDataSharingSendDataSet(buf, 0);
                if (buf->mUnk_818 == 1) {
                    WmDataSharingSendDataSet(buf, 0);
                }
                return;
            case 0x19:
                return;
            default:
                return;
        }
    } else {
        buf->mUnk_81c = 5;
    }
}

// Port callback of a child: stores the data set the parent sent (0x15) as the next one to read.
void WmDataSharingReceiveCallback_Child(WMInd *m) {
    WMDataSharing *buf = m->mUnk_1c;
    u32 size;
    u16 bits;
    u16 *data;
    u16 aid;
    if (buf == 0) {
        return;
    }
    if (m->mUnk_02 == 0) {
        switch (m->mUnk_04) {
            case 0x15:
                data = m->mUnk_0c;
                size = m->mUnk_10;
                bits = data[0];
                aid = WM_GetAID();
                if (size != buf->mUnk_814) {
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
                MIi_CpuCopy16(data, &buf->mUnk_000[buf->mUnk_808], size);
                buf->mUnk_800[buf->mUnk_808] = m->mUnk_1a >> 1;
                buf->mUnk_808 = (buf->mUnk_808 + 1) & 3;
                return;
            case 7:
            case 9:
            case 0x19:
            case 0x1a:
                return;
            default:
                return;
        }
    } else {
        buf->mUnk_81c = 5;
    }
}

// Stores the data of station aid (zero when data is NULL) in the current data set and marks the station as arrived.
void WmDataSharingReceiveData(WMDataSharing *dsInfo, u32 aid, const void *data) {
    u16 mask = 1 << aid;
    u32 cur;
    u8 *p;
    u32 enabled;
    if (!(dsInfo->mUnk_80e & mask)) {
        return;
    }
    cur = dsInfo->mUnk_808;
    if (!(dsInfo->mUnk_000[cur].mUnk_00 & mask)) {
        if (dsInfo->mUnk_818 != 1) {
            return;
        }
        cur = (cur + 1) & 3;
        if (!(dsInfo->mUnk_000[cur].mUnk_00 & mask)) {
            return;
        }
    }
    p = WmGetSharedDataAddress(dsInfo, dsInfo->mUnk_80e, dsInfo->mUnk_000[cur].mUnk_04, aid);
    if (data != 0) {
        MIi_CpuCopy16(data, p, dsInfo->mUnk_810);
    } else {
        MIi_CpuClear16(0, p, dsInfo->mUnk_810);
    }
    enabled = OS_DisableInterrupts();
    dsInfo->mUnk_000[cur].mUnk_00 &= ~mask;
    dsInfo->mUnk_000[cur].mUnk_02 |= mask;
    OS_RestoreInterrupts(enabled);
}

int WM_SetMPDataToPortEx(WirelessMessageCallback callback, void *arg, void *sendData, u16 size, u16 x, u16 port,
                         u16 prio);

// When the current data set is complete, makes the next one current and sends the finished one to the other stations.
void WmDataSharingSendDataSet(WMDataSharing *dsInfo, int delayed) {
    u32 enabled = OS_DisableInterrupts();
    u32 next;
    u32 cur;
    u32 ready;
    u32 clr;
    int result;
    if (*(u16 *) ((u8 *) dsInfo + (dsInfo->mUnk_808 << 9)) == 0) {
        ready = WM_GetConnectedAIDs();
        cur = dsInfo->mUnk_808;
        next = (cur + 1) & 3;
        if (dsInfo->mUnk_818 == 1) {
            clr = (next + 1) & 3;
        } else {
            clr = next;
        }
        MIi_CpuClear16(0, (u8 *) dsInfo + (clr << 9), 0x200);
        *(u16 *) ((u8 *) dsInfo + (clr * 0x200)) = dsInfo->mUnk_80e & (ready | 1);
        dsInfo->mUnk_808 = next;
        *(u16 *) ((u8 *) dsInfo + (cur << 9)) = dsInfo->mUnk_80e;
        if (delayed == 1) {
            *(u16 *) ((u8 *) dsInfo + (cur << 9)) &= ~1;
        }
        OS_RestoreInterrupts(enabled);
        result = WM_SetMPDataToPortEx((WirelessMessageCallback) WmDataSharingSetDataCallback, dsInfo,
                                      (u8 *) dsInfo + (cur * 0x200), dsInfo->mUnk_814, dsInfo->mUnk_80e & ready,
                                      dsInfo->mUnk_816, 1);
        if (result == 7) {
            dsInfo->mUnk_800[cur] = 0xffff;
            dsInfo->mUnk_80a = (dsInfo->mUnk_80a + 1) & 3;
            return;
        }
        if (result != 0 && result != 2) {
            dsInfo->mUnk_81c = 5;
        }
    } else {
        OS_RestoreInterrupts(enabled);
    }
}

u8 *WmGetSharedDataAddress(WMDataSharing *dsInfo, u32 aidBitmap, u8 *receiveBuf, u32 aid);

// Returns the data of station aid in receiveData, or NULL when the station has no data in it.
u8 *WM_GetSharedDataAddress(WMDataSharing *dsInfo, WMDataSet *receiveData, u32 aid) {
    u16 a = receiveData->mUnk_00;
    u16 arrived = receiveData->mUnk_02;
    u32 mask = 1 << aid;
    if (dsInfo == 0) {
        return 0;
    }
    if (receiveData == 0) {
        return 0;
    }
    if (!(a & mask)) {
        return 0;
    }
    if (!(arrived & mask)) {
        return 0;
    }
    return WmGetSharedDataAddress(dsInfo, a, receiveData->mUnk_04, aid);
}

int WM_StartDataSharing(WMDataSharing *dsInfo, u16 port, u16 aidBitmap, u16 dataLength, BOOL doubleMode);
u32 CountSetBits(u32 value);

// Returns the data of station aid in receiveBuf: the data of the stations in aidBitmap that come before it are skipped.
u8 *WmGetSharedDataAddress(WMDataSharing *dsInfo, u32 aidBitmap, u8 *receiveBuf, u32 aid) {
    u32 cnt = CountSetBits(aidBitmap & ((1 << aid) - 1));
    return receiveBuf + dsInfo->mUnk_810 * cnt;
}

// Starts key sharing on port: data sharing of 2 bytes per station for all stations in double mode.
int WM_StartKeySharing(WMDataSharing *buf, u16 port) {
    return WM_StartDataSharing(buf, port, 0xffff, 2, 1);
}
