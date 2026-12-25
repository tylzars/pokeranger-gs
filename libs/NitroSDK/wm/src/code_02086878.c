#include "code_02086878.h"
#include "code_02084ac0.h"
#include "code_02086bc0.h"
#include "code_02086c98.h"
#include "mi_memory.h"
#include "wm_api.h"

void WmDataSharingSendDataSet(WMDataSharing *dsInfo, int delayed);
int WM_SetMPDataToPortEx(WMCallback callback, void *arg, void *sendData, u16 size, u16 x, u16 port, u16 prio);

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
            r = WM_SetMPDataToPortEx(WmDataSharingSetDataCallback, dsInfo, (u8 *) dsInfo + (idx << 9), dsInfo->mUnk_814,
                                     dsInfo->mUnk_80e & bm, dsInfo->mUnk_816, 1);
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
            r = WM_SetMPDataToPortEx(WmDataSharingSetDataCallback, dsInfo, p + 0x20, dsInfo->mUnk_810, dsInfo->mUnk_80e,
                                     dsInfo->mUnk_816, 1);
            dsInfo->mUnk_80a = (dsInfo->mUnk_80a + 1) & 3;
            if (r != 2 && r != 0) {
                dsInfo->mUnk_81c = 5;
                res = 1;
            }
        }
    }
    return res;
}
