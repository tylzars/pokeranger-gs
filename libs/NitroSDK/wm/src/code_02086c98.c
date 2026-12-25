#include "code_02086c98.h"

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
